/*
 * XREFs of ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??0CPipeInstance@@AEAA@W4PIPE_TYPE@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?AddHeadList@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEBV12@@Z
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetEndpointPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CPipeInstance::CreateSubmixPipeInstance(
        struct IDeviceGraphObjectCache *a1,
        struct SUBMIX_DESCRIPTOR *a2,
        struct CPipeInstance **a3)
{
  int v5; // esi
  BOOL v6; // r12d
  int FxPropertyStore; // eax
  int EndpointPropertyStore; // eax
  int v9; // eax
  unsigned int i; // r15d
  int v11; // eax
  GUID v12; // xmm6
  int v13; // r13d
  struct IPropertyStore *v14; // rbx
  __int64 v15; // rdx
  int v16; // ebx
  HRESULT v17; // eax
  int v18; // eax
  CPipeInstance *v19; // rbx
  const WAVEFORMATEX *v20; // rax
  int v21; // eax
  CPipeInstance *v22; // rax
  __int64 v23; // rdx
  size_t v24; // rcx
  CPipeInstance *v25; // rbx
  int v26; // eax
  unsigned int v27; // esi
  CPipeInstance *v29; // [rsp+40h] [rbp-108h] BYREF
  int pExceptionObject; // [rsp+48h] [rbp-100h] BYREF
  int v31; // [rsp+4Ch] [rbp-FCh] BYREF
  int v32; // [rsp+50h] [rbp-F8h] BYREF
  int v33; // [rsp+54h] [rbp-F4h] BYREF
  HRESULT v34; // [rsp+58h] [rbp-F0h] BYREF
  int v35; // [rsp+5Ch] [rbp-ECh] BYREF
  int v36; // [rsp+60h] [rbp-E8h] BYREF
  int v37; // [rsp+64h] [rbp-E4h] BYREF
  int v38; // [rsp+68h] [rbp-E0h] BYREF
  CPipeInstance *v39; // [rsp+70h] [rbp-D8h] BYREF
  struct IPropertyStore *v40; // [rsp+78h] [rbp-D0h] BYREF
  struct IPropertyStore *v41; // [rsp+80h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+88h] [rbp-C0h] BYREF
  struct IPropertyStore *v43; // [rsp+90h] [rbp-B8h] BYREF
  CPipeInstance *v44; // [rsp+98h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-A8h] BYREF
  GUID v46; // [rsp+B0h] [rbp-98h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v48; // [rsp+D0h] [rbp-78h]
  __int128 v49; // [rsp+D8h] [rbp-70h]
  int v50; // [rsp+E8h] [rbp-60h]
  long *v51; // [rsp+F0h] [rbp-58h] BYREF
  ATL::CAtlException *v52; // [rsp+F8h] [rbp-50h] BYREF
  CPipeInstance *v54; // [rsp+158h] [rbp+10h] BYREF
  struct CPipeInstance **v55; // [rsp+160h] [rbp+18h]
  IAudioMediaType *ppIAudioMediaType; // [rsp+168h] [rbp+20h] BYREF

  v55 = a3;
  v5 = 0;
  LODWORD(v54) = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 10;
  v6 = *(_DWORD *)a2 != 0;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids);
  }
  try
  {
    *a3 = 0LL;
    v41 = 0LL;
    FxPropertyStore = TryGetFxPropertyStore(*((const unsigned __int16 **)a2 + 4), &v41);
    if ( FxPropertyStore < 0 )
    {
      pExceptionObject = FxPropertyStore;
      throw (long *)&pExceptionObject;
    }
    v40 = 0LL;
    EndpointPropertyStore = GetEndpointPropertyStore(*((const unsigned __int16 **)a2 + 4), &v40);
    if ( EndpointPropertyStore < 0 )
    {
      v31 = EndpointPropertyStore;
      throw (long *)&v31;
    }
    v39 = 0LL;
    v9 = CProcessNode::CreateDummyProcessNode(v6, *((const WAVEFORMATEX **)a2 + 3), &v39);
    if ( v9 < 0 )
    {
      v32 = v9;
      throw (long *)&v32;
    }
    v54 = v39;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v47, &v54);
    v39 = 0LL;
    for ( i = 0; i < *((_DWORD *)a2 + 23); ++i )
    {
      v44 = 0LL;
      v11 = *((_DWORD *)a2 + 16);
      if ( _bittest(&v11, i) )
      {
        v12 = *(GUID *)((char *)a2 + 68);
        v13 = 2;
        wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
          &v43,
          (__int64)v40);
        v14 = v43;
        wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
          &v42,
          (__int64)v41);
        v5 |= 5u;
        v15 = v42;
      }
      else
      {
        v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
        v13 = 0;
        v29 = 0LL;
        v14 = 0LL;
        v45 = 0LL;
        v5 |= 0xAu;
        v15 = 0LL;
      }
      LODWORD(v54) = v5;
      v46 = v12;
      v16 = CAPOProcessNode::CreateAPOProcessNode((struct _GUID *)a2 + i + 6, v15, v14, v6, 0, v13, &v46, &v44);
      if ( (v5 & 8) != 0 )
      {
        v5 &= ~8u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v45);
      }
      if ( (v5 & 4) != 0 )
      {
        v5 &= ~4u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v42);
      }
      if ( (v5 & 2) != 0 )
      {
        v5 &= ~2u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v29);
      }
      if ( (v5 & 1) != 0 )
      {
        v5 &= ~1u;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
      }
      if ( v16 < 0 )
      {
        v33 = v16;
        throw (long *)&v33;
      }
      v54 = v44;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v47, &v54);
    }
    ppIAudioMediaType = 0LL;
    v17 = CreateAudioMediaType(*((const WAVEFORMATEX **)a2 + 6), *((_DWORD *)a2 + 10), &ppIAudioMediaType);
    if ( v17 < 0 )
    {
      v34 = v17;
      throw (long *)&v34;
    }
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        v54 = 0LL;
        v20 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
        v21 = CProcessNode::CreateDummyProcessNode(v6, v20, &v54);
        if ( v21 < 0 )
        {
          v36 = v21;
          throw (long *)&v36;
        }
        v29 = v54;
        ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v47, &v29);
      }
    }
    else
    {
      v54 = 0LL;
      v46 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v18 = CAPOProcessNode::CreateAPOProcessNode(
              &GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a,
              0LL,
              0LL,
              v6,
              1,
              0,
              &v46,
              &v54);
      if ( v18 < 0 )
      {
        v35 = v18;
        throw (long *)&v35;
      }
      v19 = v54;
      (*(void (__fastcall **)(CPipeInstance *, IAudioMediaType *))(*(_QWORD *)v54 + 24LL))(v54, ppIAudioMediaType);
      (*(void (__fastcall **)(CPipeInstance *, IAudioMediaType *))(*(_QWORD *)v19 + 32LL))(v19, ppIAudioMediaType);
      v29 = v19;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v47, &v29);
    }
    v22 = (CPipeInstance *)operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
    v54 = v22;
    if ( v22 )
    {
      v25 = CPipeInstance::CPipeInstance(v22, (enum PIPE_TYPE)*((_DWORD *)a2 + 2));
    }
    else
    {
      v25 = 0LL;
    }
    v54 = v25;
    if ( !v25 )
    {
      v37 = -2147024882;
      throw (long *)&v37;
    }
    v26 = _AllocString<CTCoAllocPolicy>(v24, v23, *((const wchar_t **)a2 + 4), (const wchar_t **)v25 + 24);
    v27 = v26;
    if ( v26 < 0 )
    {
      v38 = v26;
      throw (long *)&v38;
    }
    *((_DWORD *)v25 + 30) = (unsigned int)(*(_DWORD *)a2 - 2) <= 1;
    *((_DWORD *)v25 + 33) = *(_DWORD *)a2;
    *((_DWORD *)v25 + 3) = v6;
    *((_DWORD *)v25 + 34) = *((_DWORD *)a2 + 16) != 0;
    if ( *((_QWORD *)v25 + 19) )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)v25 + 19, 0LL);
    }
    ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)v25 + 30, (__int64)a1);
    *(_QWORD *)v25 = 0LL;
    *((_DWORD *)v25 + 2) = 1;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHeadList(
      (struct ATL::CAtlPlex **)v25 + 2,
      (__int64)&v47);
    ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v47);
    *((_DWORD *)v25 + 84) = *((_BYTE *)a2 + 86) != 0;
    *((_DWORD *)v25 + 78) = *((unsigned __int8 *)a2 + 86);
    *((_DWORD *)v25 + 37) = (int)(float)((float)(int)((float)((float)*(int *)(*((_QWORD *)a2 + 6) + 8LL)
                                                            / (float)*(unsigned __int16 *)(*((_QWORD *)a2 + 6) + 12LL))
                                                    * (double)(int)*((_QWORD *)a2 + 7)
                                                    / 10000000.0
                                                    + 0.5)
                                       * 1.1);
    *((_DWORD *)v25 + 35) = 0;
    *((_DWORD *)v25 + 53) = 0;
    *(_OWORD *)((char *)v25 + 216) = *(_OWORD *)((char *)a2 + 68);
    *((_BYTE *)v25 + 317) = *((_BYTE *)a2 + 85);
    *((_DWORD *)v25 + 32) = *((_DWORD *)a2 + 22);
    v54 = 0LL;
    *v55 = v25;
    ATL::CAutoPtr<CPipeInstance>::Free(&v54);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v40);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v41);
  }
  catch ( long *v51 )
  {
    LODWORD(v55) = *(_DWORD *)v51;
    goto LABEL_38;
  }
  catch ( ATL::CAtlException *v52 )
  {
    LODWORD(v55) = *(_DWORD *)v52;
LABEL_38:
    v27 = (unsigned int)v55;
    if ( (int)v55 < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFu,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          (int)v55);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::CreateSubmixPipeInstance", 507, v27);
    }
  }
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v47);
  return v27;
}
