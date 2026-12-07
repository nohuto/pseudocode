/*
 * XREFs of NtMapViewOfSection
 * Callers:
 *     DifNtMapViewOfSectionWrapper
 * Callees:
 *     __security_check_cookie
 *     DbgkMapViewOfSection
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     MiSectionControlArea
 *     ObfDereferenceObjectWithTag
 *     RtlFindMostSignificantBit
 */

NTSTATUS NtMapViewOfSection(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T CommitSize,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        SECTION_INHERIT InheritDisposition,
        ULONG AllocationType,
        ULONG PageProtection)
{
  ULONG_PTR v10; // rbx
  NTSTATUS result; // eax
  unsigned __int64 v15; // r8
  char v16; // cl
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  NTSTATUS v19; // ebx
  __int64 v20; // r9
  bool v21; // zf
  _KPROCESS *v22; // rdi
  _KPROCESS *Process; // rsi
  __int64 v24; // rcx
  __int64 v25; // rax
  const EVENT_DESCRIPTOR *v26; // r15
  unsigned int v27; // eax
  __int64 v28; // r8
  int v29; // eax
  int v30; // r9d
  int v31; // eax
  int v32; // r9d
  unsigned int v33; // r9d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned __int64 v38; // rax
  int UserData; // [rsp+20h] [rbp-288h]
  __int64 v40; // [rsp+50h] [rbp-258h]
  char v41; // [rsp+50h] [rbp-258h]
  __int128 v42; // [rsp+58h] [rbp-250h] BYREF
  __int128 v43; // [rsp+68h] [rbp-240h] BYREF
  PVOID Object[2]; // [rsp+78h] [rbp-230h]
  ULONG v45; // [rsp+88h] [rbp-220h] BYREF
  _DWORD v46[4]; // [rsp+90h] [rbp-218h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-208h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-200h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-1F8h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-1E8h]
  __int128 v51; // [rsp+D0h] [rbp-1D8h]
  __int128 v52; // [rsp+E0h] [rbp-1C8h]
  __int128 v53; // [rsp+F0h] [rbp-1B8h]
  __int128 v54; // [rsp+100h] [rbp-1A8h]
  __int128 v55; // [rsp+110h] [rbp-198h]
  __int128 v56; // [rsp+120h] [rbp-188h]
  unsigned __int64 v57; // [rsp+130h] [rbp-178h] BYREF
  unsigned __int64 v58; // [rsp+138h] [rbp-170h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v59[18]; // [rsp+140h] [rbp-168h] BYREF

  v10 = ZeroBits;
  v42 = 0LL;
  v43 = 0LL;
  *(_OWORD *)Object = 0LL;
  if ( ZeroBits )
  {
    v10 = ZeroBits < 0x20 ? ZeroBits + 32 : 63 - RtlFindMostSignificantBit(ZeroBits);
    if ( v10 > 0x35 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  LOBYTE(v40) = KeGetCurrentThread()->PreviousMode;
  result = MiMapViewOfSectionCommon(
             (__int64)ProcessHandle,
             (ULONG_PTR)SectionHandle,
             0,
             (__int64 *)BaseAddress,
             (__int64 *)ViewSize,
             (unsigned __int64)SectionOffset,
             PageProtection,
             v10,
             v40,
             (__int64 *)&v42,
             v40);
  if ( result >= 0 )
  {
    v15 = MiSectionControlArea((__int64)Object[0]);
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    *(_QWORD *)&v55 = KeGetCurrentThread()->ApcState.Process;
    *((PVOID *)&v54 + 1) = Object[1];
    BYTE9(v52) = KeGetCurrentThread()->PreviousMode;
    DWORD1(v52) = AllocationType & 0x7F;
    if ( DWORD1(v52) > (unsigned __int16)KeNumberNodes )
    {
      v19 = STATUS_INVALID_PARAMETER;
      v21 = (_QWORD)v42 == 0LL;
    }
    else
    {
      DWORD2(v51) = AllocationType & 0xFFFFFF80;
      HIDWORD(v51) = PageProtection;
      LODWORD(v53) = 0;
      v16 = BYTE12(v52);
      if ( (_QWORD)v42 )
      {
        v16 = BYTE12(v52) | 1;
        HIDWORD(v52) |= 1u;
      }
      *((_QWORD *)&v50 + 1) = *((_QWORD *)&v42 + 1);
      if ( (*(_DWORD *)(v15 + 56) & 0x20) == 0 && (v16 & 1) != 0 )
      {
        v18 = *((_QWORD *)Object[1] + 109) - 1LL;
        if ( v18 >= 0x7FFFFFFEFFFFLL )
        {
          v18 = 0x7FFFFFFEFFFFLL;
        }
      }
      else
      {
        v17 = 0x7FFFFFFEFFFFLL;
        if ( v10 )
        {
          v38 = 0xFFFFFFFFFFFFFFFFuLL >> v10;
          if ( 0xFFFFFFFFFFFFFFFFuLL >> v10 > 0x7FFFFFFEFFFFLL )
          {
            v38 = 0x7FFFFFFEFFFFLL;
          }
          v17 = v38;
        }
        v18 = *((_QWORD *)Object[1] + 109) - 1LL;
        if ( v17 <= v18 )
        {
          v18 = v17;
        }
      }
      *((_QWORD *)&v49 + 1) = v18;
      *(_QWORD *)&v50 = 0x10000LL;
      if ( (*(_DWORD *)(v15 + 56) & 0x420) == 0 )
      {
        if ( (AllocationType & 0x20000000) != 0 )
        {
          *(_QWORD *)&v50 = 0x200000LL;
        }
        else if ( (AllocationType & 0x40000000) != 0 )
        {
          *(_QWORD *)&v50 = 4096LL;
        }
      }
      v19 = MiMapViewOfSection(
              (__int64)Object[0],
              (__int64)&v49,
              (unsigned __int64 *)&v42,
              CommitSize,
              (unsigned __int64 *)&v43,
              InheritDisposition,
              0);
      v46[2] = v19;
      if ( v19 >= 0 )
      {
        if ( (BYTE12(v52) & 4) != 0 )
        {
          DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v42, v20, UserData, 0, 0);
        }
        if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (BYTE8(v43) & 2) != 0 )
        {
          v46[0] = PageProtection;
          v45 = AllocationType;
          v48 = *((_QWORD *)&v50 + 1);
          v47 = v42;
          v22 = (_KPROCESS *)Object[1];
          if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF00uLL) )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            v24 = 0LL;
            if ( Process == v22 )
            {
              v24 = 1LL;
            }
            v25 = 2LL;
            if ( v41 )
            {
              v25 = 0LL;
            }
            v26 = (const EVENT_DESCRIPTOR *)off_140002018[v25 + v24];
            if ( EtwEventEnabled(EtwThreatIntProvRegHandle, v26) )
            {
              v27 = EtwpTiFillProcessIdentity(v59, (__int64)Process, &v57);
              v29 = EtwpTiFillThreadIdentity((__int64)&v59[v27], (__int64)KeGetCurrentThread(), v28, v27);
              v31 = EtwpTiFillProcessIdentity(&v59[v29 + v30].Ptr, (__int64)v22, &v58);
              v33 = v31 + v32;
              v34 = v33;
              v59[v34].Ptr = (ULONGLONG)&v47;
              *(_QWORD *)&v59[v34].Size = 8LL;
              v35 = ++v33;
              v59[v35].Ptr = (ULONGLONG)&v48;
              *(_QWORD *)&v59[v35].Size = 8LL;
              v36 = ++v33;
              v59[v36].Ptr = (ULONGLONG)&v45;
              *(_QWORD *)&v59[v36].Size = 4LL;
              v37 = ++v33;
              v59[v37].Ptr = (ULONGLONG)v46;
              *(_QWORD *)&v59[v37].Size = 4LL;
              EtwWrite(EtwThreatIntProvRegHandle, v26, 0LL, v33 + 1, v59);
            }
          }
        }
        *ViewSize = *((_QWORD *)&v50 + 1);
        *BaseAddress = (PVOID)v42;
        if ( SectionOffset )
        {
          SectionOffset->QuadPart = v43;
        }
        goto LABEL_20;
      }
      v21 = (_QWORD)v42 == 0LL;
    }
    if ( v21 )
    {
      ++dword_140E30428;
    }
    else
    {
      ++dword_140E3042C;
    }
LABEL_20:
    ObfDereferenceObjectWithTag(Object[0], 'wVmM');
    ObfDereferenceObjectWithTag(Object[1], 'wVmM');
    return v19;
  }
  ++dword_140E30428;
  return result;
}
