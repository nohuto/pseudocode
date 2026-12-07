/*
 * XREFs of HmgCreate
 * Callers:
 *     InitializeGre
 * Callees:
 *     ?Create@GdiHandleManager@@SAPEAV1@IPEAU_ENTRY@@I@Z
 *     ?Destroy@GdiHandleManager@@SAXPEAV1@@Z
 *     ?HmgInitializeLookAsideList@@YAHKKKG@Z
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 *     ?HmgrStacksInit@@YAXXZ
 *     ?InitializeReferenceTracker@@YA_NXZ
 *     ?InitializeTypeIsolation@@YA_NXZ
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     bLoadProcessHandleQuota
 *     memset
 *     PALLOCNOZ
 *     Win32CreateSection
 */

__int64 __fastcall HmgCreate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned int v18; // eax
  __int64 v19; // rdi
  __int64 (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int (*v25)(void); // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r9
  __int64 (*v30)(void); // rax
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 *v37; // rsi
  void *v38; // rcx
  struct _ENTRY **v39; // r14
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 CurrentProcess; // r15
  struct _ENTRY *v46; // rdx
  unsigned int v47; // ecx
  struct GdiHandleManager *v48; // rax
  __int64 v49; // r9
  struct _ENTRY *v50; // rcx
  _DWORD *v51; // rax
  __int64 v52; // r8
  _QWORD *v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned int i; // edi
  int AllocationType; // [rsp+20h] [rbp-58h]
  __int64 v64; // [rsp+38h] [rbp-40h]
  __int64 v65; // [rsp+40h] [rbp-38h]
  __int64 v66; // [rsp+48h] [rbp-30h]
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-28h] BYREF
  __int64 v68; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v69[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v70; // [rsp+B0h] [rbp+38h] BYREF
  ULONG_PTR RegionSize; // [rsp+B8h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+C0h] [rbp+48h] BYREF
  int v73; // [rsp+C8h] [rbp+50h] BYREF
  int v74; // [rsp+CCh] [rbp+54h]

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v10 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24);
  v13 = *(__int64 (**)(void))(v10 + 1176);
  if ( v13 )
  {
    LODWORD(v13) = v13();
  }
  *(_DWORD *)(v4 + 1752) = (_DWORD)v13;
  if ( !(unsigned int)bLoadProcessHandleQuota(v10, v9, v11, v12) )
  {
    *(_DWORD *)(v4 + 2216) = 10000;
  }
  v18 = *(_DWORD *)(v4 + 1752);
  v19 = 0x10000LL;
  if ( v18 < 0x10000 )
  {
    v19 = v18;
  }
  v20 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v14, v16, v17) + 24) + 1632LL);
  if ( v20 )
  {
    v20 = (__int64 (*)(void))v20();
  }
  *(_QWORD *)(v4 + 1744) = v20;
  memset((void *)(v4 + 2040), 0, 0x7CuLL);
  v25 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 24) + 1640LL);
  if ( v25 && v25() >= 0 )
  {
    v30 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v28, v27, v26, v29) + 24) + 1648LL);
    if ( v30 )
    {
      LODWORD(v30) = v30();
    }
    if ( !HmgInitializeLookAsideList(10LL, (unsigned int)v30, v31, 64LL) )
    {
      return 0LL;
    }
  }
  if ( !HmgInitializeLookAsideList(1LL, 2128LL, v26, 40LL) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(4LL, 112LL, v32, 96LL) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(5LL, 952LL, v33, 40LL) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(8LL, 200LL, v34, 12LL) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(16LL, 184LL, v35, 96LL) )
  {
    return 0LL;
  }
  *(_QWORD *)(v4 + 2168) = 0LL;
  v37 = (__int64 *)(v4 + 2184);
  *(_QWORD *)(v4 + 2176) = 0LL;
  v74 = 0;
  v73 = 1573528;
  if ( (int)Win32CreateSection((__int64 *)(v4 + 2184), 6LL, v36, (__int64)&v73, AllocationType, 0x4000000) < 0 )
  {
    return 0LL;
  }
  v38 = (void *)*v37;
  v39 = (struct _ENTRY **)(v4 + 1768);
  ViewSize = 0LL;
  if ( MmMapViewInSessionSpace(v38, (PVOID *)(v4 + 1768), &ViewSize) < 0 )
  {
    return 0LL;
  }
  v68 = 0LL;
  v70 = 0LL;
  v69[0] = 0LL;
  LODWORD(v66) = 4;
  CurrentProcess = PsGetCurrentProcess(v41, v40, v42, v43);
  LODWORD(v65) = 0x400000;
  LODWORD(v64) = 2;
  if ( (int)MmMapViewOfSection(
              *v37,
              CurrentProcess,
              (__int64)&v70,
              0LL,
              4096LL,
              (__int64)v69,
              (__int64)&v68,
              v64,
              v65,
              v66) < 0 )
  {
    return 0LL;
  }
  RegionSize = 24 * v19;
  BaseAddress = (PVOID)v70;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  BaseAddress = (PVOID)(v70 + 1572864);
  RegionSize = 664LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  MmUnmapViewOfSection(CurrentProcess, v70);
  v46 = *v39;
  v47 = *(_DWORD *)(v4 + 1752);
  *(_QWORD *)(v4 + 1776) = *v39;
  *(_QWORD *)(v4 + 1760) = (char *)v46 + 1572864;
  v48 = GdiHandleManager::Create(v47, v46, v19);
  *(_QWORD *)(v4 + 5672) = v48;
  if ( v48 )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      LODWORD(v70) = 0;
      if ( !HmgpAcquireHandleIndex((struct Gre::Base::SESSION_GLOBALS *)v4, 0LL, (unsigned int *)&v70, v49) )
      {
        GdiHandleManager::Destroy(*(PVOID *)(v4 + 5672));
        *(_QWORD *)(v4 + 5672) = 0LL;
        break;
      }
    }
  }
  if ( !*(_QWORD *)(v4 + 5672) )
  {
    return 0LL;
  }
  v50 = *v39;
  *(_QWORD *)(v4 + 3008) = (char *)*v39 + 1573040;
  *(_QWORD *)(v4 + 3016) = (char *)v50 + 1573216;
  *(_QWORD *)(v4 + 3024) = (char *)v50 + 1573392;
  HmgrStacksInit();
  v51 = Win32AllocPoolImpl(64LL, 8uLL, 0x6C6D6847u);
  *(_QWORD *)(v4 + 2192) = v51;
  if ( !v51 )
  {
    return 0LL;
  }
  *v51 = -100000;
  *(_DWORD *)(*(_QWORD *)(v4 + 2192) + 4LL) = -1;
  *(_QWORD *)(v4 + 2208) = PALLOCNOZ(0x1000uLL, 1836345415LL, v52);
  v53 = Win32AllocPoolImpl(64LL, 8uLL, 0x6D746847u);
  v57 = *(_QWORD *)(v4 + 2208);
  *(_QWORD *)(v4 + 2200) = v53;
  if ( v57
    && v53
    && (*v53 = v57, InitializeReferenceTracker(v57, v54, v55, v56))
    && InitializeTypeIsolation(v59, v58, v60, v61) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
