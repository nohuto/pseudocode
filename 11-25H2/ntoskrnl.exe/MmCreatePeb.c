/*
 * XREFs of MmCreatePeb
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     KeFindFirstSetRightGroupMask
 *     KeQueryGroupAffinity
 *     KeQueryGroupMaskProcess
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memset_0
 *     MiCreatePebOrTeb
 *     MiInitializeWowPeb
 *     MmMapViewOfSection
 *     PsGetCurrentServerSiloGlobals
 *     PsGetSessionId
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeader
 */

__int64 __fastcall MmCreatePeb(ULONG_PTR BugCheckParameter1, char *a2, unsigned __int64 *a3, __int64 a4)
{
  ULONG_PTR v6; // r13
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r9
  _WORD *CurrentServerSiloGlobals; // rax
  void *v11; // rsi
  int MajorSubsystemVersion; // r15d
  __int16 v13; // r14
  char v14; // bl
  PIMAGE_NT_HEADERS v15; // rdi
  __int16 Characteristics; // r12
  _WORD *v17; // rax
  _WORD *v18; // rcx
  int Subsystem; // esi
  unsigned int Win32VersionValue; // edx
  __int64 v21; // rax
  __int64 *v22; // rcx
  unsigned __int64 v23; // rbx
  __int64 v25; // rbx
  int v26; // edi
  char v27; // di
  char v28; // di
  __int64 v29; // rbx
  USHORT FirstSetRightGroupMask; // [rsp+58h] [rbp-180h]
  _IMAGE_NT_HEADERS64 *v32; // [rsp+68h] [rbp-170h]
  int v33; // [rsp+70h] [rbp-168h] BYREF
  __int64 v34; // [rsp+74h] [rbp-164h]
  __int64 v35; // [rsp+7Ch] [rbp-15Ch]
  unsigned int v36; // [rsp+84h] [rbp-154h]
  __int16 v37; // [rsp+88h] [rbp-150h]
  __int16 v38; // [rsp+8Ah] [rbp-14Eh]
  __int64 v39; // [rsp+90h] [rbp-148h]
  __int64 v40; // [rsp+98h] [rbp-140h]
  int v41; // [rsp+A0h] [rbp-138h]
  ULONG v42; // [rsp+A4h] [rbp-134h]
  ULONG v43; // [rsp+A8h] [rbp-130h]
  int SessionId; // [rsp+ACh] [rbp-12Ch]
  __int64 v45; // [rsp+B0h] [rbp-128h]
  __int64 v46; // [rsp+B8h] [rbp-120h]
  __int64 v47; // [rsp+C0h] [rbp-118h]
  __int64 v48; // [rsp+C8h] [rbp-110h]
  char v49; // [rsp+D0h] [rbp-108h]
  char v50; // [rsp+D1h] [rbp-107h]
  __int64 v51; // [rsp+D8h] [rbp-100h]
  void *v52; // [rsp+E0h] [rbp-F8h]
  __int16 v53; // [rsp+E8h] [rbp-F0h]
  __int16 v54; // [rsp+EAh] [rbp-EEh]
  __int16 v55; // [rsp+ECh] [rbp-ECh]
  unsigned __int64 v56; // [rsp+F0h] [rbp-E8h]
  int v57; // [rsp+F8h] [rbp-E0h]
  unsigned __int64 v58; // [rsp+100h] [rbp-D8h] BYREF
  unsigned __int64 v59; // [rsp+108h] [rbp-D0h] BYREF
  unsigned __int64 v60; // [rsp+110h] [rbp-C8h] BYREF
  ULONG Size; // [rsp+118h] [rbp-C0h] BYREF
  __int64 v62; // [rsp+120h] [rbp-B8h] BYREF
  _WORD *v63; // [rsp+128h] [rbp-B0h]
  ULONG_PTR v64; // [rsp+130h] [rbp-A8h]
  void *v65; // [rsp+138h] [rbp-A0h]
  unsigned __int64 *v66; // [rsp+140h] [rbp-98h]
  __int128 v67; // [rsp+148h] [rbp-90h] BYREF
  _BYTE v68[48]; // [rsp+158h] [rbp-80h] BYREF
  __int128 v69; // [rsp+188h] [rbp-50h] BYREF

  v66 = a3;
  v6 = BugCheckParameter1;
  v64 = BugCheckParameter1;
  v60 = 0LL;
  memset(v68, 0, sizeof(v68));
  v69 = 0LL;
  memset_0(&v33, 0, 0x90uLL);
  *(_OWORD *)a4 = 0LL;
  v69 = *KeQueryGroupMaskProcess(&v67, v6);
  FirstSetRightGroupMask = KeFindFirstSetRightGroupMask((__int64 *)&v69);
  *(_WORD *)(a4 + 8) = FirstSetRightGroupMask;
  KiStackAttachProcess((_KPROCESS *)v6, 0, (__int64)v68);
  v59 = 0LL;
  v58 = 0LL;
  v62 = 0LL;
  v8 = MmMapViewOfSection(ExLeapSecondDataSectionPointer, v6, &v59, 0LL, 0LL, &v58, &v62, 1, 5242880, 2);
  if ( v8 < 0 || (v8 = MiCreatePebOrTeb(0, v7, &v60, v9), v8 < 0) )
  {
    KiUnstackDetachProcess((__int64)v68, 0);
    return (unsigned int)v8;
  }
  else
  {
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v11 = *(void **)(v6 + 688);
    v65 = v11;
    MajorSubsystemVersion = 10;
    v35 = 10LL;
    v37 = CurrentServerSiloGlobals[668];
    v36 = 2;
    v13 = CmNtCSDVersion;
    v38 = CmNtCSDVersion;
    v39 = qword_140FC6238;
    v40 = qword_140FC6230;
    v41 = KeNumberProcessors_0;
    v42 = NtGlobalFlag;
    v43 = NtGlobalFlag2;
    v45 = qword_140E2DCD0;
    v46 = (unsigned int)dword_140FC6218;
    v47 = qword_140FC6228;
    v48 = qword_140FC6220;
    v49 = *a2;
    v50 = a2[3];
    v51 = *((_QWORD *)a2 + 1);
    v52 = v11;
    v53 = CurrentServerSiloGlobals[516];
    v54 = CurrentServerSiloGlobals[548];
    if ( *((_QWORD *)CurrentServerSiloGlobals + 150) )
    {
      v55 = 1701;
    }
    else
    {
      v55 = 0;
    }
    if ( *(_QWORD *)(v6 + 744) )
    {
      SessionId = PsGetSessionId(v6);
    }
    else
    {
      SessionId = 0;
    }
    v56 = v59;
    v57 = 0;
    v14 = 0;
    if ( (*(_BYTE *)(v6 + 368) & 1) != 0 )
    {
      Subsystem = 3;
      v33 = 3;
      Characteristics = 34;
      v34 = 10LL;
      v15 = 0LL;
      v32 = 0LL;
      v22 = (__int64 *)a4;
    }
    else
    {
      v15 = RtlImageNtHeader(v11);
      v32 = v15;
      Characteristics = v15->FileHeader.Characteristics;
      v17 = RtlImageDirectoryEntryToData(v11, 1u, 0xAu, &Size);
      v18 = v17;
      v63 = v17;
      if ( v17 )
      {
        if ( ((unsigned __int8)v17 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v18 = v63;
        v13 = v38;
        v14 = 0;
      }
      Subsystem = v15->OptionalHeader.Subsystem;
      v33 = Subsystem;
      MajorSubsystemVersion = v15->OptionalHeader.MajorSubsystemVersion;
      LODWORD(v34) = MajorSubsystemVersion;
      HIDWORD(v34) = v15->OptionalHeader.MinorSubsystemVersion;
      Win32VersionValue = v15->OptionalHeader.Win32VersionValue;
      if ( Win32VersionValue )
      {
        if ( v18 )
        {
          if ( v18[38] )
          {
            v13 = v18[38];
          }
          v38 = v13;
        }
        LODWORD(v35) = (unsigned __int8)Win32VersionValue;
        HIDWORD(v35) = BYTE1(Win32VersionValue);
        v37 = HIWORD(Win32VersionValue);
        v36 = (Win32VersionValue ^ 0xBFFFFFFF) >> 30;
      }
      if ( v18 )
      {
        v21 = *((_QWORD *)v18 + 8);
        v22 = (__int64 *)a4;
        *(_QWORD *)a4 = v21;
        v14 = 1;
      }
      else
      {
        v22 = (__int64 *)a4;
      }
    }
    if ( v14 )
    {
      v25 = *v22;
      if ( (v25 & KeQueryGroupAffinity(FirstSetRightGroupMask)) != v25 )
      {
        *(_QWORD *)a4 = 0LL;
      }
    }
    if ( (Characteristics & 0x4000) != 0 )
    {
      v27 = _InterlockedExchangeAdd(&dword_140E2DCCC, 1u) + 1;
      do
      {
        v28 = v27 & 0x3F;
        v29 = 1LL << v28;
        *(_QWORD *)a4 = 1LL << v28;
        v27 = v28 + 1;
      }
      while ( (KeQueryGroupAffinity(FirstSetRightGroupMask) & v29) == 0 );
      v15 = v32;
      v13 = v38;
      MajorSubsystemVersion = v34;
      Subsystem = v33;
      v6 = v64;
    }
    v23 = v60;
    *(_QWORD *)(v60 + 280) = v35;
    *(_WORD *)(v23 + 288) = v37;
    *(_DWORD *)(v23 + 292) = v36;
    *(_WORD *)(v23 + 290) = v13;
    *(_QWORD *)(v23 + 200) = v39;
    *(_QWORD *)(v23 + 208) = v40;
    *(_DWORD *)(v23 + 184) = KeNumberProcessors_0;
    *(_DWORD *)(v23 + 188) = NtGlobalFlag;
    *(_DWORD *)(v23 + 1988) = NtGlobalFlag2;
    *(_QWORD *)(v23 + 192) = qword_140E2DCD0;
    *(_QWORD *)(v23 + 792) = (unsigned int)dword_140FC6218;
    *(_QWORD *)(v23 + 216) = qword_140FC6228;
    *(_QWORD *)(v23 + 224) = qword_140FC6220;
    *(_DWORD *)(v23 + 704) = SessionId;
    *(_DWORD *)(v23 + 296) = Subsystem;
    *(_DWORD *)(v23 + 300) = MajorSubsystemVersion;
    *(_DWORD *)(v23 + 304) = HIDWORD(v34);
    *(_BYTE *)v23 = v49;
    *(_BYTE *)(v23 + 3) = v50;
    *(_QWORD *)(v23 + 8) = v51;
    *(_QWORD *)(v23 + 16) = v65;
    *(_WORD *)(v23 + 844) = v53;
    *(_WORD *)(v23 + 846) = v54;
    *(_WORD *)(v23 + 848) = v55;
    *(_QWORD *)(v23 + 1976) = v56;
    *(_DWORD *)(v23 + 1984) = 0;
    if ( *(_QWORD *)(v6 + 784) && (v26 = MiInitializeWowPeb((__int64)&v33, (__int64)v15, v6, a4), v26 < 0) )
    {
      KiUnstackDetachProcess((__int64)v68, 0);
      return (unsigned int)v26;
    }
    else
    {
      KiUnstackDetachProcess((__int64)v68, 0);
      *v66 = v23;
      return 0LL;
    }
  }
}
