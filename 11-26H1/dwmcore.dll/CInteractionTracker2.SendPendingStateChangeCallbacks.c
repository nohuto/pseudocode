/*
 * XREFs of ?SendPendingStateChangeCallbacks@CInteractionTracker2@@AEAAX_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker2@@AEAAXXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker2@@AEAA_NAEBUD2DVector3@@M_N@Z
 *     ?ShiftLeft@?$DynArray@UPendingStateChangeInfo@CInteractionTrackerBase@@$0A@@@QEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker2::SendPendingStateChangeCallbacks(__m128 *this, char a2)
{
  __m128 *v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // r12d
  __int64 v7; // r14
  __int64 v8; // rbx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 ChannelCallbackId; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __m128 v15; // xmm3
  unsigned __int64 v16; // xmm0_8
  __int64 v17; // rax
  unsigned int v18; // eax
  int v19; // edx
  __m128i v20; // xmm5
  __int64 v21; // rax
  __m128i v22; // xmm4
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-F0h]
  __int64 v31; // [rsp+30h] [rbp-E0h]
  __int64 v32; // [rsp+38h] [rbp-D8h]
  __int64 v33; // [rsp+58h] [rbp-B8h]
  __int64 v34; // [rsp+68h] [rbp-A8h]
  __int64 v35; // [rsp+70h] [rbp-A0h]
  __int64 v36; // [rsp+78h] [rbp-98h]
  __int64 v37; // [rsp+80h] [rbp-90h]
  __int64 v38; // [rsp+90h] [rbp-80h] BYREF
  int v39; // [rsp+98h] [rbp-78h]
  __int64 v40; // [rsp+A0h] [rbp-70h] BYREF
  int v41; // [rsp+A8h] [rbp-68h]
  unsigned __int64 v42; // [rsp+B0h] [rbp-60h] BYREF
  int v43; // [rsp+B8h] [rbp-58h]
  _QWORD v44[2]; // [rsp+C0h] [rbp-50h] BYREF
  _QWORD v45[2]; // [rsp+D0h] [rbp-40h] BYREF
  _QWORD v46[2]; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD v47[8]; // [rsp+F0h] [rbp-20h] BYREF
  unsigned __int64 v48; // [rsp+130h] [rbp+20h]
  char v49[56]; // [rsp+138h] [rbp+28h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+98h]

  v4 = this + 6;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this[1].m128_u64[1] + 6424) + 72LL))(
         *(_QWORD *)(this[1].m128_u64[1] + 6424),
         6LL);
  v6 = this[7].m128_i32[2] - 1;
  if ( !a2 )
  {
    v6 = this[7].m128_u32[2];
  }
  v7 = 0LL;
  while ( (unsigned int)v7 < v6 )
  {
    v8 = 24 * v7;
    if ( this[32].m128_i32[2] )
    {
      CInteractionTracker2::SendValuesChangedCallbackIfNecessary(
        (CInteractionTracker2 *)this,
        (const struct D2DVector3 *)(v8 + v4->m128_u64[0] + 4),
        *(float *)(v8 + v4->m128_u64[0] + 16));
    }
    v9 = *(_DWORD *)(v8 + v4->m128_u64[0]);
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          if ( v5 )
          {
            ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
            v44[1] = this[4].m128_u32[2];
            LODWORD(v32) = *(unsigned __int8 *)(v8 + v13 + 20);
            LODWORD(v31) = this[32].m128_i32[3];
            LOWORD(v30) = 5;
            v44[0] = ChannelCallbackId;
            CoreUICallSend(v5, (__int64)v44, 2LL, 6LL, v30, v14, v31, v32);
          }
        }
        else
        {
          if ( (*(unsigned __int8 (__fastcall **)(__m128 *))(this->m128_u64[0] + 272))(this)
            || (*(unsigned __int8 (__fastcall **)(__m128 *))(this->m128_u64[0] + 488))(this) )
          {
            v17 = (*(__int64 (__fastcall **)(__m128 *, char *))(this->m128_u64[0] + 480))(this, v49);
            v15 = *(__m128 *)v17;
            v16 = *(_QWORD *)(v17 + 48);
          }
          else
          {
            v15 = this[8];
            v16 = this[11].m128_u64[0];
          }
          v48 = v16;
          if ( v5 )
          {
            v18 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
            LODWORD(v37) = v19;
            v45[0] = v18;
            v21 = this[4].m128_u32[2];
            v39 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8));
            v45[1] = v21;
            v41 = _mm_cvtsi128_si32(_mm_srli_si128(v22, 8));
            v43 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v15, 8));
            v38 = v20.m128i_i64[0];
            LODWORD(v36) = this[32].m128_i32[3];
            LODWORD(v35) = BYTE5(v48);
            LODWORD(v34) = BYTE4(v48);
            LODWORD(v33) = (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v20, 12));
            v40 = v22.m128i_i64[0];
            v42 = v15.m128_u64[0];
            LOWORD(v30) = 1;
            CoreUICallSend(
              v5,
              (__int64)v45,
              2LL,
              6LL,
              v30,
              (__int64)&unk_18035B0C8,
              (__int64)&v42,
              COERCE__INT64(_mm_shuffle_ps(v15, v15, 255).m128_f32[0]),
              &v40,
              _mm_shuffle_ps((__m128)v22, (__m128)v22, 255).m128_f32[0],
              &v38,
              v33,
              *(float *)&v48,
              v34,
              v35,
              v36,
              v37);
          }
          if ( this[11].m128_i8[6] )
          {
            this[11].m128_i8[6] = 0;
          }
        }
      }
      else if ( v5 )
      {
        v23 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
        v46[1] = this[4].m128_u32[2];
        LODWORD(v32) = *(unsigned __int8 *)(v8 + v24 + 20);
        LODWORD(v31) = this[32].m128_i32[3];
        LOWORD(v30) = 4;
        v46[0] = v23;
        CoreUICallSend(v5, (__int64)v46, 2LL, 6LL, v30, v25, v31, v32);
      }
    }
    else
    {
      if ( v5 )
      {
        v26 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
        v47[1] = this[4].m128_u32[2];
        LODWORD(v32) = *(unsigned __int8 *)(v8 + v27 + 20);
        LODWORD(v31) = this[32].m128_i32[3];
        v47[0] = v26;
        LOWORD(v30) = 3;
        CoreUICallSend(v5, (__int64)v47, 2LL, 6LL, v30, v28, v31, v32);
      }
      this[32].m128_i32[3] = 0;
    }
    if ( !this[32].m128_i32[2] )
    {
      CInteractionTracker2::SendValuesChangedCallbackIfNecessary(
        (CInteractionTracker2 *)this,
        (const struct D2DVector3 *)(this[6].m128_u64[0] + 4 + 24 * v7),
        *(float *)(this[6].m128_u64[0] + 24 * v7 + 16));
    }
    v29 = 3 * v7;
    v7 = (unsigned int)(v7 + 1);
    this[32].m128_i32[2] = *(_DWORD *)(this[6].m128_u64[0] + 8 * v29);
  }
  DynArray<CInteractionTrackerBase::PendingStateChangeInfo,0>::ShiftLeft((__int64)&this[6], v6);
}
