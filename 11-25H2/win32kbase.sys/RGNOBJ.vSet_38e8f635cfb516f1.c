/*
 * XREFs of ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     EngCreateClip
 *     GreCreateRectRgn
 *     GreIntersectVisRect
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreValidateVisrgn
 *     NtGdiCreateRectRgn
 *     ReleaseCacheDC
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_get_sizeScan@Win32kRS@@YAKPEBVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNOBJ::vSet(RGNOBJ *this, struct _RECTL *a2)
{
  unsigned __int64 *v2; // r14
  __int64 v3; // rax
  __int64 v5; // rbp
  unsigned __int64 v6; // rdi
  __int64 v7; // rbx
  struct SCAN *v8; // rdx
  __int64 v9; // rbp
  __int64 v10; // r9
  unsigned __int64 v11; // rax
  struct SCAN *v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  struct SCAN *pScan_mut; // rax
  _DWORD *v16; // rdx
  __int64 v17; // [rsp+40h] [rbp-28h]

  v2 = (unsigned __int64 *)unk_1402AEA78;
  v3 = *(_QWORD *)this;
  if ( unk_1402AEA78 )
  {
    v5 = v3 + 24;
    if ( !v3 )
    {
      v5 = 0LL;
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v6 = *v2;
    (*(void (__fastcall **)(__int64, struct _RECTL *))(*v2 + 176))(v5, a2);
    if ( (*(unsigned int (__fastcall **)(__int64))(v6 + 216))(v5) )
    {
      goto LABEL_5;
    }
    v10 = v5;
    goto LABEL_30;
  }
  v7 = v3 + 24;
  if ( !v3 )
  {
    v7 = 0LL;
  }
  if ( unk_1402AEA78 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)8, 2u);
    v9 = MEMORY[0];
    (*(void (__fastcall **)(__int64, struct _RECTL *))(MEMORY[0] + 176LL))(v7, a2);
    if ( (*(unsigned int (__fastcall **)(__int64))(v9 + 216))(v7) )
    {
LABEL_5:
      ExReleasePushLockSharedEx(v2 + 1, 2u);
      KeLeaveCriticalRegion();
      return;
    }
    v10 = v7;
LABEL_30:
    LODWORD(v17) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v10, 0LL, 0LL, 0LL, 0LL, v17);
    goto LABEL_5;
  }
  if ( a2->left == a2->right || a2->top == a2->bottom )
  {
    if ( unk_1402AEA78 )
    {
      Win32kRS::RegionCore_set_to_null_scan((Win32kRS *)v7, (struct REGION_CORE *)a2);
    }
    else
    {
      v14 = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 16) = 16LL;
      if ( v14 < 0x10 )
      {
        *(_QWORD *)(v7 + 16) = v14;
        RustOnZeroSizedScanCallback();
        v2 = (unsigned __int64 *)unk_1402AEA78;
      }
      *(_DWORD *)(v7 + 24) = 1;
      *(_OWORD *)(v7 + 28) = 0LL;
      if ( v2 )
      {
        pScan_mut = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v7, (struct REGION_CORE *)a2);
      }
      else
      {
        pScan_mut = *(struct SCAN **)v7;
      }
      *(_DWORD *)pScan_mut = 0;
      *((_DWORD *)pScan_mut + 1) = 0x80000000;
      *((_QWORD *)pScan_mut + 1) = 0x7FFFFFFFLL;
    }
  }
  else
  {
    *(struct _RECTL *)(v7 + 28) = *a2;
    if ( *(_DWORD *)(v7 + 16) == 56 )
    {
      v8 = *(struct SCAN **)v7;
      *((_DWORD *)v8 + 2) = a2->top;
      v16 = (_DWORD *)((char *)v8 + (unsigned int)(4 * *(_DWORD *)v8 + 16));
      v16[1] = a2->top;
      v16[2] = a2->bottom;
      v16[3] = a2->left;
      v16[4] = a2->right;
      *(_DWORD *)((char *)v16 + (unsigned int)(4 * *v16 + 16) + 4) = a2->bottom;
    }
    else
    {
      v11 = *(_QWORD *)(v7 + 8);
      *(_QWORD *)(v7 + 16) = 56LL;
      if ( v11 < 0x38 )
      {
        *(_QWORD *)(v7 + 16) = v11;
        RustOnZeroSizedScanCallback();
        v2 = (unsigned __int64 *)unk_1402AEA78;
      }
      *(_DWORD *)(v7 + 24) = 3;
      if ( v2 )
      {
        v12 = Win32kRS::RegionCore_get_pScan_mut((Win32kRS *)v7, (struct REGION_CORE *)a2);
      }
      else
      {
        v12 = *(struct SCAN **)v7;
      }
      *(_DWORD *)v12 = 0;
      *((_DWORD *)v12 + 1) = 0x80000000;
      *((_DWORD *)v12 + 2) = a2->top;
      *((_DWORD *)v12 + 3) = 0;
      *((_DWORD *)v12 + 4) = 2;
      *((_DWORD *)v12 + 5) = a2->top;
      *((_DWORD *)v12 + 6) = a2->bottom;
      *((_DWORD *)v12 + 7) = a2->left;
      *((_DWORD *)v12 + 8) = a2->right;
      *((_DWORD *)v12 + 9) = 2;
      v13 = (unsigned int)(4 * *((_DWORD *)v12 + 4) + 16);
      *(_DWORD *)((char *)v12 + v13 + 16) = 0;
      *(_DWORD *)((char *)v12 + v13 + 20) = a2->bottom;
      *(_QWORD *)((char *)v12 + v13 + 24) = 0x7FFFFFFFLL;
    }
  }
}
