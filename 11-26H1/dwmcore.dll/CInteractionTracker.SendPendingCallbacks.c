/*
 * XREFs of ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker@@UEAAXXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker::SendPendingCallbacks(__m128 *this)
{
  unsigned __int64 v1; // rax
  __int64 v3; // rdi
  char v4; // di
  char v5; // r9
  __m128 *v6; // rsi
  __int32 v7; // eax
  float v8; // xmm2_4
  char v9; // al
  unsigned __int64 v10; // rax
  __int32 v11; // r8d
  __int64 v12; // rdx
  unsigned __int32 i; // edx
  __int64 v14; // rsi
  unsigned int ChannelCallbackId; // eax
  __int64 v16; // xmm0_8
  __int32 v17; // ecx
  __int64 v18; // xmm0_8
  __int64 v19; // rcx
  unsigned __int64 v20; // rax
  __int64 v21; // [rsp+20h] [rbp-58h]
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  __int32 v25; // [rsp+40h] [rbp-38h]
  __int64 v26; // [rsp+50h] [rbp-28h] BYREF
  __int32 v27; // [rsp+58h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-18h] BYREF
  __int64 v29; // [rsp+68h] [rbp-10h]

  v1 = this[3].m128_u64[1];
  if ( v1 && *(_DWORD *)(v1 + 116) && this[4].m128_i32[2] && (this[17].m128_i8[12] & 1) != 0 )
  {
    v6 = this + 6;
    v4 = this[7].m128_i32[2] && !*(_DWORD *)(this[6].m128_u64[0] + 24LL * (unsigned int)(this[7].m128_i32[2] - 1));
    CInteractionTracker::SendPendingStateChangeCallbacks(this, v4);
    if ( (this[37].m128_i8[4] & 2) != 0 || (this[5].m128_i8[4] & 1) != 0 )
    {
      v7 = this[12].m128_i32[0];
      v8 = this[15].m128_f32[0];
      v26 = this[11].m128_i64[1];
      v27 = v7;
      v9 = CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v26, v8);
      this[37].m128_i8[4] &= ~2u;
      v5 = v9;
      this[5].m128_i8[4] &= ~1u;
      if ( !v4 )
      {
        return;
      }
      v10 = v6->m128_u64[0];
      v11 = this[12].m128_i32[0];
      v12 = 3LL * (unsigned int)(v6[1].m128_i32[2] - 1);
      *(_QWORD *)(v10 + 8 * v12 + 4) = this[11].m128_u64[1];
      *(_DWORD *)(v10 + 8 * v12 + 12) = v11;
      *(_DWORD *)(v6->m128_u64[0] + 24LL * (unsigned int)(v6[1].m128_i32[2] - 1) + 16) = this[15].m128_i32[0];
    }
    else
    {
      v5 = 0;
      if ( !v4 )
      {
        return;
      }
    }
    if ( (this[37].m128_i8[4] & 0x40) == 0 && !v5 )
    {
      CInteractionTracker::SendPendingStateChangeCallbacks(this, 0);
    }
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this[1].m128_u64[1] + 6424) + 72LL))(
           *(_QWORD *)(this[1].m128_u64[1] + 6424),
           6LL);
    if ( v3 )
    {
      for ( i = 0; i < this[7].m128_i32[2]; ++i )
      {
        v14 = 3LL * i;
        if ( !*(_DWORD *)(this[6].m128_u64[0] + 24LL * i) )
        {
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
          v16 = this[11].m128_i64[1];
          v17 = this[12].m128_i32[0];
          v28 = ChannelCallbackId;
          v29 = this[4].m128_u32[2];
          v25 = this[18].m128_i32[0];
          v26 = v16;
          *(double *)&v18 = this[15].m128_f32[0];
          v27 = v17;
          LOWORD(v21) = 0;
          CoreUICallSend(v3, (__int64)&v28, 2LL, 6LL, v21, (__int64)&unk_18035B0C1, (__int64)&v26, v18, v25);
          v19 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
          v29 = this[4].m128_u32[2];
          v20 = this[6].m128_u64[0];
          v28 = v19;
          LODWORD(v24) = *(unsigned __int8 *)(v20 + 8 * v14 + 20);
          LODWORD(v23) = this[18].m128_i32[0];
          LOWORD(v22) = 3;
          CoreUICallSend(
            v3,
            (__int64)&v28,
            2LL,
            6LL,
            v22,
            (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_h46UUIl3h4HMOrIMgS6GCY5hO7A,
            v23,
            v24);
          break;
        }
      }
    }
    this[7].m128_i32[2] = 0;
  }
}
