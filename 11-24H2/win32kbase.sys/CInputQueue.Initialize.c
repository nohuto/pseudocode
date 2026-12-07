/*
 * XREFs of ?Initialize@CInputQueue@@IEAAJPEAUHWND__@@UtagMsgRoutingInfo@@@Z
 * Callers:
 *     ?Create@CInputQueue@@SAJW4CompositionInputQueueType@@PEAUHWND__@@UtagMsgRoutingInfo@@W4CompositionInputFlags@@PEAPEAV1@@Z
 * Callees:
 *     Feature_1218869563__private_IsEnabledDeviceUsageNoInline
 *     UserGetWindowThreadProcessId
 *     UserValidateAndAttachQueueToInputWindowApiExt
 */

__int64 __fastcall CInputQueue::Initialize(__int64 a1, __int64 a2, __int64 a3)
{
  int v7; // edi
  bool v8; // zf
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int64 v15; // xmm0_8
  int v16; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_DWORD *)(a1 + 12) == 3 )
  {
    v16 = 0;
    UserGetWindowThreadProcessId(a2, &v16, a3);
    if ( !v16 || *(_DWORD *)a3 != v16 )
    {
      return 3221225485LL;
    }
  }
  v7 = 0;
  v8 = (unsigned int)Feature_1218869563__private_IsEnabledDeviceUsageNoInline() == 0;
  v11 = *(_DWORD *)(a1 + 12) - 2;
  if ( v8 )
  {
    if ( v11 > 1 || (v7 = UserValidateAndAttachQueueToInputWindowApiExt(a2, a1, v9, v10), v7 >= 0) )
    {
      v14 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(a1 + 24) = *(_OWORD *)a3;
      *(_QWORD *)(a1 + 16) = a2;
      v15 = *(_QWORD *)(a3 + 32);
      *(_OWORD *)(a1 + 40) = v14;
      *(_QWORD *)(a1 + 56) = v15;
    }
  }
  else
  {
    v12 = *(_OWORD *)a3;
    v13 = *(_OWORD *)(a3 + 16);
    *(_QWORD *)(a1 + 16) = a2;
    *(_OWORD *)(a1 + 24) = v12;
    *(_QWORD *)&v12 = *(_QWORD *)(a3 + 32);
    *(_OWORD *)(a1 + 40) = v13;
    *(_QWORD *)(a1 + 56) = v12;
    if ( v11 <= 1 )
    {
      v7 = UserValidateAndAttachQueueToInputWindowApiExt(a2, a1, v9, v10);
      if ( v7 < 0 )
      {
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_OWORD *)(a1 + 24) = 0LL;
        *(_OWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 56) = 0LL;
      }
    }
  }
  return (unsigned int)v7;
}
