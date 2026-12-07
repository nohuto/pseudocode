/*
 * XREFs of ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker::SendPendingStateChangeCallbacks(__m128 *this, char a2)
{
  __int64 v4; // rax
  unsigned __int32 v5; // ecx
  bool v6; // zf
  __int64 v7; // r15
  __m128 *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r14
  int v11; // eax
  float v12; // xmm2_4
  int v13; // ecx
  int v14; // ecx
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int16 v17; // r11
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rdx
  __int16 v21; // r9
  __int64 v22; // r8
  unsigned __int64 v23; // rcx
  int v24; // eax
  float v25; // xmm2_4
  __int64 v26; // rcx
  unsigned int v27; // esi
  unsigned int v28; // esi
  int v29; // ecx
  unsigned int ChannelCallbackId; // eax
  __int64 v31; // rdx
  __int16 v32; // r10
  __int64 v33; // r8
  __int64 v34; // rax
  __m128 v35; // xmm3
  unsigned __int64 v36; // xmm0_8
  unsigned int v37; // eax
  int v38; // edx
  __m128i v39; // xmm5
  __int64 v40; // rax
  __m128i v41; // xmm4
  __int64 v42; // [rsp+20h] [rbp-F0h]
  __int64 v43; // [rsp+30h] [rbp-E0h]
  __int64 v44; // [rsp+38h] [rbp-D8h]
  __int64 v45; // [rsp+58h] [rbp-B8h]
  __int64 v46; // [rsp+68h] [rbp-A8h]
  __int64 v47; // [rsp+70h] [rbp-A0h]
  __int64 v48; // [rsp+78h] [rbp-98h]
  __int64 v49; // [rsp+80h] [rbp-90h]
  __int64 v50; // [rsp+90h] [rbp-80h] BYREF
  int v51; // [rsp+98h] [rbp-78h]
  __int64 v52; // [rsp+A0h] [rbp-70h] BYREF
  int v53; // [rsp+A8h] [rbp-68h]
  __int64 v54; // [rsp+B0h] [rbp-60h] BYREF
  int v55; // [rsp+B8h] [rbp-58h]
  unsigned __int64 v56; // [rsp+C0h] [rbp-50h] BYREF
  int v57; // [rsp+C8h] [rbp-48h]
  __int64 v58; // [rsp+D0h] [rbp-40h] BYREF
  int v59; // [rsp+D8h] [rbp-38h]
  _QWORD v60[2]; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD v61[2]; // [rsp+F0h] [rbp-20h] BYREF
  _QWORD v62[2]; // [rsp+100h] [rbp-10h] BYREF
  _QWORD v63[8]; // [rsp+110h] [rbp+0h] BYREF
  unsigned __int64 v64; // [rsp+150h] [rbp+40h]
  char v65[56]; // [rsp+158h] [rbp+48h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+B8h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(this[1].m128_u64[1] + 6424) + 72LL))(
         *(_QWORD *)(this[1].m128_u64[1] + 6424),
         6LL);
  v5 = this[7].m128_u32[2];
  v6 = a2 == 0;
  v7 = v4;
  v8 = this + 6;
  v9 = v5 - 1;
  if ( v6 )
  {
    v9 = v5;
  }
  v10 = 0LL;
  while ( (unsigned int)v10 < (unsigned int)v9 )
  {
    if ( this[17].m128_i32[2] )
    {
      v11 = *(_DWORD *)(v8->m128_u64[0] + 24 * v10 + 12);
      v12 = *(float *)(v8->m128_u64[0] + 24 * v10 + 16);
      v50 = *(_QWORD *)(v8->m128_u64[0] + 24 * v10 + 4);
      v51 = v11;
      CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v50, v12, 0LL);
    }
    v13 = *(_DWORD *)(v8->m128_u64[0] + 24 * v10);
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v29 = v14 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          if ( v7 )
          {
            ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
            v60[1] = this[4].m128_u32[2];
            LODWORD(v44) = *(unsigned __int8 *)(v31 + 24 * v10 + 20);
            LODWORD(v43) = this[18].m128_i32[0];
            v60[0] = ChannelCallbackId;
            LOWORD(v42) = v32;
            CoreUICallSend(v7, (__int64)v60, 2LL, 6LL, v42, v33, v43, v44);
          }
        }
        else
        {
          if ( (*(unsigned __int8 (__fastcall **)(__m128 *))(this->m128_u64[0] + 272))(this)
            || (*(unsigned __int8 (__fastcall **)(__m128 *))(this->m128_u64[0] + 488))(this) )
          {
            v34 = (*(__int64 (__fastcall **)(__m128 *, char *))(this->m128_u64[0] + 480))(this, v65);
            v35 = *(__m128 *)v34;
            v36 = *(_QWORD *)(v34 + 48);
          }
          else
          {
            v35 = this[8];
            v36 = this[11].m128_u64[0];
          }
          v64 = v36;
          if ( v7 )
          {
            v37 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
            LODWORD(v49) = v38;
            v61[0] = v37;
            v40 = this[4].m128_u32[2];
            v53 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 8));
            v61[1] = v40;
            v55 = _mm_cvtsi128_si32(_mm_srli_si128(v41, 8));
            v57 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v35, 8));
            v52 = v39.m128i_i64[0];
            LODWORD(v48) = this[18].m128_i32[0];
            LODWORD(v47) = BYTE5(v64);
            LODWORD(v46) = BYTE4(v64);
            LODWORD(v45) = (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v39, 12));
            v54 = v41.m128i_i64[0];
            v56 = v35.m128_u64[0];
            LOWORD(v42) = 1;
            CoreUICallSend(
              v7,
              (__int64)v61,
              2LL,
              6LL,
              v42,
              (__int64)&unk_18035B0C8,
              (__int64)&v56,
              COERCE__INT64(_mm_shuffle_ps(v35, v35, 255).m128_f32[0]),
              &v54,
              _mm_shuffle_ps((__m128)v41, (__m128)v41, 255).m128_f32[0],
              &v52,
              v45,
              *(float *)&v64,
              v46,
              v47,
              v48,
              v49);
          }
          if ( this[11].m128_i8[6] )
          {
            this[11].m128_i8[6] = 0;
          }
        }
      }
      else if ( v7 )
      {
        v15 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
        v62[1] = this[4].m128_u32[2];
        LODWORD(v44) = *(unsigned __int8 *)(v16 + 24 * v10 + 20);
        LODWORD(v43) = this[18].m128_i32[0];
        v62[0] = v15;
        LOWORD(v42) = v17;
        CoreUICallSend(v7, (__int64)v62, 2LL, 6LL, v42, v18, v43, v44);
      }
    }
    else
    {
      if ( v7 )
      {
        v19 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)this);
        v63[1] = this[4].m128_u32[2];
        LODWORD(v44) = *(unsigned __int8 *)(v20 + 24 * v10 + 20);
        LODWORD(v43) = this[18].m128_i32[0];
        LOWORD(v42) = v21;
        v63[0] = v19;
        CoreUICallSend(v7, (__int64)v63, 2LL, 6LL, v42, v22, v43, v44);
      }
      this[18].m128_i32[0] = 0;
    }
    if ( !this[17].m128_i32[2] )
    {
      v23 = this[6].m128_u64[0];
      v24 = *(_DWORD *)(v23 + 24 * v10 + 12);
      v25 = *(float *)(v23 + 24 * v10 + 16);
      v58 = *(_QWORD *)(v23 + 24 * v10 + 4);
      v59 = v24;
      CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v58, v25, 0LL);
    }
    v26 = 3 * v10;
    v10 = (unsigned int)(v10 + 1);
    this[17].m128_i32[2] = *(_DWORD *)(this[6].m128_u64[0] + 8 * v26);
  }
  if ( (_DWORD)v9 )
  {
    v27 = this[7].m128_u32[2];
    if ( (unsigned int)v9 > v27 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x23Bu, 0LL);
    }
    else
    {
      v28 = v27 - v9;
      if ( v28 )
      {
        memmove_0((void *)v8->m128_u64[0], (const void *)(v8->m128_u64[0] + 24 * v9), 24LL * v28);
      }
      v8[1].m128_i32[2] = v28;
    }
  }
}
