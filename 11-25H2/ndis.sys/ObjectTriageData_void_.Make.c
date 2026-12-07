/*
 * XREFs of ?Make@?$ObjectTriageData@X@@SAJPEAXPEBU?$TriageDataCollector@X@@_KPEAPEAVTriageData@@@Z
 * Callers:
 *     ?ndisInitializeGlobalTriageData@@YAXXZ
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakeSizedPoolPtrNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@YA?AV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@K_K@Z
 *     ??0TriageData@@IEAA@$$QEAV?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@P6AXPEBUBugcheckParameters@@PEAVTriageDataArray@@PEAX@Z3@Z
 *     ??4?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?DuplicateCollectorsArray@?$ObjectTriageData@X@@CAJPEBU?$TriageDataCollector@X@@_KAEAV?$unique_any_array_ptr@U?$TriageDataCollector@X@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@X@@Uempty_deleter@wil@@_K@wil@@@Z
 *     ?Register@TriageData@@IEAAJXZ
 *     ?reset@?$unique_any_array_ptr@U?$TriageDataCollector@U_NDIS_M_DRIVER_BLOCK@@@@UTriageDataCollectorArrayDeleter@?$ObjectTriageData@U_NDIS_M_DRIVER_BLOCK@@@@Uempty_deleter@wil@@_K@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_KTRIAGE_DUMP_DATA_ARRAY@@U?$KFreePoolNP@U_KTRIAGE_DUMP_DATA_ARRAY@@@@@wistd@@QEAAXPEAU_KTRIAGE_DUMP_DATA_ARRAY@@@Z
 *     ?reset@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@@@wistd@@QEAAXPEAV?$ObjectTriageData@U_NDIS_FILTER_BLOCK@@@@@Z
 */

__int64 ObjectTriageData<void>::Make(void *a1, __int64 a2, ...)
{
  _DWORD *v2; // r9
  __int64 v3; // rbx
  _DWORD *v4; // rcx
  SIZE_T i; // rdx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  unsigned int v8; // edi
  unsigned int v10; // eax
  ULONG v11; // ebx
  void **SizedPoolPtr; // rax
  unsigned __int32 v13; // ebx
  _QWORD *Pool2; // rax
  TriageData_vtbl *v15; // rcx
  TriageData *v16; // r9
  _KTRIAGE_DUMP_DATA_ARRAY *v17; // rcx
  struct TriageData *v18; // rbx
  unsigned __int32 v19; // eax
  TriageData_vtbl *v20; // [rsp+20h] [rbp-10h] BYREF
  _KTRIAGE_DUMP_DATA_ARRAY *v21; // [rsp+28h] [rbp-8h]
  void *v22; // [rsp+50h] [rbp+20h] BYREF
  PKTRIAGE_DUMP_DATA_ARRAY KtriageDumpDataArray; // [rsp+60h] [rbp+30h] BYREF
  va_list KtriageDumpDataArraya; // [rsp+60h] [rbp+30h]
  TriageData *v25; // [rsp+68h] [rbp+38h] BYREF
  va_list va1; // [rsp+68h] [rbp+38h]
  va_list va2; // [rsp+70h] [rbp+40h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(KtriageDumpDataArraya, a2);
  KtriageDumpDataArray = va_arg(va1, PKTRIAGE_DUMP_DATA_ARRAY);
  va_copy(va2, va1);
  v25 = va_arg(va2, TriageData *);
  v22 = a1;
  ndisGlobalTriageData = 0LL;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  v20 = 0LL;
  v21 = 0LL;
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>((PKTRIAGE_DUMP_DATA_ARRAY *)KtriageDumpDataArraya);
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>((TriageData **)va1);
  LODWORD(v3) = 0;
  v4 = v2;
  for ( i = 0LL; i < 9; ++i )
  {
    v6 = v3 + *v4;
    if ( v6 < (unsigned int)v3 )
    {
      goto LABEL_17;
    }
    v3 = v6;
    v4 += 4;
  }
  v8 = ObjectTriageData<void>::DuplicateCollectorsArray(v2, i, (PVOID *)&v20);
  if ( v8 )
  {
    wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
      (TriageData **)va1,
      0LL);
    wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
      (void **)KtriageDumpDataArraya,
      0LL);
    wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v20);
    return v8;
  }
  v10 = 16 * v3;
  if ( (unsigned __int64)(16 * v3) <= 0xFFFFFFFF && v10 + 48 >= v10 )
  {
    v11 = v10 + 48;
    SizedPoolPtr = (void **)MakeSizedPoolPtrNP<_KTRIAGE_DUMP_DATA_ARRAY>(&v22, v7, v10 + 48);
    wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::operator=(
      (void **)KtriageDumpDataArraya,
      SizedPoolPtr);
    wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(&v22, 0LL);
    if ( KtriageDumpDataArray )
    {
      v13 = KeInitializeTriageDumpDataArray(KtriageDumpDataArray, v11);
      if ( v13 )
      {
LABEL_16:
        wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
          (TriageData **)va1,
          0LL);
        wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
          (void **)KtriageDumpDataArraya,
          0LL);
        wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v20);
        return v13;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'rTdN');
      if ( Pool2 )
      {
        TriageData::TriageData(Pool2, (__int64 *)KtriageDumpDataArraya, (__int64)ObjectTriageData<void>::Callback);
        v15 = v20;
        v20 = 0LL;
        v16->__vftable = (TriageData_vtbl *)&ObjectTriageData<_NDIS_PROTOCOL_BLOCK>::`vftable';
        v16[1].__vftable = v15;
        v17 = v21;
        v21 = 0LL;
        v16[1].m_triageDumpDataArray.__ptr_.__value_ = v17;
        v16[1].m_callbackRecord.Entry.Flink = 0LL;
        wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
          (TriageData **)va1,
          v16);
        v18 = v25;
        v19 = TriageData::Register(v25);
        if ( !v19 )
        {
          v25 = 0LL;
          ndisGlobalTriageData = v18;
          wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
            (TriageData **)va1,
            0LL);
          wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
            (void **)KtriageDumpDataArraya,
            0LL);
          wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v20);
          return 0LL;
        }
        v13 = v19;
        goto LABEL_16;
      }
    }
    v13 = -1073741670;
    goto LABEL_16;
  }
LABEL_17:
  wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_BLOCK>>>::reset(
    (TriageData **)va1,
    0LL);
  wistd::unique_ptr<_KTRIAGE_DUMP_DATA_ARRAY,KFreePoolNP<_KTRIAGE_DUMP_DATA_ARRAY>>::reset(
    (void **)KtriageDumpDataArraya,
    0LL);
  wil::unique_any_array_ptr<TriageDataCollector<_NDIS_M_DRIVER_BLOCK>,ObjectTriageData<_NDIS_M_DRIVER_BLOCK>::TriageDataCollectorArrayDeleter,wil::empty_deleter,unsigned __int64>::reset((__int64)&v20);
  return 3221225621LL;
}
