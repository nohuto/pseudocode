/*
 * XREFs of ?Make@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@SAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU?$TriageDataCollector@U_NDIS_MINIPORT_BLOCK@@@@_KPEAPEAVTriageData@@@Z
 * Callers:
 *     ndisRegisterMiniportTriageData
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakeSizedPoolPtrNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@YA?AV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@K_K@Z
 *     ??0TriageData@@IEAA@$$QEAV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@P6AXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z3@Z
 *     ??4?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DuplicateCollectorsArray@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@CAJPEBU?$TriageDataCollector@U_NDIS_MINIPORT_BLOCK@@@@_KAEAV?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_MINIPORT_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_MINIPORT_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@@Z
 *     ?Register@TriageData@@IEAAJXZ
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAXPEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?reset@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@@@wistd@@QEAAXPEAV?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@Z
 */

__int64 __fastcall ObjectTriageData<_NDIS_MINIPORT_BLOCK>::Make(
        _LIST_ENTRY *a1,
        __int64 a2,
        TriageData *a3,
        TriageData **a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _DWORD *v9; // r10
  __int64 v10; // rbx
  _DWORD *v11; // rcx
  SIZE_T i; // rdx
  unsigned int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // esi
  unsigned int v17; // eax
  ULONG v18; // ebx
  void **SizedPoolPtr; // rax
  unsigned __int32 v20; // ebx
  _QWORD *Pool2; // rax
  TriageData_vtbl *v22; // rcx
  TriageData *v23; // r9
  _KTRIAGE_DUMP_DATA_ARRAY *v24; // rcx
  TriageData *v25; // rbx
  unsigned __int32 v26; // eax
  void *v27; // [rsp+20h] [rbp-20h] BYREF
  TriageData_vtbl *v28; // [rsp+28h] [rbp-18h] BYREF
  _KTRIAGE_DUMP_DATA_ARRAY *v29; // [rsp+30h] [rbp-10h]
  TriageData *v30; // [rsp+70h] [rbp+30h] BYREF
  PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray; // [rsp+78h] [rbp+38h] BYREF

  v30 = a3;
  if ( !a4 )
  {
    return 3221225485LL;
  }
  *a4 = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v28 = 0LL;
  v29 = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&KtriageDumpDataArray);
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&v30);
  LODWORD(v10) = 0;
  v11 = v9;
  for ( i = 0LL; i < 0x23; ++i )
  {
    v13 = v10 + *v11;
    if ( v13 < (unsigned int)v10 )
    {
      goto LABEL_18;
    }
    v10 = v13;
    v11 += 4;
  }
  v15 = ObjectTriageData<_NDIS_MINIPORT_BLOCK>::DuplicateCollectorsArray(v9, i, (PVOID *)&v28);
  if ( v15 )
  {
    wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
      &v30,
      0LL);
    wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
      (void **)&KtriageDumpDataArray,
      0LL);
    wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v28);
    return v15;
  }
  v17 = 16 * v10;
  if ( (unsigned __int64)(16 * v10) <= 0xFFFFFFFF && v17 + 48 >= v17 )
  {
    v18 = v17 + 48;
    SizedPoolPtr = (void **)MakeSizedPoolPtrNP<_KTRIAGE_DUMP_DATA_ARRAY>(&v27, v14, v17 + 48);
    wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::operator=(
      (void **)&KtriageDumpDataArray,
      SizedPoolPtr);
    wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(&v27, 0LL);
    if ( KtriageDumpDataArray )
    {
      v20 = KeInitializeTriageDumpDataArray(KtriageDumpDataArray, v18);
      if ( v20 )
      {
LABEL_17:
        wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
          &v30,
          0LL);
        wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
          (void **)&KtriageDumpDataArray,
          0LL);
        wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v28);
        return v20;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'rTdN');
      if ( Pool2 )
      {
        TriageData::TriageData(Pool2, (__int64 *)&KtriageDumpDataArray);
        v22 = v28;
        v28 = 0LL;
        v23->__vftable = (TriageData_vtbl *)&ObjectTriageData<_NDIS_PROTOCOL_BLOCK>::`vftable';
        v23[1].__vftable = v22;
        v24 = v29;
        v29 = 0LL;
        v23[1].m_triageDumpDataArray.__ptr_.__value_ = v24;
        v23[1].m_callbackRecord.Entry.Flink = a1;
        wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
          &v30,
          v23);
        v25 = v30;
        v26 = TriageData::Register(v30);
        if ( !v26 )
        {
          v30 = 0LL;
          *a4 = v25;
          wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
            &v30,
            0LL);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
            (void **)&KtriageDumpDataArray,
            0LL);
          wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v28);
          return 0LL;
        }
        v20 = v26;
        goto LABEL_17;
      }
    }
    v20 = -1073741670;
    goto LABEL_17;
  }
LABEL_18:
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
    &v30,
    0LL);
  wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
    (void **)&KtriageDumpDataArray,
    0LL);
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((TriageData *)&v28);
  return 3221225621LL;
}
