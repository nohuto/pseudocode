/*
 * XREFs of ?_OnCancelAll@COperationStatusService@@AEAAXXZ @ 0x1803BE16C
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1803BE2A0 (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$_CopySimpleArray@V?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@@@YAJAEBV?$CCoSimpleArray@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIOperationStatusTilePriv@@@ATL@@@@@@PEAV0@@Z @ 0x1800CC11C (--$_CopySimpleArray@V-$CCoSimpleArray@V-$CComPtr@UIOperationStatusTilePriv@@@ATL@@$0PPPPPPPO@V-$.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UISearchTypeAheadResult@@@ATL@@@@@@QEAAXXZ @ 0x1800CD9D8 (-RemoveAll@-$CTSimpleArray@V-$CComPtr@UISearchTypeAheadResult@@@ATL@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18015E280 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180194D4C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall COperationStatusService::_OnCancelAll(COperationStatusService *this)
{
  __int64 v2; // rdi
  __int64 *v3; // r14
  __int64 v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v6; // [rsp+28h] [rbp-48h] BYREF
  __int64 v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  _BYTE v10[8]; // [rsp+48h] [rbp-28h] BYREF
  DirectUI::Element *v11; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-18h] BYREF

  v11 = (DirectUI::Element *)*((_QWORD *)this + 29);
  v12 = 0;
  DirectUI::Element::StartDefer(v11, &v12);
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)_CopySimpleArray<CCoSimpleArray<ATL::CComPtr<IOperationStatusTilePriv>,4294967294,CSimpleArrayStandardCompareHelper<ATL::CComPtr<IOperationStatusTilePriv>>>>(
              (__int64 *)this + 18,
              &v6) >= 0 )
  {
    v2 = v7;
    if ( v7 )
    {
      v3 = v6;
      do
      {
        ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v5, v3);
        v10[0] = 0;
        v4 = v5;
        if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 208LL))(v5, v10) < 0 || v10[0] )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 136LL))(v4);
        else
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 304LL))(v4);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v5);
        ++v3;
        --v2;
      }
      while ( v2 );
    }
  }
  if ( *((_DWORD *)this + 69) < 2u )
    *((_DWORD *)this + 69) = 2;
  CTSimpleArray<ATL::CComPtr<ISearchTypeAheadResult>,4294967294,CTPolicyCoTaskMem<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardCompareHelper<ATL::CComPtr<ISearchTypeAheadResult>>,CSimpleArrayStandardMergeHelper<ATL::CComPtr<ISearchTypeAheadResult>>>::RemoveAll((__int64)&v6);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v11);
}
