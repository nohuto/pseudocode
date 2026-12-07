/*
 * XREFs of ?vSet@RGNOBJ@@QEAAXXZ
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     GreCombineRgn
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vSet(RGNOBJ *this)
{
  _QWORD *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct REGION_CORE *v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 v6; // rax
  struct SCAN *pScan_mut; // rax
  unsigned __int64 *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // [rsp+40h] [rbp-18h]

  v1 = qword_1402ADA58;
  v2 = *(_QWORD *)this;
  v3 = *(_QWORD *)this + 24LL;
  if ( qword_1402ADA58 )
  {
    v8 = qword_1402ADA58 + 1;
    v9 = v3 & -(__int64)(v2 != 0);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v1 + 1, 2u);
    v10 = *v1;
    (*(void (__fastcall **)(__int64))(v10 + 160))(v9);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v10 + 216))(v9) )
    {
      LODWORD(v11) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v9, 0LL, 0LL, 0LL, 0LL, v11);
    }
    ExReleasePushLockSharedEx(v8, 2u);
    KeLeaveCriticalRegion();
  }
  else
  {
    v4 = (struct REGION_CORE *)-v2;
    v5 = v3 & -(__int64)(v4 != 0LL);
    v6 = *(_QWORD *)(v5 + 8);
    *(_QWORD *)(v5 + 0x10) = 16LL;
    if ( v6 < 0x10 )
    {
      *(_QWORD *)((v3 & -(__int64)(v4 != 0LL)) + 0x10) = v6;
      RustOnZeroSizedScanCallback();
      v1 = qword_1402ADA58;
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
}
