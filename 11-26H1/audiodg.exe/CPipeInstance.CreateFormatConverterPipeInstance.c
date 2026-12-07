/*
 * XREFs of ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CPipeInstance@@AEAA@W4PIPE_TYPE@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?AddHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPipeInstance::CreateFormatConverterPipeInstance(
        struct IDeviceGraphObjectCache *a1,
        const struct FORMAT_CONVERTER_PIPE_DESCRIPTOR *a2,
        struct CPipeInstance **a3)
{
  BOOL v6; // r15d
  int v7; // eax
  const WAVEFORMATEX *v8; // rax
  int v9; // eax
  GUID v10; // xmm6
  IAudioMediaType *v11; // rax
  __int64 v12; // rdx
  size_t v13; // rcx
  CPipeInstance *v14; // rbx
  int v15; // eax
  int v16; // esi
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rdx
  _UNKNOWN **v20; // rcx
  HRESULT v22; // eax
  int v23; // eax
  __int64 v24; // rbx
  int pExceptionObject; // [rsp+40h] [rbp-B8h] BYREF
  HRESULT v26; // [rsp+44h] [rbp-B4h] BYREF
  int v27; // [rsp+48h] [rbp-B0h] BYREF
  int v28; // [rsp+4Ch] [rbp-ACh] BYREF
  int v29; // [rsp+50h] [rbp-A8h] BYREF
  int v30; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A0h] BYREF
  GUID v32; // [rsp+60h] [rbp-98h] BYREF
  __int128 v33; // [rsp+70h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-78h]
  __int128 v35; // [rsp+88h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-60h]
  long *v37; // [rsp+A0h] [rbp-58h] BYREF
  ATL::CAtlException *v38; // [rsp+A8h] [rbp-50h] BYREF
  IAudioMediaType *ppIAudioMediaType; // [rsp+108h] [rbp+10h] BYREF
  struct CPipeInstance **v40; // [rsp+110h] [rbp+18h]
  IAudioMediaType *v41; // [rsp+118h] [rbp+20h] BYREF

  v40 = a3;
  try
  {
    v33 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 10;
    v6 = *(_DWORD *)a2 != 0;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids);
    }
    *a3 = 0LL;
    v41 = 0LL;
    v7 = CProcessNode::CreateDummyProcessNode(v6, *((const WAVEFORMATEX **)a2 + 1), &v41);
    if ( v7 < 0 )
    {
      pExceptionObject = v7;
      throw (long *)&pExceptionObject;
    }
    ppIAudioMediaType = v41;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v33, &ppIAudioMediaType);
    v41 = 0LL;
    v8 = (const WAVEFORMATEX *)*((_QWORD *)a2 + 2);
    ppIAudioMediaType = 0LL;
    if ( *(_DWORD *)a2 )
    {
      v9 = CProcessNode::CreateDummyProcessNode(v6, v8, &ppIAudioMediaType);
      if ( v9 < 0 )
      {
        v28 = v9;
        throw (long *)&v28;
      }
      *(_QWORD *)&v32.Data1 = ppIAudioMediaType;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v33, &v32);
      v10 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    }
    else
    {
      v22 = CreateAudioMediaType(v8, v8->cbSize + 18, &ppIAudioMediaType);
      if ( v22 < 0 )
      {
        v26 = v22;
        throw (long *)&v26;
      }
      v31 = 0LL;
      v10 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v32 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v23 = CAPOProcessNode::CreateAPOProcessNode(
              &GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a,
              0LL,
              0LL,
              v6,
              1,
              0,
              &v32,
              &v31);
      if ( v23 < 0 )
      {
        v27 = v23;
        throw (long *)&v27;
      }
      v24 = v31;
      (*(void (__fastcall **)(__int64, IAudioMediaType *))(*(_QWORD *)v31 + 24LL))(v31, ppIAudioMediaType);
      (*(void (__fastcall **)(__int64, IAudioMediaType *))(*(_QWORD *)v24 + 32LL))(v24, ppIAudioMediaType);
      *(_QWORD *)&v32.Data1 = v24;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v33, &v32);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
    }
    v11 = (IAudioMediaType *)operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
    ppIAudioMediaType = v11;
    if ( v11 )
    {
      v14 = CPipeInstance::CPipeInstance((CPipeInstance *)v11, (enum PIPE_TYPE)4);
    }
    else
    {
      v14 = 0LL;
    }
    ppIAudioMediaType = (IAudioMediaType *)v14;
    if ( !v14 )
    {
      v29 = -2147024882;
      throw (long *)&v29;
    }
    v15 = _AllocString<CTCoAllocPolicy>(v13, v12, *((const wchar_t **)a2 + 4), (const wchar_t **)v14 + 24);
    v16 = v15;
    if ( v15 < 0 )
    {
      v30 = v15;
      throw (long *)&v30;
    }
    *((_DWORD *)v14 + 30) = (unsigned int)(*(_DWORD *)a2 - 2) <= 1;
    *((_DWORD *)v14 + 33) = *(_DWORD *)a2;
    *((_DWORD *)v14 + 3) = v6;
    *((_DWORD *)v14 + 34) = 0;
    v17 = *((_QWORD *)v14 + 19);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      *((_QWORD *)v14 + 19) = 0LL;
    }
    ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)v14 + 30, (__int64)a1);
    *(_QWORD *)v14 = 0LL;
    *((_DWORD *)v14 + 2) = 1;
    v18 = *((_QWORD *)&v33 + 1);
    while ( v18 )
    {
      v19 = v18;
      v18 = *(_QWORD *)(v18 + 8);
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHead(
        (struct ATL::CAtlPlex **)v14 + 2,
        (_QWORD *)(v19 + 16));
    }
    ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v33);
    *((_DWORD *)v14 + 37) = (int)((float)((float)*(int *)(*((_QWORD *)a2 + 2) + 8LL)
                                        / (float)*(unsigned __int16 *)(*((_QWORD *)a2 + 2) + 12LL))
                                * (double)(int)*((_QWORD *)a2 + 3)
                                / 10000000.0
                                + 0.5);
    *((_DWORD *)v14 + 35) = 6;
    *((_DWORD *)v14 + 53) = 0;
    *(GUID *)((char *)v14 + 216) = v10;
    *((_DWORD *)v14 + 84) = 2;
    *v40 = v14;
  }
  catch ( long *v37 )
  {
    LODWORD(v40) = *(_DWORD *)v37;
    v16 = (int)v40;
  }
  catch ( ATL::CAtlException *v38 )
  {
    LODWORD(v40) = *(_DWORD *)v38;
    v16 = (int)v40;
  }
  v20 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v16);
    v20 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v16 < 0 )
  {
    if ( v20 != &WPP_GLOBAL_Control && (*((_DWORD *)v20 + 7) & 0x20000) != 0 && *((_BYTE *)v20 + 25) >= 2u )
    {
      WPP_SF_d((__int64)v20[2], 0x12u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v16);
    }
    AudDGTraceLoggingErrorHelper("CPipeInstance::CreateFormatConverterPipeInstance", 633, v16);
  }
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v33);
  return (unsigned int)v16;
}
