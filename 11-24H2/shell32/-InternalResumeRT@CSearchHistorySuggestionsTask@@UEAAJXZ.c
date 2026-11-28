/*
 * XREFs of ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18052A880
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180027320 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x180186B10 (--0-$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z @ 0x180529DF8 (-FromQueryString@CSearchHistoryString@@QEAAJPEBG0@Z.c)
 *     ??$SortEx@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAJAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@Z @ 0x18052A180 (--$SortEx@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@-$.c)
 *     ??1?$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ @ 0x18052A498 (--1-$CAutoArrayMemPtr@VCSearchHistoryString@@@@QEAA@XZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProviderEventSink@@@Z @ 0x18052AADC (-Unmarshal@-$CMarshalInterfaceOnce@UITypeAheadProviderEventSink@@@@QEAAJPEAPEAUITypeAheadProvide.c)
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052AC28 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?GetQueryId@@YAKPEBG@Z @ 0x18054266C (-GetQueryId@@YAKPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CSearchHistorySuggestionsTask::InternalResumeRT(CSearchHistorySuggestionsTask *this)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rax
  bool v4; // cf
  SIZE_T v5; // rax
  char *v6; // rax
  unsigned __int64 v7; // rbx
  char *v8; // r14
  int String; // edi
  unsigned __int64 v10; // r15
  const struct _GUID *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // r14
  __int64 v15; // r12
  char *v16; // rdx
  int *v17; // rax
  unsigned int v18; // ecx
  unsigned int QueryId; // eax
  __int64 v20; // rcx
  char *v21; // rcx
  __int64 v22; // rsi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+40h] [rbp-10h]
  __int64 v27; // [rsp+48h] [rbp-8h]
  char *v28; // [rsp+90h] [rbp+40h] BYREF
  void *v29; // [rsp+98h] [rbp+48h] BYREF
  __int64 v30; // [rsp+A0h] [rbp+50h] BYREF
  char *v31; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)this + 11);
  v3 = 24 * v2;
  if ( !is_mul_ok(v2, 0x18uLL) )
    v3 = -1LL;
  v4 = __CFADD__(v3, 8LL);
  v5 = v3 + 8;
  if ( v4 )
    v5 = -1LL;
  v6 = (char *)operator new[](v5, (const struct std::nothrow_t *)&std::nothrow);
  v28 = v6;
  v7 = 0LL;
  if ( v6 )
  {
    *(_QWORD *)v6 = v2;
    v8 = v6 + 8;
    `eh vector constructor iterator'(
      v6 + 8,
      24LL,
      v2,
      (void (__fastcall *)(char *))CSearchHistoryString::CSearchHistoryString);
  }
  else
  {
    v8 = 0LL;
  }
  v31 = v8;
  if ( v8 )
  {
    String = 0;
    v10 = 0LL;
    do
    {
      if ( v10 >= *((_QWORD *)this + 11) )
        break;
      String = CSearchHistoryString::FromQueryString(
                 (CSearchHistoryString *)v8,
                 *((const unsigned __int16 **)this + 15),
                 *(const unsigned __int16 **)(*((_QWORD *)this + 10) + 8 * v10++));
      v8 += 24;
    }
    while ( String >= 0 );
    if ( String >= 0 )
    {
      pv = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      String = CSearchHistorySuggestionsTask::_SearchForMruItems(this);
      if ( String >= 0 )
      {
        ___SortEx_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAJAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__Z(
          (__int64)&pv,
          (__int64)&v28);
        v29 = 0LL;
        String = CEnumerableObjectCollection::CreateInstance(v12, v11, &v29);
        if ( String >= 0 )
        {
          v13 = 0;
          v14 = 0LL;
          v15 = 0LL;
          v16 = (char *)pv;
          while ( v14 < *((unsigned int *)this + 32) )
          {
            if ( v14 < v25 && v13 < 2 )
            {
              String = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v29 + 40LL))(v29, *(_QWORD *)&v16[v15]);
              v16 = (char *)pv;
              v17 = (int *)((char *)pv + v15);
              ++v14;
              v15 += 24LL;
              v18 = v13 + 1;
              if ( v17[4] <= 0 )
                v18 = v13;
              v13 = v18;
              if ( String >= 0 )
                continue;
            }
            if ( String < 0 )
              goto LABEL_28;
            break;
          }
          v28 = 0LL;
          String = CMarshalInterfaceOnce<ITypeAheadProviderEventSink>::Unmarshal((char *)this + 72, &v28);
          if ( String >= 0 )
          {
            ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(&v30, (__int64)v29);
            (*(void (__fastcall **)(char *, _QWORD, _QWORD, __int64, __int128 *))(*(_QWORD *)v28 + 24LL))(
              v28,
              *((_QWORD *)this + 14),
              *((_QWORD *)this + 15),
              v30,
              &TOID_SearchHistoryResults);
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
            {
              QueryId = GetQueryId(*((const unsigned __int16 **)this + 14));
              McTemplateU0q_EtwEventWriteTransfer(v20, (__int64)&TypeAhead_SearchHistoryResults_Stop, QueryId);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v30);
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v28);
        }
LABEL_28:
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v29);
      }
      v21 = (char *)pv;
      if ( pv )
      {
        if ( v25 )
        {
          v22 = 0LL;
          do
          {
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21[v22]);
            ++v7;
            v22 += 24LL;
            v21 = (char *)pv;
          }
          while ( v7 < v25 );
        }
        CoTaskMemFree(v21);
      }
    }
  }
  else
  {
    String = -2147024882;
  }
  CAutoArrayMemPtr<CSearchHistoryString>::~CAutoArrayMemPtr<CSearchHistoryString>(&v31);
  return (unsigned int)String;
}
