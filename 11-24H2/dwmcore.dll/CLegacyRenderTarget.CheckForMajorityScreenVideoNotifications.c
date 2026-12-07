/*
 * XREFs of ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 * Callers:
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?GetContentType@CGlobalCompositionSurfaceInfo@@UEBA?AW4BufferContentType@@XZ
 *     ?IsHDR@CGlobalCompositionSurfaceInfo@@UEBA_NXZ
 *     ?IsPrimary@CMonitorTransform@@QEBA?B_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RequestThreadpoolWork@CFSVPProvider@@AEAAJXZ
 *     ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     PubSebRegisterRpc
 */

void __fastcall CLegacyRenderTarget::CheckForMajorityScreenVideoNotifications(
        CLegacyRenderTarget *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  float *v6; // rax
  char v7; // r14
  CGlobalCompositionSurfaceInfo *v8; // rsi
  char *v9; // rbx
  struct _SEB_RPC_PUBLISH_DATA **v10; // rdx
  struct _SEB_RPC_PUBLISH_DATA **v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(__int64); // rax
  int v18; // eax
  char (__fastcall *v19)(CGlobalCompositionSurfaceInfo *); // rax
  char IsHDR; // al
  char v21; // si
  bool v22; // zf
  char v23; // al
  signed __int32 v24; // eax
  __int64 v25; // rcx
  signed __int32 v26; // eax

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
         a2,
         a3) )
  {
    if ( CMonitorTransform::IsPrimary((CLegacyRenderTarget *)((char *)this + 30488)) && *((_BYTE *)this + 33522) )
    {
      goto LABEL_18;
    }
LABEL_5:
    v7 = 0;
    v8 = 0LL;
    if ( !*((_BYTE *)this + 33521) )
    {
      goto LABEL_6;
    }
    goto LABEL_20;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl,
          v4,
          v5)
    || (v6 = (float *)((char *)this + 30512), !*((_BYTE *)this + 30782)) )
  {
    v6 = (float *)((char *)this + 30496);
  }
  if ( *v6 != 0.0 || v6[1] != 0.0 || !*((_BYTE *)this + 33522) )
  {
    goto LABEL_5;
  }
LABEL_18:
  if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) != 8LL )
  {
    goto LABEL_5;
  }
  v7 = 1;
LABEL_20:
  v13 = *((_QWORD *)this + 2464);
  if ( v13
    && (v25 = *(_QWORD *)(v13 + 16)) != 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v25 + 88LL))(v25) == 1 )
  {
    v8 = *(CGlobalCompositionSurfaceInfo **)(*((_QWORD *)this + 2464) + 16LL);
  }
  else
  {
    v14 = *((_QWORD *)this + 1612);
    v15 = *((_QWORD *)this + 1613);
    while ( v14 != v15 )
    {
      if ( *(int *)(v14 + 360) >= 1 )
      {
        v16 = *(_QWORD *)(v14 + 16);
        v17 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 88LL);
        v18 = v17 == CGlobalCompositionSurfaceInfo::GetContentType
            ? CGlobalCompositionSurfaceInfo::GetContentType(v16)
            : ((__int64 (*)(void))v17)();
        if ( v18 == 1 )
        {
          v8 = *(CGlobalCompositionSurfaceInfo **)(v14 + 16);
          goto LABEL_35;
        }
      }
      v14 += 392LL;
    }
    v8 = 0LL;
  }
LABEL_35:
  if ( *((_BYTE *)this + 33521) )
  {
    v23 = *((_BYTE *)this + 33524);
    if ( v8 )
    {
      if ( !v23 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 176LL))(
          *((_QWORD *)this + 25) + 24LL,
          1LL);
        *((_BYTE *)this + 33524) = 1;
      }
    }
    else if ( v23 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*((_QWORD *)this + 25) + 24LL) + 176LL))(
        *((_QWORD *)this + 25) + 24LL,
        0LL);
      *((_BYTE *)this + 33524) = 0;
    }
  }
LABEL_6:
  v9 = (char *)this + 33432;
  v10 = (struct _SEB_RPC_PUBLISH_DATA **)((char *)this + 33440);
  if ( !v7 )
  {
    v8 = 0LL;
  }
  if ( !*v10 )
  {
    v24 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_VIDEO_PLAYBACK, v10);
    if ( v24 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803D7DE8, 2u, v24, 0xB2u, 0LL);
      return;
    }
  }
  v11 = (struct _SEB_RPC_PUBLISH_DATA **)((char *)this + 33448);
  if ( !*((_QWORD *)this + 4181) )
  {
    v26 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_HDR_VIDEO_PLAYBACK, v11);
    if ( v26 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803D7DE8, 2u, v26, 0xB8u, 0LL);
      return;
    }
  }
  if ( v8 )
  {
    v19 = *(char (__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)v8 + 448LL);
    if ( v19 == CGlobalCompositionSurfaceInfo::IsHDR )
    {
      IsHDR = CGlobalCompositionSurfaceInfo::IsHDR(v8);
    }
    else
    {
      IsHDR = ((__int64 (__fastcall *)(CGlobalCompositionSurfaceInfo *, struct _SEB_RPC_PUBLISH_DATA **))v19)(v8, v11);
    }
    v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 33464);
    v21 = IsHDR;
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 32));
    v22 = v9[75] == 1;
    v9[73] = 1;
    v9[74] = v21;
    if ( v22 && v21 == v9[76] || (int)CFSVPProvider::RequestThreadpoolWork(v9) >= 0 )
    {
      goto LABEL_13;
    }
  }
  else
  {
    v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 33464);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 32));
    *(_WORD *)(v9 + 73) = 0;
    if ( !v9[75] && !v9[76] || (int)CFSVPProvider::RequestThreadpoolWork(v9) >= 0 )
    {
      goto LABEL_13;
    }
  }
  CFSVPProvider::SignalSEBWorker((CFSVPProvider *)v9);
LABEL_13:
  if ( v12 )
  {
    LeaveCriticalSection(v12);
  }
}
