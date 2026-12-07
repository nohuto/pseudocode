/*
 * XREFs of ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 * Callers:
 *     ?FlushQueuedStateChanges@CExpressionManager@@AEAAXXZ
 *     ?SetTarget@CBaseExpression@@QEAAJIPEAVCResource@@IW4DCOMPOSITION_EXPRESSION_TYPE@@W4SubchannelMaskType@@E_K@Z
 * Callees:
 *     ?GetChannelCallbackId@CNotificationResource@@IEBAIXZ
 *     ?GetProperty@CColorBrush@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CPropertySet@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CVisual@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MergeValueWithMask@CBaseExpression@@CAJPEBVCExpressionValue@@0PEBVSubchannelMaskInfo@@PEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CBaseExpression::NotifyAnimationStateChanged(__int64 a1, int a2)
{
  unsigned int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rax
  CPolygonBuilder *v8; // rdi
  struct CResource *v9; // rax
  CVisual *v10; // rcx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(CColorBrush *, int, struct CExpressionValue *); // rax
  signed __int32 Property; // eax
  const char *v14; // r9
  __m128 v15; // xmm6
  const struct SubchannelMaskInfo *v16; // r8
  __int64 v17; // r8
  int v18; // edx
  __int64 v19; // r10
  __int64 v20; // rax
  unsigned int v21; // ecx
  DWORD v22; // eax
  __int64 (__fastcall *v23)(CPathData *); // rax
  CPolygonBuilder *v24; // rcx
  void (*v25)(void); // rax
  __int64 v27; // rax
  unsigned int v28; // ecx
  signed __int32 v29; // eax
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  unsigned int ChannelCallbackId; // eax
  int v34; // edx
  __int64 v35; // r8
  __int64 v36; // r10
  __int64 v37; // rcx
  __int64 v38; // r10
  unsigned int v39; // r9d
  __int64 v40; // [rsp+20h] [rbp-E0h]
  void *v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  double v44; // [rsp+38h] [rbp-C8h]
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h]
  __int128 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h]
  _OWORD v49[4]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v51; // [rsp+D0h] [rbp-30h]
  __int128 v52; // [rsp+E0h] [rbp-20h]
  __int128 v53; // [rsp+F0h] [rbp-10h]
  CPolygonBuilder *v54; // [rsp+100h] [rbp+0h] BYREF
  int v55; // [rsp+108h] [rbp+8h]
  _DWORD v56[16]; // [rsp+110h] [rbp+10h] BYREF
  CPolygonBuilder *v57; // [rsp+150h] [rbp+50h]
  int v58; // [rsp+158h] [rbp+58h]

  v4 = 0;
  memset_0(v56, 0, sizeof(v56));
  v57 = 0LL;
  v58 = 0;
  if ( a2 == 1 )
  {
    v5 = 8LL;
    goto LABEL_4;
  }
  if ( a2 == 2 )
  {
    v5 = 9LL;
LABEL_4:
    (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 80LL))(a1, v5, a1);
  }
  v6 = *(_QWORD *)(a1 + 56);
  if ( !v6 || !*(_DWORD *)(v6 + 108) || !*(_DWORD *)(a1 + 72) )
  {
    goto LABEL_39;
  }
  memset_0(&v50, 0, 0x40uLL);
  v54 = 0LL;
  v8 = 0LL;
  v55 = 0;
  if ( a2 == 8 )
  {
    if ( (*(_BYTE *)(a1 + 224) & 2) == 0 || !*(_DWORD *)(a1 + 152) )
    {
      goto LABEL_16;
    }
  }
  else if ( a2 == 16 )
  {
LABEL_16:
    v15 = 0LL;
    v58 = 18;
    LODWORD(v50) = 0;
    a2 = 16;
    v56[0] = 0;
    v55 = 18;
    goto LABEL_26;
  }
  v9 = CBaseExpression::ResolveTargetNoRef((CBaseExpression *)a1);
  v10 = v9;
  if ( !v9 )
  {
    Property = -2147024782;
    v39 = 1275;
    goto LABEL_63;
  }
  v11 = *(unsigned int *)(a1 + 188);
  v12 = *(__int64 (__fastcall **)(CColorBrush *, int, struct CExpressionValue *))(*(_QWORD *)v9 + 136LL);
  if ( v12 == CVisual::GetProperty )
  {
    Property = CVisual::GetProperty(v10, v11, (struct CExpressionValue *)v56);
  }
  else if ( (char *)v12 == (char *)CPropertySet::GetProperty )
  {
    Property = CPropertySet::GetProperty(v10, v11, (struct CExpressionValue *)v56);
  }
  else if ( v12 == CColorBrush::GetProperty )
  {
    Property = CColorBrush::GetProperty(v10, v11, (struct CExpressionValue *)v56);
  }
  else
  {
    Property = v12(v10, v11, (struct CExpressionValue *)v56);
  }
  if ( Property < 0 )
  {
    v39 = 1278;
LABEL_63:
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18035FD50, 2u, Property, v39, 0LL);
    goto LABEL_16;
  }
  v16 = *(const struct SubchannelMaskInfo **)(a1 + 200);
  if ( v16 )
  {
    v29 = CBaseExpression::MergeValueWithMask(
            (const struct CExpressionValue *)v56,
            (const struct CExpressionValue *)(a1 + 80),
            v16,
            (struct CExpressionValue *)&v50);
    v4 = v29;
    if ( v29 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x5CFu, 0LL);
      goto LABEL_68;
    }
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 160) != 11 )
  {
    v17 = a1 + 80;
    v18 = *(_DWORD *)(a1 + 152);
    if ( v18 == 11 )
    {
      v17 = *(_QWORD *)(a1 + 144);
    }
    CExpressionValue::SetValue((__int64)&v50, v18, v17, v14);
LABEL_24:
    v8 = v54;
  }
  v15 = (__m128)(unsigned int)v50;
LABEL_26:
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 6432LL) + 72LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 24) + 6432LL),
          0LL);
  if ( v19 )
  {
    if ( v58 == 18 )
    {
      v20 = *(_QWORD *)(a1 + 56);
      v21 = v20 ? *(_DWORD *)(v20 + 108) : 0;
      v45 = v21;
      v46 = *(unsigned int *)(a1 + 72);
      v44 = v15.m128_f32[0];
      LODWORD(v42) = a2;
      v41 = &unk_180343EB4;
      LOWORD(v40) = 1;
    }
    else
    {
      if ( v58 != 35 )
      {
        switch ( v58 )
        {
          case 11:
            v30 = *(_QWORD *)(a1 + 144);
            v31 = *(_QWORD *)(v30 + 16);
            v32 = *(_QWORD *)(v30 + 24) - v31;
            if ( v32 == -1 || !v31 && v32 )
            {
              ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
              __debugbreak();
            }
            ChannelCallbackId = CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v45 = ChannelCallbackId;
            LODWORD(v42) = a2;
            LOWORD(v40) = 9;
            v22 = CoreUICallSend(v36, (__int64)&v45, 2LL, 0LL, v40, (__int64)&unk_180343EE2, v42, v35, v34);
            goto LABEL_35;
          case 17:
            v37 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            *((_QWORD *)&v47 + 1) = *(unsigned int *)(a1 + 72);
            LODWORD(v43) = (unsigned __int8)v50;
            LODWORD(v42) = a2;
            LOWORD(v40) = 0;
            *(_QWORD *)&v47 = v37;
            v22 = CoreUICallSend(
                    v38,
                    (__int64)&v47,
                    2LL,
                    0LL,
                    v40,
                    (__int64)&Microsoft::CoreUI::MessageCall::DWMCoreCallbacks_g_parameters_R2zrAyFwjWqsppRzeRelrl6I2ZE,
                    v42,
                    v43);
            goto LABEL_35;
          case 52:
            v45 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v44 = COERCE_DOUBLE(&v47);
            LODWORD(v42) = a2;
            v41 = &unk_180343EBE;
            LOWORD(v40) = 3;
            *(_QWORD *)&v47 = v50;
            DWORD2(v47) = DWORD2(v50);
            goto LABEL_34;
          case 69:
            v45 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v44 = COERCE_DOUBLE(&v47);
            LODWORD(v42) = a2;
            *(_QWORD *)((char *)&v47 + 4) = *(_QWORD *)((char *)&v50 + 4);
            v41 = &unk_180343EC4;
            LOWORD(v40) = 4;
            LODWORD(v47) = v15.m128_i32[0];
            HIDWORD(v47) = HIDWORD(v50);
            goto LABEL_34;
          case 70:
            v45 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v44 = COERCE_DOUBLE(&v47);
            LODWORD(v42) = a2;
            *(_QWORD *)((char *)&v47 + 4) = *(_QWORD *)((char *)&v50 + 4);
            v41 = &unk_180343ECA;
            LOWORD(v40) = 5;
            LODWORD(v47) = v15.m128_i32[0];
            HIDWORD(v47) = HIDWORD(v50);
            goto LABEL_34;
          case 71:
            v45 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v44 = COERCE_DOUBLE(&v47);
            LODWORD(v42) = a2;
            *(_QWORD *)((char *)&v47 + 4) = *(_QWORD *)((char *)&v50 + 4);
            v41 = &unk_180343ED0;
            LOWORD(v40) = 6;
            LODWORD(v47) = v15.m128_i32[0];
            HIDWORD(v47) = HIDWORD(v50);
            goto LABEL_34;
          case 104:
            v45 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v44 = COERCE_DOUBLE(&v47);
            LODWORD(v42) = a2;
            v41 = &unk_180343ED6;
            LOWORD(v40) = 7;
            v47 = v50;
            v48 = v51;
            goto LABEL_34;
          case 265:
            v45 = (unsigned int)CNotificationResource::GetChannelCallbackId((CNotificationResource *)a1);
            v46 = *(unsigned int *)(a1 + 72);
            v44 = COERCE_DOUBLE(v49);
            LODWORD(v42) = a2;
            v49[0] = v50;
            v49[1] = v51;
            v41 = &unk_180343EDC;
            LOWORD(v40) = 8;
            v49[2] = v52;
            v49[3] = v53;
            goto LABEL_34;
          default:
            v4 = -2147024809;
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x65Du, 0LL);
            goto LABEL_68;
        }
      }
      v27 = *(_QWORD *)(a1 + 56);
      v28 = v27 ? *(_DWORD *)(v27 + 108) : 0;
      v45 = v28;
      v46 = *(unsigned int *)(a1 + 72);
      v44 = COERCE_DOUBLE(&v47);
      LODWORD(v42) = a2;
      v41 = &unk_180343EB8;
      LOWORD(v40) = 2;
      *(_QWORD *)&v47 = _mm_unpacklo_ps(v15, (__m128)DWORD1(v50)).m128_u64[0];
    }
LABEL_34:
    v22 = CoreUICallSend(v19, (__int64)&v45, 2LL, 0LL, v40, (__int64)v41, v42, *(__int64 *)&v44);
LABEL_35:
    v4 = v22;
    if ( (int)(v22 + 0x80000000) >= 0 && v22 != -2018375675 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x664u, 0LL);
LABEL_68:
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v54);
      goto LABEL_39;
    }
  }
  v4 = 0;
  if ( v8 )
  {
    v23 = *(__int64 (__fastcall **)(CPathData *))(*(_QWORD *)v8 + 16LL);
    if ( v23 == CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v8);
    }
    else
    {
      v23(v8);
    }
  }
LABEL_39:
  v24 = v57;
  if ( v57 )
  {
    v57 = 0LL;
    v25 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
    if ( (char *)v25 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
    {
      CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v24);
    }
    else
    {
      v25();
    }
  }
  return v4;
}
