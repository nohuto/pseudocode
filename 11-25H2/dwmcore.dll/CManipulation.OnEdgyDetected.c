/*
 * XREFs of ?OnEdgyDetected@CManipulation@@QEAAXPEBUEdgyDetectedParams@@@Z
 * Callers:
 *     ?s_OnReceiveInputThreadMessage@CInputManager@@KAJPEAXPEBXH@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?ShouldNotify@CNotificationResource@@IEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CManipulation::OnEdgyDetected(CManipulation *this, const struct EdgyDetectedParams *a2)
{
  CNotificationResource *v4; // rcx
  __int64 v5; // r10
  unsigned int ChannelCallbackId; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int16 v10; // dx
  __int64 v11; // r10
  __int64 v12; // [rsp+20h] [rbp-78h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  _QWORD v14[2]; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v15[3]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v16; // [rsp+80h] [rbp-18h]

  (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
    *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
    10LL);
  if ( CNotificationResource::ShouldNotify(this) )
  {
    if ( v5 )
    {
      ChannelCallbackId = CNotificationResource::GetChannelCallbackId(v4);
      v7 = *(_OWORD *)a2;
      v8 = *((_OWORD *)a2 + 1);
      v14[0] = ChannelCallbackId;
      v14[1] = *((unsigned int *)this + 18);
      v15[0] = v7;
      v9 = *((_OWORD *)a2 + 2);
      v15[1] = v8;
      *(_QWORD *)&v8 = *((_QWORD *)a2 + 6);
      LOWORD(v12) = v10;
      v15[2] = v9;
      v16 = v8;
      CoreUICallSend(v11, (__int64)v14, 2LL, 10LL, v12, (__int64)&unk_180343025, (__int64)v15, v13);
    }
  }
}
