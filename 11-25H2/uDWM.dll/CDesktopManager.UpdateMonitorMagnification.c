/*
 * XREFs of ?UpdateMonitorMagnification@CDesktopManager@@QEAAJPEAUHMONITOR__@@MMM@Z
 * Callers:
 *     ?DisplayModeChanged@CMagnifierControl@@QEAAXXZ
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?ResetPerMonitorMagnification@CMagnifierControl@@AEAAXXZ
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??0CBitmapSourceArray@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetAllDisplaysNoRef@CDWMDisplaySet@@QEBAJPEAV?$DynArray@PEAVCDWMDisplay@@$0A@@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionRenderTargetPartner3@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopManager::UpdateMonitorMagnification(CDesktopManager *this, HMONITOR a2, float a3, float a4)
{
  char v6; // si
  signed __int32 AllDisplaysNoRef; // eax
  unsigned __int32 v8; // ebx
  __int64 v9; // rdi
  _QWORD *v10; // r12
  __int64 v11; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // r14
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v14; // rax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  signed __int32 v17; // eax
  void *v19[3]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-60h]
  __int64 v21; // [rsp+B0h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl);
  CBitmapSourceArray::CBitmapSourceArray((CBitmapSourceArray *)v19);
  v6 = 0;
  AllDisplaysNoRef = CDWMDisplaySet::GetAllDisplaysNoRef(*((_QWORD *)this + 18), (__int64)v19);
  v8 = AllDisplaysNoRef;
  if ( AllDisplaysNoRef < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, AllDisplaysNoRef, 0x444u, 0LL);
  }
  else
  {
    v9 = 0LL;
    v10 = v19[0];
    while ( (unsigned int)v9 < v20 )
    {
      v11 = v10[v9];
      if ( *(HMONITOR *)(*(_QWORD *)(v11 + 88) + 16LL) == a2 )
      {
        v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v11 + 8);
        if ( v12 )
        {
          v21 = 0LL;
          v13 = **v12;
          v14 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>>(&v21);
          v15 = v13(v12, &GUID_15fe6c8a_d4d1_4aad_b9ca_74dbf1810d98, v14);
          v8 = v15;
          if ( v15 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x44Fu, 0LL);
            goto LABEL_12;
          }
          v16 = (*(__int64 (__fastcall **)(__int64, HMONITOR))(*(_QWORD *)v21 + 64LL))(v21, a2);
          v8 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0x453u, 0LL);
LABEL_12:
            Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v21);
            goto LABEL_17;
          }
          v6 = 1;
          Microsoft::WRL::ComPtr<IDCompositionRenderTargetPartner3>::InternalRelease(&v21);
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    if ( v6 )
    {
      v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 32LL) + 24LL))(*(_QWORD *)(*((_QWORD *)this + 6) + 32LL));
      v8 = v17;
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0x45Bu, 0LL);
      }
    }
  }
LABEL_17:
  DynArrayImpl<0>::~DynArrayImpl<0>(v19);
  return v8;
}
