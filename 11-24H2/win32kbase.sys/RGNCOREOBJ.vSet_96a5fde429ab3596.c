/*
 * XREFs of ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 * Callers:
 *     ??$GrepSetRectRgn@$0A@VRGNCOREOBJ@@@@YAHAEAVRGNCOREOBJ@@HHHH@Z
 *     ?AddRect@CRegion@@UEAAJAEBUtagRECT@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     CddEngCreateRectRgn
 *     RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RegionCore_set_to_null_scan@Win32kRS@@YAXPEAVREGION_CORE@@@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall RGNCOREOBJ::vSet(Win32kRS **this, struct _RECTL *a2)
{
  _QWORD *v2; // rsi
  Win32kRS *v4; // rbp
  unsigned __int64 *v5; // rbx
  __int64 v6; // rsi
  Win32kRS *v7; // r14
  _DWORD *v8; // rdx
  unsigned __int64 v9; // rax
  struct SCAN *v10; // rdx
  __int64 v11; // rcx
  Win32kRS *v12; // rbx
  unsigned __int64 v13; // rax
  struct SCAN *pScan_mut; // rax
  struct SCAN *v15; // rdx
  __int64 v16; // [rsp+40h] [rbp-18h]

  v2 = qword_1402ADA58;
  if ( qword_1402ADA58 )
  {
    v4 = *this;
    v5 = qword_1402ADA58 + 1;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v6 = *v2;
    (*(void (__fastcall **)(Win32kRS *, struct _RECTL *))(v6 + 176))(v4, a2);
    if ( !(*(unsigned int (__fastcall **)(Win32kRS *))(v6 + 216))(v4) )
    {
      LODWORD(v16) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v4, 0LL, 0LL, 0LL, 0LL, v16);
    }
    ExReleasePushLockSharedEx(v5, 2u);
    KeLeaveCriticalRegion();
  }
  else if ( a2->left == a2->right || a2->top == a2->bottom )
  {
    if ( qword_1402ADA58 )
    {
      Win32kRS::RegionCore_set_to_null_scan(*this, (struct REGION_CORE *)a2);
    }
    else
    {
      v12 = *this;
      v13 = *((_QWORD *)*this + 1);
      *((_QWORD *)*this + 2) = 16LL;
      if ( v13 < 0x10 )
      {
        *((_QWORD *)v12 + 2) = v13;
        RustOnZeroSizedScanCallback();
        v2 = qword_1402ADA58;
      }
      *((_DWORD *)v12 + 6) = 1;
      *(_OWORD *)((char *)v12 + 28) = 0LL;
      if ( v2 )
      {
        pScan_mut = Win32kRS::RegionCore_get_pScan_mut(v12, (struct REGION_CORE *)a2);
      }
      else
      {
        pScan_mut = *(struct SCAN **)v12;
      }
      *((_DWORD *)pScan_mut + 1) = 0x80000000;
      *(_DWORD *)pScan_mut = 0;
      *((_QWORD *)pScan_mut + 1) = 0x7FFFFFFFLL;
    }
  }
  else
  {
    v7 = *this;
    *(struct _RECTL *)((char *)*this + 28) = *a2;
    if ( *((_DWORD *)v7 + 4) == 56 )
    {
      v15 = *(struct SCAN **)v7;
      *((_DWORD *)v15 + 2) = a2->top;
      v8 = (_DWORD *)((char *)v15 + (unsigned int)(4 * *(_DWORD *)v15 + 16));
      v8[1] = a2->top;
      v8[2] = a2->bottom;
      v8[3] = a2->left;
      v8[4] = a2->right;
      *(_DWORD *)((char *)v8 + (unsigned int)(4 * *v8 + 16) + 4) = a2->bottom;
    }
    else
    {
      v9 = *((_QWORD *)v7 + 1);
      *((_QWORD *)v7 + 2) = 56LL;
      if ( v9 < 0x38 )
      {
        *((_QWORD *)v7 + 2) = v9;
        RustOnZeroSizedScanCallback();
        v2 = qword_1402ADA58;
      }
      *((_DWORD *)v7 + 6) = 3;
      if ( v2 )
      {
        v10 = Win32kRS::RegionCore_get_pScan_mut(v7, (struct REGION_CORE *)a2);
      }
      else
      {
        v10 = *(struct SCAN **)v7;
      }
      *((_DWORD *)v10 + 1) = 0x80000000;
      *(_DWORD *)v10 = 0;
      *((_DWORD *)v10 + 2) = a2->top;
      *((_DWORD *)v10 + 3) = 0;
      *((_DWORD *)v10 + 4) = 2;
      *((_DWORD *)v10 + 5) = a2->top;
      *((_DWORD *)v10 + 6) = a2->bottom;
      *((_DWORD *)v10 + 7) = a2->left;
      *((_DWORD *)v10 + 8) = a2->right;
      *((_DWORD *)v10 + 9) = 2;
      v11 = (unsigned int)(4 * *((_DWORD *)v10 + 4) + 16);
      *(_DWORD *)((char *)v10 + v11 + 16) = 0;
      *(_DWORD *)((char *)v10 + v11 + 20) = a2->bottom;
      *(_QWORD *)((char *)v10 + v11 + 24) = 0x7FFFFFFFLL;
    }
  }
}
