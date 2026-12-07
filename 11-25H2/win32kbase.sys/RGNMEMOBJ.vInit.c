/*
 * XREFs of ?vInit@RGNMEMOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNMEMOBJ@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@AEBVRustAutoHotpatchLockSH@@@Z
 *     ?bCompute@DC@@QEAAHXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXAEBVRustAutoHotpatchLockSH@@K@Z
 *     GreCreateRectRgnIndirect
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNMEMOBJ::vInit(RGNMEMOBJ *this)
{
  _QWORD *v1; // rdi
  unsigned __int64 v3; // rcx
  struct REGION_CORE *v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  struct SCAN *pScan_mut; // rax
  unsigned __int64 *v8; // rbx
  __int64 v9; // rbp
  __int64 v10; // rdi
  _QWORD *v11; // rax
  __int64 v12; // [rsp+40h] [rbp-18h]

  v1 = qword_1402AEA78;
  v3 = *(_QWORD *)this;
  v4 = (struct REGION_CORE *)(v3 + 24);
  if ( qword_1402AEA78 )
  {
    v8 = qword_1402AEA78 + 1;
    v9 = (unsigned __int64)v4 & -(__int64)(v3 != 0);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v1 + 1, 2u);
    v10 = *v1;
    (*(void (__fastcall **)(__int64))(v10 + 160))(v9);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v10 + 216))(v9) )
    {
      LODWORD(v12) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v9, 0LL, 0LL, 0LL, 0LL, v12);
    }
    ExReleasePushLockSharedEx(v8, 2u);
    KeLeaveCriticalRegion();
  }
  else
  {
    v5 = (unsigned __int64)v4 & ((unsigned __int128)-(__int128)v3 >> 64);
    v6 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 + 0x10) = 16LL;
    if ( v6 < 0x10 )
    {
      *(_QWORD *)(((unsigned __int64)v4 & ((unsigned __int128)-(__int128)v3 >> 64)) + 0x10) = v6;
      RustOnZeroSizedScanCallback();
      v1 = qword_1402AEA78;
    }
    *(_DWORD *)(v5 + 24) = 1;
    *(_OWORD *)(v5 + 28) = 0LL;
    if ( v1 )
    {
      pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v5, v4);
    }
    else
    {
      pScan_mut = *(struct SCAN **)v5;
    }
    *(_DWORD *)pScan_mut = 0;
    *((_DWORD *)pScan_mut + 3) = 0;
    *((_DWORD *)pScan_mut + 1) = 0x80000000;
    *((_DWORD *)pScan_mut + 2) = 0x7FFFFFFF;
  }
  *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
  v11 = (_QWORD *)(*(_QWORD *)this + 80LL);
  v11[1] = v11;
  *v11 = v11;
}
