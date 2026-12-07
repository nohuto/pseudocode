/*
 * XREFs of ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 * Callers:
 *     ?FlushQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@UDCOMPOSITION_PROPERTY_REFERENCE@@W4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 * Callees:
 *     ?CopyFrom@CExpressionValue@@QEAAXAEBV1@@Z
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetPathValue@CExpressionValue@@QEBAPEBVCPathData@@XZ
 *     ?MergeValueWithMask@CBaseExpression@@CAJPEBVCExpressionValue@@0PEBVSubchannelMaskInfo@@PEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseExpression::NotifyAnimationStateChanged(__int64 a1, int a2)
{
  int v3; // esi
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rax
  int v9; // r15d
  bool v10; // zf
  struct CResource *v11; // rax
  int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  const char *v15; // r9
  DWORD v16; // r14d
  const struct SubchannelMaskInfo *v17; // r8
  __m128 v18; // xmm6
  __int64 v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 *v22; // r14
  __int64 v23; // rbx
  __int64 v24; // rax
  unsigned int v25; // ecx
  DWORD v26; // eax
  __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned __int64 *p_ChannelCallbackId; // rdx
  unsigned int v31; // eax
  signed __int32 v32; // eax
  __int64 v33; // rax
  const struct CPathData *PathValue; // rax
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned int v37; // eax
  int v38; // edx
  __int64 v39; // r8
  unsigned __int64 v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // [rsp+20h] [rbp-E0h]
  void *v43; // [rsp+28h] [rbp-D8h]
  __int64 v44; // [rsp+30h] [rbp-D0h]
  double v45; // [rsp+38h] [rbp-C8h]
  unsigned __int64 ChannelCallbackId; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h]
  __int128 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+70h] [rbp-90h]
  _OWORD v50[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v51; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-30h]
  __int128 v53; // [rsp+E0h] [rbp-20h]
  __int128 v54; // [rsp+F0h] [rbp-10h]
  int v55; // [rsp+100h] [rbp+0h]
  float v56[16]; // [rsp+110h] [rbp+10h] BYREF
  int v57; // [rsp+150h] [rbp+50h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v57 = 0;
  v3 = a2;
  v5 = 0;
  v6 = 9LL;
  v7 = a2 - 1;
  if ( !v7 )
  {
    v6 = 8LL;
    goto LABEL_3;
  }
  if ( v7 == 1 )
  {
LABEL_3:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, v6, a1);
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 && *(_DWORD *)(v8 + 116) && *(_DWORD *)(a1 + 72) )
  {
    v55 = 0;
    v9 = 0;
    if ( v3 == 8 )
    {
      if ( (*(_BYTE *)(a1 + 216) & 2) == 0 )
      {
        goto LABEL_51;
      }
      v10 = *(_DWORD *)(a1 + 144) == 0;
    }
    else
    {
      v10 = v3 == 16;
    }
    if ( !v10 )
    {
      v11 = CBaseExpression::ResolveTargetNoRef((CBaseExpression *)a1);
      if ( v11 )
      {
        v12 = *(_DWORD *)(a1 + 180);
        v13 = (unsigned int)v12;
        LODWORD(v13) = v12 & 0x7FFFFFFF;
        v14 = (*(__int64 (__fastcall **)(struct CResource *, __int64, float *))(*(_QWORD *)v11 + 136LL))(v11, v13, v56);
        v16 = v14;
        if ( v14 >= 0 )
        {
          if ( v12 < 0 && v57 == 18 )
          {
            v57 = 18;
            v56[0] = v56[0] * 57.295776;
          }
          v17 = *(const struct SubchannelMaskInfo **)(a1 + 192);
          if ( v17 )
          {
            v32 = CBaseExpression::MergeValueWithMask(
                    (const struct CExpressionValue *)v56,
                    (const struct CExpressionValue *)(a1 + 80),
                    v17,
                    (struct CExpressionValue *)&v51);
            v5 = v32;
            if ( v32 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v32, 0x5A5u, 0LL);
              if ( v55 != 11 )
              {
                goto LABEL_41;
              }
              v33 = *(_QWORD *)v51;
              goto LABEL_71;
            }
          }
          else
          {
            if ( *(_DWORD *)(a1 + 152) == 11 )
            {
              goto LABEL_17;
            }
            CExpressionValue::CopyFrom((CExpressionValue *)&v51, (const struct CExpressionValue *)(a1 + 80), 0LL, v15);
          }
          v9 = v55;
LABEL_17:
          if ( v3 != 16 )
          {
            v18 = (__m128)(unsigned int)v51;
            goto LABEL_23;
          }
LABEL_18:
          if ( v57 == 11 )
          {
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v56 + 16LL))(*(_QWORD *)v56);
          }
          v57 = 18;
          v18 = 0LL;
          v56[0] = 0.0;
          if ( v9 == 11 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v51 + 16LL))(v51);
          }
          LODWORD(v51) = 0;
          v9 = 18;
LABEL_23:
          v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6424LL) + 72LL))(
                  *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6424LL),
                  0LL);
          v22 = (__int64 *)v51;
          v23 = v19;
          if ( !v19 )
          {
            goto LABEL_39;
          }
          if ( v57 > 69 )
          {
            if ( v57 != 70 )
            {
              if ( v57 != 71 )
              {
                if ( v57 == 104 )
                {
                  ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
                  v47 = *(unsigned int *)(a1 + 72);
                  v45 = COERCE_DOUBLE(&v48);
                  LODWORD(v44) = v3;
                  v43 = &unk_18035B096;
                  LOWORD(v42) = 7;
                  v48 = v51;
                  v49 = v52;
LABEL_36:
                  p_ChannelCallbackId = &ChannelCallbackId;
LABEL_37:
                  v26 = CoreUICallSend(
                          v23,
                          (__int64)p_ChannelCallbackId,
                          2LL,
                          0LL,
                          v42,
                          (__int64)v43,
                          v44,
                          *(__int64 *)&v45);
                  goto LABEL_38;
                }
                if ( v57 == 265 )
                {
                  ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
                  v47 = *(unsigned int *)(a1 + 72);
                  v45 = COERCE_DOUBLE(v50);
                  LODWORD(v44) = v3;
                  v50[0] = v51;
                  v50[1] = v52;
                  v43 = &unk_18035B09C;
                  LOWORD(v42) = 8;
                  v50[2] = v53;
                  v50[3] = v54;
                  goto LABEL_36;
                }
LABEL_80:
                v5 = -2147024809;
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x633u, 0LL);
                goto LABEL_40;
              }
              v41 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
              v47 = *((_QWORD *)&v51 + 1);
              v45 = COERCE_DOUBLE(&ChannelCallbackId);
              LODWORD(v44) = v3;
              *(_QWORD *)&v48 = v41;
              v43 = &unk_18035B090;
              LOWORD(v42) = 6;
              *((_QWORD *)&v48 + 1) = *(unsigned int *)(a1 + 72);
LABEL_69:
              ChannelCallbackId = (unsigned __int64)v22;
              p_ChannelCallbackId = (unsigned __int64 *)&v48;
              goto LABEL_37;
            }
            *(_QWORD *)&v48 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            *((_QWORD *)&v48 + 1) = *(unsigned int *)(a1 + 72);
            v45 = COERCE_DOUBLE(&ChannelCallbackId);
            LODWORD(v44) = v3;
            v43 = &unk_18035B08A;
            LOWORD(v42) = 5;
          }
          else
          {
            if ( v57 != 69 )
            {
              switch ( v57 )
              {
                case 11:
                  PathValue = CExpressionValue::GetPathValue((CExpressionValue *)(a1 + 80), 0LL, v20, v21);
                  v35 = *((_QWORD *)PathValue + 2);
                  v36 = *((_QWORD *)PathValue + 3) - v35;
                  if ( v36 == -1 || !v35 && v36 )
                  {
                    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
                    __debugbreak();
                  }
                  v37 = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
                  v47 = *(unsigned int *)(a1 + 72);
                  ChannelCallbackId = v37;
                  LODWORD(v44) = v3;
                  LOWORD(v42) = 9;
                  v26 = CoreUICallSend(
                          v23,
                          (__int64)&ChannelCallbackId,
                          2LL,
                          0LL,
                          v42,
                          (__int64)&unk_18035B0A2,
                          v44,
                          v39,
                          v38);
LABEL_38:
                  v5 = v26;
                  if ( (int)(v26 + 0x80000000) >= 0 && v26 != -2018375675 )
                  {
                    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x63Au, 0LL);
                    goto LABEL_40;
                  }
LABEL_39:
                  v5 = 0;
LABEL_40:
                  if ( v9 != 11 )
                  {
                    goto LABEL_41;
                  }
                  v33 = *v22;
LABEL_71:
                  (*(void (**)(void))(v33 + 16))();
                  goto LABEL_41;
                case 17:
                  v40 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
                  v47 = *(unsigned int *)(a1 + 72);
                  LODWORD(v45) = (unsigned __int8)v22;
                  LODWORD(v44) = v3;
                  v43 = &Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_h46UUIl3h4HMOrIMgS6GCY5hO7A;
                  LOWORD(v42) = 0;
                  ChannelCallbackId = v40;
                  goto LABEL_36;
                case 18:
                  v27 = *(_QWORD *)(a1 + 56);
                  if ( v27 )
                  {
                    v28 = *(_DWORD *)(v27 + 116);
                  }
                  else
                  {
                    v28 = 0;
                  }
                  ChannelCallbackId = v28;
                  v47 = *(unsigned int *)(a1 + 72);
                  v45 = v18.m128_f32[0];
                  LODWORD(v44) = v3;
                  v43 = &unk_18035B074;
                  LOWORD(v42) = 1;
                  goto LABEL_36;
                case 35:
                  v24 = *(_QWORD *)(a1 + 56);
                  if ( v24 )
                  {
                    v25 = *(_DWORD *)(v24 + 116);
                  }
                  else
                  {
                    v25 = 0;
                  }
                  ChannelCallbackId = v25;
                  v47 = *(unsigned int *)(a1 + 72);
                  LODWORD(v44) = v3;
                  LOWORD(v42) = 2;
                  *(_QWORD *)&v48 = _mm_unpacklo_ps(v18, (__m128)DWORD1(v51)).m128_u64[0];
                  v26 = CoreUICallSend(
                          v23,
                          (__int64)&ChannelCallbackId,
                          2LL,
                          0LL,
                          v42,
                          (__int64)&unk_18035B078,
                          v44,
                          (__int64)&v48);
                  goto LABEL_38;
                case 52:
                  ChannelCallbackId = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
                  v47 = *(unsigned int *)(a1 + 72);
                  v45 = COERCE_DOUBLE(&v48);
                  LODWORD(v44) = v3;
                  v43 = &unk_18035B07E;
                  LOWORD(v42) = 3;
                  *(_QWORD *)&v48 = v51;
                  DWORD2(v48) = DWORD2(v51);
                  goto LABEL_36;
              }
              goto LABEL_80;
            }
            *(_QWORD *)&v48 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            *((_QWORD *)&v48 + 1) = *(unsigned int *)(a1 + 72);
            v45 = COERCE_DOUBLE(&ChannelCallbackId);
            LODWORD(v44) = v3;
            v43 = &unk_18035B084;
            LOWORD(v42) = 4;
          }
          v47 = *((_QWORD *)&v51 + 1);
          goto LABEL_69;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          696LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
          (const char *)(unsigned int)v14);
        v31 = 1236;
      }
      else
      {
        v31 = 1233;
        v16 = -2147024782;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035C038, 2u, v16, v31, 0LL);
    }
LABEL_51:
    v3 = 16;
    goto LABEL_18;
  }
LABEL_41:
  if ( v57 == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v56 + 16LL))(*(_QWORD *)v56);
  }
  return v5;
}
