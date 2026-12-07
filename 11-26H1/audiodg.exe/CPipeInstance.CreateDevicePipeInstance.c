/*
 * XREFs of ?CreateDevicePipeInstance@CPipeInstance@@SAJPEAUIAudioProcessor@@PEAUIDeviceGraphObjectCache@@PEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@AEAV?$unique_ptr@VCPipeInstance@@U?$default_delete@VCPipeInstance@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??0CPipeInstance@@AEAA@W4PIPE_TYPE@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?AddHeadList@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEBV12@@Z
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 *     ?CreateDeviceProcessNode@CDeviceProcessNode@@SAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?get@?$static_lazy@VAudioDgTelemetryProvider@@@details@wil@@QEAAPEAVAudioDgTelemetryProvider@@P6AXXZ@Z
 *     ?GetEndpointPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAVCProcessNode@@XZ
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CPipeInstance::CreateDevicePipeInstance(
        struct IUnknown *a1,
        __int64 a2,
        __int64 a3,
        struct IUnknown *a4,
        CPipeInstance **a5)
{
  int v6; // esi
  int v7; // r13d
  int v8; // r12d
  int FxPropertyStore; // eax
  int EndpointPropertyStore; // eax
  __int64 v11; // rcx
  const WAVEFORMATEX *v12; // rdx
  int v13; // eax
  _DWORD *v14; // rcx
  unsigned int i; // ecx
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  int v19; // eax
  GUID v20; // xmm6
  int v21; // esi
  struct IPropertyStore *v22; // rbx
  __int64 v23; // rdx
  int v24; // ebx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  CPipeInstance *v28; // rax
  CPipeInstance *v29; // rax
  CPipeInstance *v30; // rsi
  int EndpointGuidFromEndpointId; // eax
  __int64 v32; // rdx
  size_t v33; // rcx
  int v34; // eax
  int v35; // ebx
  int v36; // r9d
  CPipeInstance *v37; // rcx
  _UNKNOWN **v38; // rcx
  void (__fastcall ***v40)(_QWORD, __int64); // rax
  struct CDeviceProcessNode *v41; // [rsp+40h] [rbp-138h] BYREF
  int v42; // [rsp+48h] [rbp-130h]
  unsigned int v43; // [rsp+4Ch] [rbp-12Ch]
  GUID v44; // [rsp+50h] [rbp-128h] BYREF
  void (__fastcall ***v45)(_QWORD, __int64); // [rsp+60h] [rbp-118h] BYREF
  struct CDeviceProcessNode *v46; // [rsp+68h] [rbp-110h] BYREF
  CPipeInstance *v47; // [rsp+70h] [rbp-108h]
  int pExceptionObject; // [rsp+78h] [rbp-100h] BYREF
  int v49; // [rsp+7Ch] [rbp-FCh] BYREF
  int v50; // [rsp+80h] [rbp-F8h] BYREF
  int v51; // [rsp+84h] [rbp-F4h] BYREF
  int v52; // [rsp+88h] [rbp-F0h] BYREF
  int v53; // [rsp+8Ch] [rbp-ECh] BYREF
  int v54; // [rsp+90h] [rbp-E8h] BYREF
  int v55; // [rsp+94h] [rbp-E4h] BYREF
  int v56; // [rsp+98h] [rbp-E0h] BYREF
  int v57; // [rsp+9Ch] [rbp-DCh] BYREF
  int v58; // [rsp+A0h] [rbp-D8h] BYREF
  int v59; // [rsp+A4h] [rbp-D4h] BYREF
  struct IPropertyStore *v60; // [rsp+A8h] [rbp-D0h] BYREF
  struct IPropertyStore *v61; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v63[2]; // [rsp+C0h] [rbp-B8h] BYREF
  GUID v64; // [rsp+D0h] [rbp-A8h] BYREF
  __int128 v65; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-88h]
  __int128 v67; // [rsp+F8h] [rbp-80h]
  int v68; // [rsp+108h] [rbp-70h]
  __int64 v69; // [rsp+110h] [rbp-68h] BYREF
  __int64 v70; // [rsp+118h] [rbp-60h] BYREF
  long *v71; // [rsp+120h] [rbp-58h] BYREF
  ATL::CAtlException *v72; // [rsp+128h] [rbp-50h] BYREF
  struct CDeviceProcessNode *v75; // [rsp+190h] [rbp+18h] BYREF
  struct IUnknown *v76; // [rsp+198h] [rbp+20h]

  v76 = a4;
  v6 = 0;
  LODWORD(v75) = 0;
  v46 = 0LL;
  v47 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 10;
  v7 = 0;
  v8 = 0;
  v61 = 0LL;
  v60 = 0LL;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids);
  }
  try
  {
    FxPropertyStore = TryGetFxPropertyStore(*(const unsigned __int16 **)(a3 + 56), &v61);
    if ( FxPropertyStore < 0 )
    {
      pExceptionObject = FxPropertyStore;
      throw (long *)&pExceptionObject;
    }
    EndpointPropertyStore = GetEndpointPropertyStore(*(const unsigned __int16 **)(a3 + 56), &v60);
    if ( EndpointPropertyStore < 0 )
    {
      v49 = EndpointPropertyStore;
      throw (long *)&v49;
    }
    v12 = *(const WAVEFORMATEX **)(a3 + 24);
    if ( v12 )
    {
      v13 = CProcessNode::CreateDummyProcessNode(*(_DWORD *)(a3 + 72), v12, &v45);
      if ( v13 < 0 )
      {
        v50 = v13;
        throw (long *)&v50;
      }
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v45);
      v45 = 0LL;
    }
    if ( !*(_DWORD *)(a3 + 72) )
    {
      v7 = 1;
      v14 = (_DWORD *)wil::details::static_lazy<AudioDgTelemetryProvider>::get(
                        v11,
                        (void (__cdecl *)())_lambda_5306e8013c9084f1ba6b78d0c08c093f_::_lambda_invoker_cdecl_)[1];
      if ( v14 )
      {
        if ( *v14 > 4u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
        {
          v8 = 1;
        }
      }
    }
    for ( i = 0; ; i = v43 + 1 )
    {
      v43 = i;
      if ( i >= *(_DWORD *)(a3 + 96) )
      {
        if ( v7 )
        {
          v64 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v25 = CAPOProcessNode::CreateAPOProcessNode(
                  &GUID_d69e0717_dd4b_4b25_997a_da813833b8ac,
                  0LL,
                  0LL,
                  *(_DWORD *)(a3 + 72),
                  1,
                  0,
                  &v64,
                  &v41);
          if ( v25 < 0 )
          {
            v54 = v25;
            throw (long *)&v54;
          }
          v75 = v41;
          ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v75);
          v41 = 0LL;
        }
        if ( v8 )
        {
          v64 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v26 = CAPOProcessNode::CreateAPOProcessNode(
                  &GUID_693badea_1eb1_4013_b799_285f624a55bd,
                  0LL,
                  0LL,
                  *(_DWORD *)(a3 + 72),
                  1,
                  0,
                  &v64,
                  &v41);
          if ( v26 < 0 )
          {
            v55 = v26;
            throw (long *)&v55;
          }
          v75 = v41;
          ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v75);
          v41 = 0LL;
        }
        v27 = CDeviceProcessNode::CreateDeviceProcessNode((struct AUDIO_DEVICE_PIPE_DESCRIPTOR *)a3, v76, &v46);
        if ( v27 < 0 )
        {
          v56 = v27;
          throw (long *)&v56;
        }
        v75 = v46;
        ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v75);
        v46 = 0LL;
        v28 = (CPipeInstance *)operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
        v75 = v28;
        if ( v28 )
        {
          v29 = CPipeInstance::CPipeInstance(v28, READ_DATA_PIPE);
          v30 = v29;
          v47 = v29;
          if ( v29 )
          {
            *(_OWORD *)((char *)v29 + 296) = *(_OWORD *)(a3 + 148);
            *((_DWORD *)v29 + 3) = *(_DWORD *)(a3 + 72);
            *((_DWORD *)v29 + 34) = *(_DWORD *)(a3 + 80) != 0;
            *((_DWORD *)v29 + 31) = *(_DWORD *)(a3 + 100) == 1;
            *((_DWORD *)v29 + 32) = *(_DWORD *)(a3 + 100);
            if ( *((struct IUnknown **)v29 + 19) != a1 )
            {
              ATL::AtlComPtrAssign((struct IUnknown **)v29 + 19, a1);
            }
            ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)v30 + 30, a2);
            ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHeadList(
              (struct ATL::CAtlPlex **)v30 + 2,
              (__int64)&v65);
            *((_DWORD *)v30 + 53) = *(_DWORD *)(a3 + 88) != -1;
            *((_DWORD *)v30 + 78) = *(_DWORD *)(a3 + 144);
            *((_OWORD *)v30 + 20) = *(_OWORD *)(a3 + 196);
            EndpointGuidFromEndpointId = GetEndpointGuidFromEndpointId(*(_QWORD *)(a3 + 56), (__int64)v30 + 160);
            if ( EndpointGuidFromEndpointId < 0 )
            {
              v57 = EndpointGuidFromEndpointId;
              throw (long *)&v57;
            }
            v34 = _AllocString<CTCoAllocPolicy>(v33, v32, *(const wchar_t **)(a3 + 56), (const wchar_t **)v30 + 24);
            v35 = v34;
            if ( v34 < 0 )
            {
              v58 = v34;
              throw (long *)&v58;
            }
            v36 = (int)((float)((float)*(int *)(*(_QWORD *)(a3 + 8) + 8LL)
                              / (float)*(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 12LL))
                      * (double)(int)*(_QWORD *)(a3 + 32)
                      / 10000000.0
                      + 0.5);
            *((_DWORD *)v30 + 37) = v36;
            if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0xBu,
                (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
                v36);
            }
            goto LABEL_107;
          }
        }
        else
        {
          v47 = 0LL;
        }
        v59 = -2147024882;
        throw (long *)&v59;
      }
      v16 = *(_DWORD *)(a3 + 80) & (1 << i);
      LODWORD(v75) = v16;
      v17 = *(_DWORD *)(a3 + 92) & (1 << i);
      if ( v16 )
      {
        if ( *(_DWORD *)(a3 + 88) == i )
        {
          if ( v7 )
          {
            v44 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            v18 = CAPOProcessNode::CreateAPOProcessNode(
                    &GUID_d69e0717_dd4b_4b25_997a_da813833b8ac,
                    0LL,
                    0LL,
                    *(_DWORD *)(a3 + 72),
                    1,
                    0,
                    &v44,
                    &v41);
            if ( v18 < 0 )
            {
              v51 = v18;
              throw (long *)&v51;
            }
            *(_QWORD *)&v44.Data1 = v41;
            ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v44);
            v41 = 0LL;
            v7 = 0;
          }
          if ( v8 )
          {
            v44 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            v19 = CAPOProcessNode::CreateAPOProcessNode(
                    &GUID_693badea_1eb1_4013_b799_285f624a55bd,
                    0LL,
                    0LL,
                    *(_DWORD *)(a3 + 72),
                    1,
                    0,
                    &v44,
                    &v41);
            if ( v19 < 0 )
            {
              v52 = v19;
              throw (long *)&v52;
            }
            *(_QWORD *)&v44.Data1 = v41;
            ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v44);
            v41 = 0LL;
            v8 = 0;
          }
        }
        v16 = (int)v75;
        if ( !v17 )
        {
          break;
        }
      }
      v20 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      if ( v16 )
      {
        if ( !v17 )
        {
          goto LABEL_27;
        }
        v42 = 3;
      }
      else
      {
        v42 = 0;
      }
LABEL_32:
      v44.Data1 = *(_DWORD *)(a3 + 72);
      if ( v16 )
      {
        wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
          v63,
          (__int64)v60);
        v21 = v6 | 1;
        v22 = (struct IPropertyStore *)v63[0];
        v16 = (int)v75;
      }
      else
      {
        v70 = 0LL;
        v21 = v6 | 2;
        v22 = 0LL;
      }
      if ( v16 )
      {
        wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
          &v62,
          (__int64)v61);
        v6 = v21 | 4;
        v23 = v62;
      }
      else
      {
        v69 = 0LL;
        v6 = v21 | 8;
        v23 = 0LL;
      }
      LODWORD(v75) = v6;
      v64 = v20;
      v24 = CAPOProcessNode::CreateAPOProcessNode(
              (struct _GUID *)(a3 + 16LL * v43 + 216),
              v23,
              v22,
              v44.Data1,
              0,
              v42,
              &v64,
              &v41);
      if ( (v6 & 8) != 0 )
      {
        v6 &= ~8u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v69);
      }
      if ( (v6 & 4) != 0 )
      {
        v6 &= ~4u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v62);
      }
      if ( (v6 & 2) != 0 )
      {
        v6 &= ~2u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v70);
      }
      if ( (v6 & 1) != 0 )
      {
        v6 &= ~1u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v63);
      }
      if ( v24 < 0 )
      {
        v53 = v24;
        throw (long *)&v53;
      }
      v75 = v41;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v65, &v75);
      v41 = 0LL;
    }
    v20 = *(GUID *)(a3 + 120);
LABEL_27:
    v42 = 2;
    goto LABEL_32;
  }
  catch ( long *v71 )
  {
    LODWORD(v75) = *(_DWORD *)v71;
    goto LABEL_65;
  }
  catch ( ATL::CAtlException *v72 )
  {
    LODWORD(v75) = *(_DWORD *)v72;
LABEL_65:
    v35 = (int)v75;
    if ( (int)v75 < 0 )
    {
      if ( v45 )
      {
        (**v45)(v45, 1LL);
      }
      if ( v41 )
      {
        (**(void (__fastcall ***)(struct CDeviceProcessNode *, __int64))v41)(v41, 1LL);
      }
      if ( v46 )
      {
        (**(void (__fastcall ***)(struct CDeviceProcessNode *, __int64))v46)(v46, 1LL);
      }
      v37 = v47;
      if ( v47 )
      {
        goto LABEL_76;
      }
      while ( v66 )
      {
        v40 = (void (__fastcall ***)(_QWORD, __int64))ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveHead((__int64 **)&v65);
        if ( v40 )
        {
          (**v40)(v40, 1LL);
        }
      }
      goto LABEL_77;
    }
    v30 = v47;
  }
LABEL_107:
  v37 = *a5;
  *a5 = v30;
  if ( v37 )
  {
LABEL_76:
    CPipeInstance::`scalar deleting destructor'(v37);
  }
LABEL_77:
  v38 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v35);
    v38 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v35 < 0 )
  {
    if ( v38 != &WPP_GLOBAL_Control && (*((_DWORD *)v38 + 7) & 0x20000) != 0 && *((_BYTE *)v38 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v38[2], 0xDu, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v35);
    }
    AudDGTraceLoggingErrorHelper("CPipeInstance::CreateDevicePipeInstance", 352, v35);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v60);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v61);
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v65);
  return (unsigned int)v35;
}
