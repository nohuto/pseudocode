/*
 * XREFs of _lambda_08dcb6601af1a7513701b4ad78028994_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::Run
 * Callees:
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z
 */

void __fastcall lambda_08dcb6601af1a7513701b4ad78028994_::operator()(
        __int64 *a1,
        __int64 a2,
        LAYOUT_QUEUE_ENTRY *a3,
        __int64 a4)
{
  __int64 v5; // rax
  CJsonSerializer *v6; // rbx
  struct IObjectArray *v7; // rdx
  __int64 v8; // rax
  CJsonSerializer *v9; // rbx
  double v10; // xmm2_8
  struct IObjectArray *v11; // rdx
  unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]

  if ( (int)CUploadQueueManager::EnqueueGroupLayoutEvent(
              *(_QWORD *)(*a1 + 496),
              (const WCHAR *)a1[1],
              a3,
              a4,
              (__int64 *)a1[6]) >= 0 )
  {
    v5 = *a1;
    v15 = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v6 = *(CJsonSerializer **)(v5 + 504);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
    v7 = (struct IObjectArray *)a1[6];
    v16 = -1LL;
    v17 = -1LL;
    if ( (int)CJsonSerializer::SerializeLocalFeatureInfo(v6, v7, (const wchar_t **)&v15) >= 0
      && (int)CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(*a1 + 496), a1[1], (__int64)v15, 2) >= 0 )
    {
      v8 = *a1;
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0LL;
      v9 = *(CJsonSerializer **)(v8 + 504);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      v10 = *((double *)a1 + 7);
      v11 = (struct IObjectArray *)a1[8];
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)CJsonSerializer::SerializeLocalWeightInfo(v9, v11, v10, (const wchar_t **)&v12) >= 0 )
      {
        CUploadQueueManager::_EnqueueRegularXLSEvent(*(RTL_SRWLOCK **)(*a1 + 496), a1[1], (__int64)v12, 2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  }
}
