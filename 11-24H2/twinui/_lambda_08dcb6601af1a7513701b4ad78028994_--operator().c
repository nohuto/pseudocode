/*
 * XREFs of _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801819C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___::Run @ 0x18018B870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_08dcb6601af1a7513701b4ad78028994___--Run.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x18019999C (-SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x180199CAC (-SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z.c)
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x18019EBAC (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z.c)
 *     ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x18019F760 (-_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z.c)
 */

void __fastcall lambda_08dcb6601af1a7513701b4ad78028994_::operator()(double *a1)
{
  double v2; // rax
  CJsonSerializer *v3; // rbx
  struct IObjectArray *v4; // rdx
  __int64 v5; // rax
  CJsonSerializer *v6; // rbx
  double v7; // xmm2_8
  struct IObjectArray *v8; // rdx
  unsigned __int16 *v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h]
  __int64 v14; // [rsp+58h] [rbp-8h]

  if ( (int)CUploadQueueManager::EnqueueGroupLayoutEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *((_QWORD *)a1 + 1)) >= 0 )
  {
    v2 = *a1;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v3 = *(CJsonSerializer **)(*(_QWORD *)&v2 + 504LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v4 = (struct IObjectArray *)*((_QWORD *)a1 + 6);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)CJsonSerializer::SerializeLocalFeatureInfo(v3, v4, &v12) >= 0
      && (int)CUploadQueueManager::_EnqueueRegularXLSEvent(
                *(_QWORD *)(*(_QWORD *)a1 + 496LL),
                *((_QWORD *)a1 + 1),
                v12,
                2LL) >= 0 )
    {
      v5 = *(_QWORD *)a1;
      v9 = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      v6 = *(CJsonSerializer **)(v5 + 504);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
      v7 = a1[7];
      v8 = (struct IObjectArray *)*((_QWORD *)a1 + 8);
      v10 = -1LL;
      v11 = -1LL;
      if ( (int)CJsonSerializer::SerializeLocalWeightInfo(v6, v8, v7, &v9) >= 0 )
        CUploadQueueManager::_EnqueueRegularXLSEvent(*(_QWORD *)(*(_QWORD *)a1 + 496LL), *((_QWORD *)a1 + 1), v9, 2LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
}
