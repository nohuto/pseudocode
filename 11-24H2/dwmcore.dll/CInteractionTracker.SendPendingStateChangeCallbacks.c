/*
 * XREFs of ?SendPendingStateChangeCallbacks@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ?SendPendingCallbacks@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?AreInteractionAnimationsAlive@CInteractionTracker@@QEBA_NXZ
 *     ?CalculateInertiaCallbackValues@CInteractionTracker@@AEAA?AUInertiaCallbackValues@@XZ
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?HasDefaultAnimations@CInteractionTracker@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendValuesChangedCallbackIfNecessary@CInteractionTracker@@AEAA_NUD2DVector3@@M_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 *     ModuleFailFastForHRESULT
 */

void __fastcall CInteractionTracker::SendPendingStateChangeCallbacks(CInteractionTracker *this, char a2)
{
  __int64 v4; // rax
  unsigned int v5; // ecx
  bool v6; // zf
  __int64 v7; // r15
  char *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r14
  unsigned int v11; // esi
  unsigned int v12; // esi
  int v13; // eax
  float v14; // xmm2_4
  int v15; // ecx
  int v16; // ecx
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int16 v19; // r9
  __int64 v20; // r8
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int16 v23; // r10
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  float v27; // xmm2_4
  __int64 v28; // rcx
  int v29; // ecx
  unsigned int ChannelCallbackId; // eax
  __int64 v31; // rdx
  __int16 v32; // r11
  __int64 v33; // r8
  CInteractionTracker *v34; // rcx
  __int64 v35; // rax
  __m128 v36; // xmm3
  __int64 v37; // xmm0_8
  unsigned int v38; // eax
  int v39; // edx
  __m128i v40; // xmm5
  __int64 v41; // rax
  __m128i v42; // xmm4
  __int64 v43; // [rsp+20h] [rbp-F0h]
  __int64 v44; // [rsp+30h] [rbp-E0h]
  __int64 v45; // [rsp+38h] [rbp-D8h]
  __int64 v46; // [rsp+58h] [rbp-B8h]
  __int64 v47; // [rsp+68h] [rbp-A8h]
  __int64 v48; // [rsp+70h] [rbp-A0h]
  __int64 v49; // [rsp+78h] [rbp-98h]
  __int64 v50; // [rsp+80h] [rbp-90h]
  __int64 v51; // [rsp+90h] [rbp-80h] BYREF
  int v52; // [rsp+98h] [rbp-78h]
  __int64 v53; // [rsp+A0h] [rbp-70h] BYREF
  int v54; // [rsp+A8h] [rbp-68h]
  __int64 v55; // [rsp+B0h] [rbp-60h] BYREF
  int v56; // [rsp+B8h] [rbp-58h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-50h] BYREF
  int v58; // [rsp+C8h] [rbp-48h]
  __int64 v59; // [rsp+D0h] [rbp-40h] BYREF
  int v60; // [rsp+D8h] [rbp-38h]
  _QWORD v61[2]; // [rsp+E0h] [rbp-30h] BYREF
  _QWORD v62[2]; // [rsp+F0h] [rbp-20h] BYREF
  _QWORD v63[2]; // [rsp+100h] [rbp-10h] BYREF
  _QWORD v64[8]; // [rsp+110h] [rbp+0h] BYREF
  __int64 v65; // [rsp+150h] [rbp+40h]
  _BYTE v66[56]; // [rsp+158h] [rbp+48h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+A8h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this + 3) + 6432LL) + 72LL))(
         *(_QWORD *)(*((_QWORD *)this + 3) + 6432LL),
         8LL);
  v5 = *((_DWORD *)this + 126);
  v6 = a2 == 0;
  v7 = v4;
  v8 = (char *)this + 480;
  v9 = v5 - 1;
  if ( v6 )
  {
    v9 = v5;
  }
  v10 = 0LL;
  while ( (unsigned int)v10 < (unsigned int)v9 )
  {
    if ( *((_DWORD *)this + 47) )
    {
      v13 = *(_DWORD *)(*(_QWORD *)v8 + 24 * v10 + 12);
      v14 = *(float *)(*(_QWORD *)v8 + 24 * v10 + 16);
      v51 = *(_QWORD *)(*(_QWORD *)v8 + 24 * v10 + 4);
      v52 = v13;
      CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v51, v14, 0LL);
    }
    v15 = *(_DWORD *)(*(_QWORD *)v8 + 24 * v10);
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v29 = v16 - 1;
        if ( v29 )
        {
          if ( v29 != 1 )
          {
            ModuleFailFastForHRESULT(0x80070057, retaddr);
          }
          if ( v7 )
          {
            ChannelCallbackId = CNotificationResource::GetChannelCallbackId(this);
            v61[1] = *((unsigned int *)this + 18);
            LODWORD(v45) = *(unsigned __int8 *)(v31 + 24 * v10 + 20);
            LODWORD(v44) = *((_DWORD *)this + 49);
            v61[0] = ChannelCallbackId;
            LOWORD(v43) = v32;
            CoreUICallSend(v7, (__int64)v61, 2LL, 8LL, v43, v33, v44, v45);
          }
        }
        else
        {
          if ( CInteractionTracker::AreInteractionAnimationsAlive(this)
            || CInteractionTracker::HasDefaultAnimations(v34) )
          {
            v35 = CInteractionTracker::CalculateInertiaCallbackValues((__int64)this, (__int64)v66);
            v36 = *(__m128 *)v35;
            v37 = *(_QWORD *)(v35 + 48);
          }
          else
          {
            v36 = *(__m128 *)((char *)this + 580);
            v37 = *(_QWORD *)((char *)this + 628);
          }
          v65 = v37;
          if ( v7 )
          {
            v38 = CNotificationResource::GetChannelCallbackId(this);
            LODWORD(v50) = v39;
            v62[0] = v38;
            v41 = *((unsigned int *)this + 18);
            v54 = _mm_cvtsi128_si32(_mm_srli_si128(v40, 8));
            v62[1] = v41;
            v56 = _mm_cvtsi128_si32(_mm_srli_si128(v42, 8));
            v58 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v36, 8));
            v53 = v40.m128i_i64[0];
            LODWORD(v49) = *((_DWORD *)this + 49);
            LODWORD(v48) = BYTE5(v65);
            LODWORD(v47) = BYTE4(v65);
            LODWORD(v46) = (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128(v40, 12));
            v55 = v42.m128i_i64[0];
            v57 = v36.m128_u64[0];
            LOWORD(v43) = 1;
            CoreUICallSend(
              v7,
              (__int64)v62,
              2LL,
              8LL,
              v43,
              (__int64)&unk_180343F0B,
              (__int64)&v57,
              COERCE__INT64(_mm_shuffle_ps(v36, v36, 255).m128_f32[0]),
              &v55,
              _mm_shuffle_ps((__m128)v42, (__m128)v42, 255).m128_f32[0],
              &v53,
              v46,
              *(float *)&v65,
              v47,
              v48,
              v49,
              v50);
          }
          if ( *((_BYTE *)this + 634) )
          {
            *((_BYTE *)this + 634) = 0;
          }
        }
      }
      else if ( v7 )
      {
        v17 = CNotificationResource::GetChannelCallbackId(this);
        v63[1] = *((unsigned int *)this + 18);
        LODWORD(v45) = *(unsigned __int8 *)(v18 + 24 * v10 + 20);
        LODWORD(v44) = *((_DWORD *)this + 49);
        LOWORD(v43) = v19;
        v63[0] = v17;
        CoreUICallSend(v7, (__int64)v63, 2LL, 8LL, v43, v20, v44, v45);
      }
    }
    else
    {
      if ( v7 )
      {
        v21 = CNotificationResource::GetChannelCallbackId(this);
        v64[1] = *((unsigned int *)this + 18);
        LODWORD(v45) = *(unsigned __int8 *)(v22 + 24 * v10 + 20);
        LODWORD(v44) = *((_DWORD *)this + 49);
        v64[0] = v21;
        LOWORD(v43) = v23;
        CoreUICallSend(v7, (__int64)v64, 2LL, 8LL, v43, v24, v44, v45);
      }
      *((_DWORD *)this + 49) = 0;
    }
    if ( !*((_DWORD *)this + 47) )
    {
      v25 = *((_QWORD *)this + 60);
      v26 = *(_DWORD *)(v25 + 24 * v10 + 12);
      v27 = *(float *)(v25 + 24 * v10 + 16);
      v59 = *(_QWORD *)(v25 + 24 * v10 + 4);
      v60 = v26;
      CInteractionTracker::SendValuesChangedCallbackIfNecessary((__int64)this, &v59, v27, 0LL);
    }
    v28 = 3 * v10;
    v10 = (unsigned int)(v10 + 1);
    *((_DWORD *)this + 47) = *(_DWORD *)(*((_QWORD *)this + 60) + 8 * v28);
  }
  if ( (_DWORD)v9 )
  {
    v11 = *((_DWORD *)this + 126);
    if ( (unsigned int)v9 > v11 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x23Du, 0LL);
    }
    else
    {
      v12 = v11 - v9;
      if ( v12 )
      {
        memmove_0(*(void **)v8, (const void *)(*(_QWORD *)v8 + 24 * v9), 24LL * v12);
      }
      *((_DWORD *)v8 + 6) = v12;
    }
  }
}
