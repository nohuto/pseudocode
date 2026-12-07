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

__int64 __fastcall HmgCreate(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // eax
  __int64 v13; // rdi
  __int64 (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int (*v19)(void); // rax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 (*v24)(void); // rax
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // r8
  __int64 *v31; // rsi
  void *v32; // rcx
  struct _ENTRY **v33; // r14
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 CurrentProcess; // r15
  struct _ENTRY *v40; // rdx
  unsigned int v41; // ecx
  struct GdiHandleManager *v42; // rax
  struct _ENTRY *v43; // rcx
  _DWORD *v44; // rax
  __int64 v45; // r8
  _QWORD *v46; // rax
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned int i; // edi
  int AllocationType; // [rsp+20h] [rbp-58h]
  __int64 v51; // [rsp+38h] [rbp-40h]
  __int64 v52; // [rsp+40h] [rbp-38h]
  __int64 v53; // [rsp+48h] [rbp-30h]
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-28h] BYREF
  __int64 v55; // [rsp+58h] [rbp-20h] BYREF
  _QWORD v56[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v57; // [rsp+B0h] [rbp+38h] BYREF
  ULONG_PTR RegionSize; // [rsp+B8h] [rbp+40h] BYREF
  PVOID BaseAddress; // [rsp+C0h] [rbp+48h] BYREF
  int v60; // [rsp+C8h] [rbp+50h] BYREF
  int v61; // [rsp+CCh] [rbp+54h]

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 24);
  v7 = *(__int64 (**)(void))(v6 + 1176);
  if ( v7 )
  {
    LODWORD(v7) = v7();
  }
  *(_DWORD *)(v1 + 1752) = (_DWORD)v7;
  if ( !(unsigned int)bLoadProcessHandleQuota(v6) )
  {
    *(_DWORD *)(v1 + 2216) = 10000;
  }
  v12 = *(_DWORD *)(v1 + 1752);
  v13 = 0x10000LL;
  if ( v12 < 0x10000 )
  {
    v13 = v12;
  }
  v14 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 24) + 1632LL);
  if ( v14 )
  {
    v14 = (__int64 (*)(void))v14();
  }
  *(_QWORD *)(v1 + 1744) = v14;
  memset((void *)(v1 + 2040), 0, 0x7CuLL);
  v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v15, v17, v18) + 24) + 1640LL);
  if ( v19 && v19() >= 0 )
  {
    v24 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v20, v23) + 24) + 1648LL);
    if ( v24 )
    {
      LODWORD(v24) = v24();
    }
    if ( !HmgInitializeLookAsideList(10LL, (unsigned int)v24, v25, 0x40u) )
    {
      return 0LL;
    }
  }
  if ( !HmgInitializeLookAsideList(1LL, 0x850u, v20, 0x28u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(4LL, 0x70u, v26, 0x60u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(5LL, 0x3B8u, v27, 0x28u) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(8LL, 0xC8u, v28, 0xCu) )
  {
    return 0LL;
  }
  if ( !HmgInitializeLookAsideList(16LL, 0xB8u, v29, 0x60u) )
  {
    return 0LL;
  }
  *(_QWORD *)(v1 + 2168) = 0LL;
  v31 = (__int64 *)(v1 + 2184);
  *(_QWORD *)(v1 + 2176) = 0LL;
  v61 = 0;
  v60 = 1573528;
  if ( (int)Win32CreateSection((__int64 *)(v1 + 2184), 6LL, v30, (__int64)&v60, AllocationType, 0x4000000) < 0 )
  {
    return 0LL;
  }
  v32 = (void *)*v31;
  v33 = (struct _ENTRY **)(v1 + 1768);
  ViewSize = 0LL;
  if ( MmMapViewInSessionSpace(v32, (PVOID *)(v1 + 1768), &ViewSize) < 0 )
  {
    return 0LL;
  }
  v55 = 0LL;
  v57 = 0LL;
  v56[0] = 0LL;
  LODWORD(v53) = 4;
  CurrentProcess = PsGetCurrentProcess(v35, v34, v36, v37);
  LODWORD(v52) = 0x400000;
  LODWORD(v51) = 2;
  if ( (int)MmMapViewOfSection(
              *v31,
              CurrentProcess,
              (__int64)&v57,
              0LL,
              4096LL,
              (__int64)v56,
              (__int64)&v55,
              v51,
              v52,
              v53) < 0 )
  {
    return 0LL;
  }
  RegionSize = 24 * v13;
  BaseAddress = (PVOID)v57;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  BaseAddress = (PVOID)(v57 + 1572864);
  RegionSize = 664LL;
  if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u) < 0 )
  {
    return 0LL;
  }
  MmUnmapViewOfSection(CurrentProcess, v57);
  v40 = *v33;
  v41 = *(_DWORD *)(v1 + 1752);
  *(_QWORD *)(v1 + 1776) = *v33;
  *(_QWORD *)(v1 + 1760) = (char *)v40 + 1572864;
  v42 = GdiHandleManager::Create(v41, v40, v13);
  *(_QWORD *)(v1 + 5672) = v42;
  if ( v42 )
  {
    for ( i = 0; i < 0xA; ++i )
    {
      LODWORD(v57) = 0;
      if ( !HmgpAcquireHandleIndex((struct Gre::Base::SESSION_GLOBALS *)v1, 0LL, (unsigned int *)&v57) )
      {
        GdiHandleManager::Destroy(*(PVOID *)(v1 + 5672));
        *(_QWORD *)(v1 + 5672) = 0LL;
        break;
      }
    }
  }
  if ( !*(_QWORD *)(v1 + 5672) )
  {
    return 0LL;
  }
  v43 = *v33;
  *(_QWORD *)(v1 + 3008) = (char *)*v33 + 1573040;
  *(_QWORD *)(v1 + 3016) = (char *)v43 + 1573216;
  *(_QWORD *)(v1 + 3024) = (char *)v43 + 1573392;
  HmgrStacksInit();
  v44 = Win32AllocPoolImpl(64LL, 8uLL, 0x6C6D6847u);
  *(_QWORD *)(v1 + 2192) = v44;
  if ( !v44 )
  {
    return 0LL;
  }
  *v44 = -100000;
  *(_DWORD *)(*(_QWORD *)(v1 + 2192) + 4LL) = -1;
  *(_QWORD *)(v1 + 2208) = PALLOCNOZ(0x1000uLL, 1836345415LL, v45);
  v46 = Win32AllocPoolImpl(64LL, 8uLL, 0x6D746847u);
  v47 = *(_QWORD *)(v1 + 2208);
  *(_QWORD *)(v1 + 2200) = v46;
  if ( v47 && v46 && (*v46 = v47, InitializeReferenceTracker(v47)) && InitializeTypeIsolation(v48) )
  {
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
