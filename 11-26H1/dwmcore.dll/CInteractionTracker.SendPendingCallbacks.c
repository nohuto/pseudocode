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
  __int64 v7; // r9
  __int32 v8; // eax
  float v9; // xmm2_4
  char v10; // al
  unsigned __int64 v11; // rax
  __int32 v12; // r8d
  __int64 v13; // rdx
  unsigned __int32 i; // edx
  __int64 v15; // rsi
  unsigned int ChannelCallbackId; // eax
  __int64 v17; // xmm0_8
  __int32 v18; // ecx
  __int64 v19; // xmm0_8
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+30h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-40h]
  __int32 v26; // [rsp+40h] [rbp-38h]
  __int64 v27; // [rsp+50h] [rbp-28h] BYREF
  __int32 v28; // [rsp+58h] [rbp-20h]
  __int64 v29; // [rsp+60h] [rbp-18h] BYREF
  __int64 v30; // [rsp+68h] [rbp-10h]

  v1 = this[3].m128_u64[1];
  if ( v1 && *(_DWORD *)(v1 + 116) && this[4].m128_i32[2] && (this[17].m128_i8[12] & 1) != 0 )
  {
    v6 = this + 6;
    v4 = this[7].m128_i32[2] && !*(_DWORD *)(this[6].m128_u64[0] + 24LL * (unsigned int)(this[7].m128_i32[2] - 1));
    CInteractionTracker::SendPendingStateChangeCallbacks(this, v4);
    if ( (this[37].m128_i8[4] & 2) != 0 || (this[5].m128_i8[4] & 1) != 0 )
    {
      v7 = this[5].m128_i8[4] & 1;
      v8 = this[12].m128_i32[0];
      v9 = this[15].m128_f32[0];
      v27 = this[11].m128_i64[1];
      v28 = v8;
      v10 = CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v27, v9, v7);
      this[37].m128_i8[4] &= ~2u;
      v5 = v10;
      this[5].m128_i8[4] &= ~1u;
      if ( !v4 )
      {
        return;
      }
      v11 = v6->m128_u64[0];
      v12 = this[12].m128_i32[0];
      v13 = 3LL * (unsigned int)(v6[1].m128_i32[2] - 1);
      *(_QWORD *)(v11 + 8 * v13 + 4) = this[11].m128_u64[1];
      *(_DWORD *)(v11 + 8 * v13 + 12) = v12;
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
        v15 = 3LL * i;
        if ( !*(_DWORD *)(this[6].m128_u64[0] + 24LL * i) )
        {
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
          v17 = this[11].m128_i64[1];
          v18 = this[12].m128_i32[0];
          v29 = ChannelCallbackId;
          v30 = this[4].m128_u32[2];
          v26 = this[18].m128_i32[0];
          v27 = v17;
          *(double *)&v19 = this[15].m128_f32[0];
          v28 = v18;
          LOWORD(v22) = 0;
          CoreUICallSend(v3, (__int64)&v29, 2LL, 6LL, v22, (__int64)&unk_18035B0C1, (__int64)&v27, v19, v26);
          v20 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
          v30 = this[4].m128_u32[2];
          v21 = this[6].m128_u64[0];
          v29 = v20;
          LODWORD(v25) = *(unsigned __int8 *)(v21 + 8 * v15 + 20);
          LODWORD(v24) = this[18].m128_i32[0];
          LOWORD(v23) = 3;
          CoreUICallSend(
            v3,
            (__int64)&v29,
            2LL,
            6LL,
            v23,
            (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_h46UUIl3h4HMOrIMgS6GCY5hO7A,
            v24,
            v25);
          break;
        }
      }
    }
    this[7].m128_i32[2] = 0;
  }
}
