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
  int v27; // eax
  int v28; // eax
  int v29; // r9d
  int v30; // eax
  int v31; // r9d
  unsigned int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  int UserData; // [rsp+20h] [rbp-288h]
  __int64 v39; // [rsp+50h] [rbp-258h]
  char v40; // [rsp+50h] [rbp-258h]
  __int128 v41; // [rsp+58h] [rbp-250h] BYREF
  __int128 v42; // [rsp+68h] [rbp-240h] BYREF
  PVOID Object[2]; // [rsp+78h] [rbp-230h]
  ULONG v44; // [rsp+88h] [rbp-220h] BYREF
  _DWORD v45[4]; // [rsp+90h] [rbp-218h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-208h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-200h] BYREF
  __int128 v48; // [rsp+B0h] [rbp-1F8h] BYREF
  __int128 v49; // [rsp+C0h] [rbp-1E8h]
  __int128 v50; // [rsp+D0h] [rbp-1D8h]
  __int128 v51; // [rsp+E0h] [rbp-1C8h]
  __int128 v52; // [rsp+F0h] [rbp-1B8h]
  __int128 v53; // [rsp+100h] [rbp-1A8h]
  __int128 v54; // [rsp+110h] [rbp-198h]
  __int128 v55; // [rsp+120h] [rbp-188h]
  unsigned __int64 v56; // [rsp+130h] [rbp-178h] BYREF
  unsigned __int64 v57; // [rsp+138h] [rbp-170h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v58[18]; // [rsp+140h] [rbp-168h] BYREF

  v10 = ZeroBits;
  v41 = 0LL;
  v42 = 0LL;
  *(_OWORD *)Object = 0LL;
  if ( ZeroBits )
  {
    v10 = ZeroBits < 0x20 ? ZeroBits + 32 : 63 - RtlFindMostSignificantBit(ZeroBits);
    if ( v10 > 0x35 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  LOBYTE(v39) = KeGetCurrentThread()->PreviousMode;
  result = MiMapViewOfSectionCommon(
             (__int64)ProcessHandle,
             (ULONG_PTR)SectionHandle,
             0,
             (__int64 *)BaseAddress,
             (__int64 *)ViewSize,
             (unsigned __int64)SectionOffset,
             PageProtection,
             v10,
             v39,
             (__int64 *)&v41,
             v39);
  if ( result >= 0 )
  {
    v15 = MiSectionControlArea((__int64)Object[0]);
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    *(_QWORD *)&v54 = KeGetCurrentThread()->ApcState.Process;
    *((PVOID *)&v53 + 1) = Object[1];
    BYTE9(v51) = KeGetCurrentThread()->PreviousMode;
    DWORD1(v51) = AllocationType & 0x7F;
    if ( DWORD1(v51) > (unsigned __int16)KeNumberNodes )
    {
      v19 = STATUS_INVALID_PARAMETER;
      v21 = (_QWORD)v41 == 0LL;
    }
    else
    {
      DWORD2(v50) = AllocationType & 0xFFFFFF80;
      HIDWORD(v50) = PageProtection;
      LODWORD(v52) = 0;
      v16 = BYTE12(v51);
      if ( (_QWORD)v41 )
      {
        v16 = BYTE12(v51) | 1;
        HIDWORD(v51) |= 1u;
      }
      *((_QWORD *)&v49 + 1) = *((_QWORD *)&v41 + 1);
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
          v37 = 0xFFFFFFFFFFFFFFFFuLL >> v10;
          if ( 0xFFFFFFFFFFFFFFFFuLL >> v10 > 0x7FFFFFFEFFFFLL )
          {
            v37 = 0x7FFFFFFEFFFFLL;
          }
          v17 = v37;
        }
        v18 = *((_QWORD *)Object[1] + 109) - 1LL;
        if ( v17 <= v18 )
        {
          v18 = v17;
        }
      }
      *((_QWORD *)&v48 + 1) = v18;
      *(_QWORD *)&v49 = 0x10000LL;
      if ( (*(_DWORD *)(v15 + 56) & 0x420) == 0 )
      {
        if ( (AllocationType & 0x20000000) != 0 )
        {
          *(_QWORD *)&v49 = 0x200000LL;
        }
        else if ( (AllocationType & 0x40000000) != 0 )
        {
          *(_QWORD *)&v49 = 4096LL;
        }
      }
      v19 = MiMapViewOfSection(
              (__int64)Object[0],
              (__int64)&v48,
              (unsigned __int64 *)&v41,
              CommitSize,
              (unsigned __int64 *)&v42,
              InheritDisposition,
              0);
      v45[2] = v19;
      if ( v19 >= 0 )
      {
        if ( (BYTE12(v51) & 4) != 0 )
        {
          DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v41, v20, UserData, 0, 0);
        }
        if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (BYTE8(v42) & 2) != 0 )
        {
          v45[0] = PageProtection;
          v44 = AllocationType;
          v47 = *((_QWORD *)&v49 + 1);
          v46 = v41;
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
            if ( v40 )
            {
              v25 = 0LL;
            }
            v26 = (const EVENT_DESCRIPTOR *)off_140002018[v25 + v24];
            if ( EtwEventEnabled(EtwThreatIntProvRegHandle, v26) )
            {
              v27 = EtwpTiFillProcessIdentity(v58, (__int64)Process, &v56);
              v28 = EtwpTiFillThreadIdentity((__int64)&v58[v27], (__int64)KeGetCurrentThread());
              v30 = EtwpTiFillProcessIdentity(&v58[v28 + v29].Ptr, (__int64)v22, &v57);
              v32 = v30 + v31;
              v33 = v32;
              v58[v33].Ptr = (ULONGLONG)&v46;
              *(_QWORD *)&v58[v33].Size = 8LL;
              v34 = ++v32;
              v58[v34].Ptr = (ULONGLONG)&v47;
              *(_QWORD *)&v58[v34].Size = 8LL;
              v35 = ++v32;
              v58[v35].Ptr = (ULONGLONG)&v44;
              *(_QWORD *)&v58[v35].Size = 4LL;
              v36 = ++v32;
              v58[v36].Ptr = (ULONGLONG)v45;
              *(_QWORD *)&v58[v36].Size = 4LL;
              EtwWrite(EtwThreatIntProvRegHandle, v26, 0LL, v32 + 1, v58);
            }
          }
        }
        *ViewSize = *((_QWORD *)&v49 + 1);
        *BaseAddress = (PVOID)v41;
        if ( SectionOffset )
        {
          SectionOffset->QuadPart = v42;
        }
        goto LABEL_20;
      }
      v21 = (_QWORD)v41 == 0LL;
    }
    if ( v21 )
    {
      ++dword_140E30328;
    }
    else
    {
      ++dword_140E3032C;
    }
LABEL_20:
    ObfDereferenceObjectWithTag(Object[0], 'wVmM');
    ObfDereferenceObjectWithTag(Object[1], 'wVmM');
    return v19;
  }
  ++dword_140E30328;
  return result;
}
