/*
 * XREFs of ?SendPendingCallbacks@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ?NotifyExpressionProcessingComplete@CInteractionTracker2@@UEAAXXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?SendPendingStateChangeCallbacks@CInteractionTracker2@@AEAAX_N@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@M_N@Z
 *     ?ShouldNotify@CInteractionTracker2@@AEAA_NUDCOMPOSITION_PROPERTY_ID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::SendPendingCallbacks(__m128 *this)
{
  __m128 *v2; // rdi
  char v3; // si
  char v4; // r9
  char v5; // al
  unsigned __int64 v6; // rax
  __int32 v7; // r8d
  __int64 v8; // rdx
  __int64 v9; // rsi
  unsigned __int32 i; // edx
  __int64 v11; // rdi
  unsigned int ChannelCallbackId; // eax
  unsigned __int64 v13; // xmm0_8
  __int32 v14; // ecx
  __int64 v15; // xmm0_8
  __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+30h] [rbp-58h]
  __int64 v21; // [rsp+38h] [rbp-50h]
  __int32 v22; // [rsp+40h] [rbp-48h]
  unsigned __int64 v23; // [rsp+50h] [rbp-38h] BYREF
  __int32 v24; // [rsp+58h] [rbp-30h]
  __int64 v25; // [rsp+60h] [rbp-28h] BYREF
  __int64 v26; // [rsp+68h] [rbp-20h]

  if ( CInteractionTracker2::ShouldNotify((CNotificationResource *)this, 73LL) )
  {
    v2 = this + 6;
    if ( !this[7].m128_i32[2]
      || (v3 = 1, *(_DWORD *)(this[6].m128_u64[0] + 24LL * (unsigned int)(this[7].m128_i32[2] - 1))) )
    {
      v3 = 0;
    }
    CInteractionTracker2::SendPendingStateChangeCallbacks(this, v3);
    if ( (this[51].m128_i8[12] & 4) != 0 || (this[5].m128_i8[4] & 1) != 0 )
    {
      v5 = CInteractionTracker2::SendValuesChangedCallbackIfNecessary(
             (CInteractionTracker2 *)this,
             (const struct D2DVector3 *)&this[26].m128_u16[4],
             this[30].m128_f32[0]);
      this[51].m128_i8[12] &= ~4u;
      v4 = v5;
      this[5].m128_i8[4] &= ~1u;
      if ( !v3 )
      {
        return;
      }
      v6 = v2->m128_u64[0];
      v7 = this[27].m128_i32[0];
      v8 = 3LL * (unsigned int)(this[7].m128_i32[2] - 1);
      *(_QWORD *)(v6 + 8 * v8 + 4) = this[26].m128_u64[1];
      *(_DWORD *)(v6 + 8 * v8 + 12) = v7;
      *(_DWORD *)(v2->m128_u64[0] + 24LL * (unsigned int)(this[7].m128_i32[2] - 1) + 16) = this[30].m128_i32[0];
    }
    else
    {
      v4 = 0;
      if ( !v3 )
      {
        return;
      }
    }
    if ( this[51].m128_i8[12] >= 0 && !v4 )
    {
      CInteractionTracker2::SendPendingStateChangeCallbacks(this, 0);
    }
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this[1].m128_u64[1] + 6424) + 72LL))(
           *(_QWORD *)(this[1].m128_u64[1] + 6424),
           6LL);
    if ( v9 )
    {
      for ( i = 0; i < this[7].m128_i32[2]; ++i )
      {
        v11 = 3LL * i;
        if ( !*(_DWORD *)(this[6].m128_u64[0] + 24LL * i) )
        {
          ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
          v13 = this[26].m128_u64[1];
          v14 = this[27].m128_i32[0];
          v25 = ChannelCallbackId;
          v26 = this[4].m128_u32[2];
          v22 = this[32].m128_i32[3];
          v23 = v13;
          *(double *)&v15 = this[30].m128_f32[0];
          v24 = v14;
          LOWORD(v18) = 0;
          CoreUICallSend(v9, (__int64)&v25, 2LL, 6LL, v18, (__int64)&unk_18035B0C1, (__int64)&v23, v15, v22);
          v16 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
          v26 = this[4].m128_u32[2];
          v17 = this[6].m128_u64[0];
          v25 = v16;
          LODWORD(v21) = *(unsigned __int8 *)(v17 + 8 * v11 + 20);
          LODWORD(v20) = this[32].m128_i32[3];
          LOWORD(v19) = 3;
          CoreUICallSend(
            v9,
            (__int64)&v25,
            2LL,
            6LL,
            v19,
            (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_h46UUIl3h4HMOrIMgS6GCY5hO7A,
            v20,
            v21);
          break;
        }
      }
    }
    this[7].m128_i32[2] = 0;
  }
}
