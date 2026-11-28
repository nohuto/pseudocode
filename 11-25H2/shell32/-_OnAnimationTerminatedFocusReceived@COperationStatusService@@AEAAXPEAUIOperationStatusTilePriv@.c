/*
 * XREFs of ?_OnAnimationTerminatedFocusReceived@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803C5F30
 * Callers:
 *     ?NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803BE290 (-NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UEAAXPEAUIOperationStatusTilePr.c)
 * Callees:
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x18005A15C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x18005BAE8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18007F278 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusService::_OnAnimationTerminatedFocusReceived(
        COperationStatusService *this,
        struct IUnknown *a2)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // r14
  struct IUnknown *v5; // rdi
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (__int64 *)this + 18,
              &v6) >= 0 )
  {
    v3 = 0LL;
    if ( v7 )
    {
      v4 = v6;
      do
      {
        v5 = *(struct IUnknown **)(v4 + 8 * v3);
        if ( !(unsigned int)SHIsSameObject(v5, a2) )
        {
          v10[0] = 0;
          if ( ((int (__fastcall *)(struct IUnknown *, _BYTE *))v5->lpVtbl[11].AddRef)(v5, v10) >= 0 )
          {
            if ( v10[0] )
              ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl[11].Release)(v5);
          }
        }
        ++v3;
      }
      while ( v3 < v7 );
    }
  }
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v6);
}
