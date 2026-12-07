/*
 * XREFs of ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBDU_GUID@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??4?$CComPtr@UIAudioMediaType@@@ATL@@QEAAPEAUIAudioMediaType@@AEBV01@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?FindConverter@CPipeInstance@@AEAAJPEAUIAudioMediaType@@0PEAHPEAU_GUID@@@Z
 *     ?GetAPONodeAndConnection@CPipeInstance@@AEBAXAEBU_GUID@@PEAPEBVCProcessNode@@PEAPEBVCConnectionInstance@@PEAPEAUIAudioProcessingObject@@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?GetPrev@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InsertAfter@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCProcessNode@@@Z
 *     ?InsertBefore@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCProcessNode@@@Z
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Release@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF__guid_
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qs
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CPipeInstance::ResolveFormatConflictsRightLeft(CPipeInstance *this)
{
  CPipeInstance *v1; // r12
  __int64 **v2; // rdi
  _QWORD *Next; // rax
  __int64 v4; // r8
  int Converter; // r14d
  const struct tWAVEFORMATEX *v6; // rax
  WAVEFORMATEX *v7; // rbx
  CPipeInstance *v8; // rcx
  WAVEFORMATEX *v9; // r15
  WAVEFORMATEX **Head; // rax
  void *v11; // rcx
  GUID v12; // xmm6
  __int64 *v13; // rdi
  __int64 v14; // rcx
  _DWORD *v15; // r13
  __int64 v16; // rdi
  int v17; // eax
  const WAVEFORMATEX *v18; // rax
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rcx
  __int128 *v21; // rdi
  int v22; // eax
  int v23; // ecx
  __int64 v24; // rcx
  const struct _tlgProvider_t *v25; // rax
  struct ATL::CAtlPlex **v26; // rdi
  const WAVEFORMATEX *v27; // rax
  const WAVEFORMATEX *v28; // rax
  __int64 v29; // rdi
  struct IAudioMediaType *v30; // rdi
  int v31; // eax
  __int64 *v32; // rdx
  struct IAudioMediaType **v33; // rcx
  __int64 v34; // rax
  const struct tWAVEFORMATEX *v35; // rax
  int v36; // eax
  _UNKNOWN **v37; // rcx
  const char *v38; // rax
  __int64 result; // rax
  int *v40; // rbx
  int *v41; // rbx
  WAVEFORMATEX *v42; // kr20_8
  int *v43; // rbx
  WAVEFORMATEX *v44; // kr30_8
  int *v45; // rbx
  int ppv; // [rsp+20h] [rbp-378h]
  struct IAudioMediaType *v47; // [rsp+40h] [rbp-358h] BYREF
  struct IAudioMediaType *v48; // [rsp+48h] [rbp-350h] BYREF
  int v49[2]; // [rsp+50h] [rbp-348h] BYREF
  __int64 v50; // [rsp+58h] [rbp-340h] BYREF
  __int128 *v51; // [rsp+60h] [rbp-338h] BYREF
  struct IMMDevice *v52; // [rsp+68h] [rbp-330h] BYREF
  char v53; // [rsp+70h] [rbp-328h]
  __int64 *v54; // [rsp+78h] [rbp-320h] BYREF
  WAVEFORMATEX *pAudioFormat; // [rsp+80h] [rbp-318h] BYREF
  int v56; // [rsp+88h] [rbp-310h]
  WAVEFORMATEX *v57; // [rsp+90h] [rbp-308h]
  __int64 v58; // [rsp+98h] [rbp-300h] BYREF
  unsigned int v59; // [rsp+A0h] [rbp-2F8h]
  __int64 **v60; // [rsp+A8h] [rbp-2F0h]
  struct _GUID v61; // [rsp+B0h] [rbp-2E8h] BYREF
  struct IAudioProcessingObject **v62; // [rsp+C0h] [rbp-2D8h]
  CPipeInstance *v63; // [rsp+C8h] [rbp-2D0h]
  WAVEFORMATEX *v64; // [rsp+D0h] [rbp-2C8h]
  __int64 **v65; // [rsp+D8h] [rbp-2C0h]
  void (__fastcall ***v66)(_QWORD, __int64); // [rsp+E0h] [rbp-2B8h] BYREF
  IAudioMediaType *ppIAudioMediaType; // [rsp+E8h] [rbp-2B0h] BYREF
  LPVOID v68; // [rsp+F0h] [rbp-2A8h] BYREF
  __int64 *v69; // [rsp+F8h] [rbp-2A0h]
  _DWORD *v70; // [rsp+100h] [rbp-298h]
  __int64 v71; // [rsp+108h] [rbp-290h]
  __int64 **v72; // [rsp+110h] [rbp-288h]
  struct IMMDevice *v73; // [rsp+118h] [rbp-280h] BYREF
  _DWORD *v74; // [rsp+120h] [rbp-278h]
  __int64 v75; // [rsp+128h] [rbp-270h]
  ATL::CAtlException *v76; // [rsp+130h] [rbp-268h] BYREF
  ATL::CAtlException *v77; // [rsp+138h] [rbp-260h] BYREF
  ATL::CAtlException *v78; // [rsp+140h] [rbp-258h] BYREF
  ATL::CAtlException *v79; // [rsp+148h] [rbp-250h] BYREF
  __int128 v80; // [rsp+150h] [rbp-248h] BYREF
  struct _GUID v81; // [rsp+160h] [rbp-238h] BYREF
  _BYTE v82[240]; // [rsp+170h] [rbp-228h] BYREF
  _BYTE v83[240]; // [rsp+260h] [rbp-138h] BYREF

  v1 = this;
  v63 = this;
  v66 = 0LL;
  v81 = 0LL;
  v80 = 0LL;
  v48 = 0LL;
  v68 = 0LL;
  v58 = 0LL;
  ppIAudioMediaType = 0LL;
  v2 = (__int64 **)((char *)this + 16);
  v60 = (__int64 **)((char *)this + 16);
  v54 = (__int64 *)*((_QWORD *)this + 2);
  Next = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext((__int64)this, &v54);
  Converter = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Next + 16LL))(*Next, &v58);
  if ( Converter < 0
    || (pAudioFormat = 0LL,
        v6 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 40LL))(v58),
        Converter = CloneWaveFormat(v6, &pAudioFormat),
        Converter < 0)
    || (v7 = pAudioFormat,
        ConvertPCMWfxToIEEEFloat(pAudioFormat),
        Converter = CreateAudioMediaType(v7, v7->cbSize + 18, &ppIAudioMediaType),
        CoTaskMemFree(v7),
        Converter < 0) )
  {
LABEL_138:
    v37 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_139;
  }
  v54 = (__int64 *)*((_QWORD *)v1 + 3);
  v8 = *(CPipeInstance **)v1;
  if ( *(_QWORD *)v1 )
  {
    if ( *((_DWORD *)v1 + 30) && !*((_DWORD *)v8 + 53) )
    {
      pAudioFormat = 0LL;
      CPipeInstance::GetAPONodeAndConnection(
        v8,
        &GUID_d81229b1_5a43_480c_92f7_be0f7f4eab60,
        (const struct CProcessNode **)&pAudioFormat,
        0LL,
        0LL);
      v9 = pAudioFormat;
      v57 = pAudioFormat;
      if ( pAudioFormat )
      {
        goto LABEL_13;
      }
      pAudioFormat = 0LL;
      CPipeInstance::GetAPONodeAndConnection(
        *(CPipeInstance **)v1,
        &GUID_fc7dff56_6b8d_45a9_b4ca_266f9ac21693,
        (const struct CProcessNode **)&pAudioFormat,
        0LL,
        0LL);
      v9 = pAudioFormat;
      v57 = pAudioFormat;
      if ( pAudioFormat )
      {
        goto LABEL_13;
      }
      v8 = *(CPipeInstance **)v1;
    }
    Head = (WAVEFORMATEX **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)v8 + 2);
  }
  else
  {
    Head = (WAVEFORMATEX **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                              0LL,
                              (__int64 *)&v54);
  }
  v9 = *Head;
  v57 = *Head;
LABEL_13:
  Converter = (*(__int64 (__fastcall **)(WAVEFORMATEX *, struct IAudioMediaType **))(*(_QWORD *)&v9->wFormatTag + 8LL))(
                v9,
                &v48);
  if ( Converter < 0 )
  {
    goto LABEL_138;
  }
  v59 = 0;
  v56 = 1;
  v72 = v2;
  v65 = v2;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v1);
  }
  v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  while ( 1 )
  {
    v13 = v54;
    *(_QWORD *)v49 = v54;
    if ( !v54 )
    {
      (*(void (__fastcall **)(WAVEFORMATEX *, struct IAudioMediaType *))(*(_QWORD *)&v9->wFormatTag + 24LL))(v9, v48);
      goto LABEL_132;
    }
    v47 = 0LL;
    v50 = 0LL;
    v69 = v54;
    v15 = *(_DWORD **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetPrev(
                        (__int64)v11,
                        (__int64 *)&v54);
    v74 = v15;
    LOBYTE(v7) = 0;
    v53 = 0;
    if ( v15[10] == 2 )
    {
      break;
    }
    Converter = (*(__int64 (__fastcall **)(_DWORD *, struct IAudioMediaType *, struct IAudioMediaType **, _QWORD))(*(_QWORD *)v15 + 48LL))(
                  v15,
                  v48,
                  &v47,
                  0LL);
    if ( Converter < 0 )
    {
      goto LABEL_56;
    }
LABEL_102:
    if ( Converter == 1 )
    {
      v31 = (*(__int64 (__fastcall **)(WAVEFORMATEX *, struct IAudioMediaType *, __int64 *, _QWORD))(*(_QWORD *)&v9->wFormatTag + 40LL))(
              v9,
              v47,
              &v50,
              0LL);
      Converter = v31;
      if ( v31 < 0 )
      {
        goto LABEL_56;
      }
      if ( !v31 )
      {
        ATL::CComPtrBase<IAudioMediaType>::Release(&v48);
        ATL::CComPtr<IAudioMediaType>::operator=(&v48, &v47);
LABEL_111:
        (*(void (__fastcall **)(WAVEFORMATEX *, struct IAudioMediaType *))(*(_QWORD *)&v9->wFormatTag + 24LL))(v9, v48);
        (*(void (__fastcall **)(_DWORD *, struct IAudioMediaType *))(*(_QWORD *)v15 + 32LL))(v15, v48);
        if ( (_BYTE)v7 )
        {
          v34 = *((_QWORD *)v15 + 4);
          if ( *(_DWORD *)(v34 + 4) )
          {
            if ( *(_DWORD *)(v34 + 52) )
            {
              ATL::CComPtrBase<IAudioMediaType>::Release(&v48);
              ATL::CComPtr<IAudioMediaType>::operator=(&v48, &v58);
            }
          }
        }
        goto LABEL_115;
      }
      if ( v31 == 1 )
      {
        ATL::CComPtrBase<IAudioMediaType>::Release(&v48);
        v32 = &v50;
        v33 = &v48;
        goto LABEL_119;
      }
    }
    else if ( !Converter )
    {
      goto LABEL_111;
    }
LABEL_115:
    if ( (*((_BYTE *)v1 + 140) & 8) == 0
      || (v7 = (WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType),
          v35 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v48->lpVtbl->GetAudioFormat)(v48),
          !(unsigned int)CompareWaveFormat(v35, v7)) )
    {
      v9 = (WAVEFORMATEX *)v15;
      v57 = (WAVEFORMATEX *)v15;
      goto LABEL_130;
    }
    if ( v47 )
    {
      goto LABEL_120;
    }
    v32 = &v58;
    v33 = &v47;
LABEL_119:
    ATL::CComPtr<IAudioMediaType>::operator=(v33, v32);
LABEL_120:
    v49[0] = 0;
    Converter = CPipeInstance::FindConverter(v1, v48, v47, v49, &v81);
    if ( Converter < 0 )
    {
      goto LABEL_56;
    }
    v61 = v12;
    Converter = CAPOProcessNode::CreateAPOProcessNode(&v81, 0LL, 0LL, v15[6], v49[0], 0, &v61, &v66);
    if ( Converter < 0 )
    {
      goto LABEL_56;
    }
    Converter = 0;
    try
    {
      *(_QWORD *)&v61.Data1 = v66;
      v54 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertAfter(
              (__int64)v60,
              v13,
              (__int64 *)&v61);
    }
    catch ( ATL::CAtlException *v79 )
    {
      v44 = v7;
      v45 = (int *)v79;
      if ( *(_DWORD *)v79 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      v49[0] = *v45;
      v7 = v44;
      Converter = v49[0];
      if ( v49[0] < 0 )
      {
        goto LABEL_124;
      }
      v9 = v57;
      v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v1 = v63;
      v60 = v65;
    }
    v66 = 0LL;
LABEL_130:
    ATL::CComPtrBase<IAudioMediaType>::Release(&v50);
    ATL::CComPtrBase<IAudioMediaType>::Release(&v47);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v50);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
  }
  v16 = *((_QWORD *)v15 + 4);
  v71 = v16;
  v75 = v16;
  v62 = (struct IAudioProcessingObject **)(v16 + 40);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v7 = (WAVEFORMATEX *)(v16 + 4);
LABEL_23:
    v64 = v7;
    goto LABEL_24;
  }
  v51 = (__int128 *)(v16 + 8);
  v61 = *(struct _GUID *)(v16 + 8);
  v19 = AudioDgTelemetryProvider::Provider(v14);
  CPerfTracker::CPerfTracker((CPerfTracker *)v82, v19, "CreateApo", &v61);
  v20 = *((_QWORD *)v1 + 30);
  v7 = (WAVEFORMATEX *)(v16 + 4);
  v64 = (WAVEFORMATEX *)(v16 + 4);
  Converter = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, struct IAudioProcessingObject **))(*(_QWORD *)v20 + 24LL))(
                v20,
                v16 + 8,
                *(unsigned int *)(v16 + 4),
                *((_QWORD *)v1 + 24),
                *(_QWORD *)(v16 + 56),
                v62);
  CPerfTracker::~CPerfTracker((CPerfTracker *)v82);
  if ( Converter < 0 )
  {
    if ( Converter == -2147024882 )
    {
      goto LABEL_56;
    }
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
    {
      v21 = v51;
    }
    else
    {
      v21 = v51;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          (__int64)v51);
      }
    }
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt(v72, *(__int64 **)v49);
    v22 = *(_DWORD *)&v7->wFormatTag;
    if ( *(_DWORD *)&v7->wFormatTag )
    {
      v23 = 1;
      v59 = Converter;
      v80 = *v21;
    }
    else
    {
      v23 = 0;
    }
    if ( !v23 )
    {
      v22 = v56;
    }
    v56 = v22;
    goto LABEL_130;
  }
  if ( !*(_DWORD *)&v7->wFormatTag )
  {
    goto LABEL_23;
  }
  v52 = 0LL;
  Converter = CoCreateInstance(
                &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                0LL,
                0x17u,
                &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                &v68);
  if ( Converter < 0 )
  {
    goto LABEL_55;
  }
  Converter = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IMMDevice **))(*(_QWORD *)v68 + 40LL))(
                v68,
                *((_QWORD *)v1 + 24),
                &v52);
  if ( Converter < 0 )
  {
    goto LABEL_55;
  }
  v61 = *(struct _GUID *)(v16 + 8);
  v25 = AudioDgTelemetryProvider::Provider(v24);
  CPerfTracker::CPerfTracker((CPerfTracker *)v83, v25, "InitializeSystemEffect", &v61);
  v61 = *(struct _GUID *)(v16 + 24);
  Converter = InitializeSystemEffectsInterface(
                v52,
                *v62,
                (struct _GUID *)(v16 + 8),
                &v61,
                ppv,
                (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)*((_DWORD *)v1 + 32));
  CPerfTracker::~CPerfTracker((CPerfTracker *)v83);
  if ( Converter < 0 )
  {
    if ( Converter == -2147024882 )
    {
      goto LABEL_55;
    }
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF__guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x17u,
        (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
        (__int64)v51);
    }
    if ( (*(int (__fastcall **)(_QWORD, struct IAudioProcessingObject *))(**((_QWORD **)v1 + 30) + 32LL))(
           *((_QWORD *)v1 + 30),
           *v62) < 0 )
    {
LABEL_55:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
LABEL_56:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v50);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
      goto LABEL_132;
    }
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt(v60, *(__int64 **)v49);
    v59 = Converter;
    v56 = *(_DWORD *)&v7->wFormatTag;
    v80 = *v51;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
    goto LABEL_130;
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v52);
LABEL_24:
  pAudioFormat = v7;
  if ( !*(_DWORD *)&v7->wFormatTag || (v70 = (_DWORD *)(v16 + 52), !*(_DWORD *)(v16 + 52)) )
  {
    Converter = (*(__int64 (__fastcall **)(_DWORD *, struct IAudioMediaType *, struct IAudioMediaType **, _QWORD))(*(_QWORD *)v15 + 48LL))(
                  v15,
                  v48,
                  &v47,
                  0LL);
    if ( Converter < 0 )
    {
      goto LABEL_56;
    }
    LOBYTE(v7) = v53;
LABEL_101:
    v13 = *(__int64 **)v49;
    goto LABEL_102;
  }
  v17 = (*(__int64 (__fastcall **)(_DWORD *, struct IAudioMediaType *, struct IAudioMediaType **, __int64))(*(_QWORD *)v15 + 48LL))(
          v15,
          v48,
          &v47,
          v58);
  Converter = v17;
  if ( v17 == -2005073917 )
  {
    v7 = (WAVEFORMATEX *)((char *)v9 + 24);
    *(_QWORD *)&v61.Data1 = (char *)v9 + 24;
    if ( *(DWORD *)((char *)&v9[1].nSamplesPerSec + 2) == 1 && *((_DWORD *)v1 + 78) )
    {
      v51 = 0LL;
      Converter = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _QWORD, struct IAudioMediaType *, __int128 **))(*v62)->lpVtbl->IsOutputFormatSupported)(
                    *v62,
                    0LL,
                    v48,
                    &v51);
      if ( !Converter )
      {
        v52 = 0LL;
        v18 = (const WAVEFORMATEX *)(*(__int64 (__fastcall **)(__int128 *))(*(_QWORD *)v51 + 40LL))(v51);
        Converter = CProcessNode::CreateDummyProcessNode(*(_DWORD *)&v7->wFormatTag, v18, &v52);
        if ( Converter >= 0 )
        {
          try
          {
            v73 = v52;
            v7 = *(WAVEFORMATEX **)v49;
            v26 = (struct ATL::CAtlPlex **)v60;
            v54 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
                    (struct ATL::CAtlPlex **)v60,
                    *(__int64 *)v49,
                    (__int64 *)&v73);
          }
          catch ( ATL::CAtlException *v76 )
          {
            v40 = (int *)v76;
            if ( *(_DWORD *)v76 == -1073741571 )
            {
              _o__resetstkoflw();
            }
            v49[0] = *v40;
            Converter = v49[0];
            if ( v49[0] < 0 )
            {
LABEL_60:
              if ( v52 )
              {
                ((void (__fastcall *)(struct IMMDevice *, __int64))v52->lpVtbl->QueryInterface)(v52, 1LL);
              }
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
              goto LABEL_124;
            }
            v9 = v57;
            v7 = (WAVEFORMATEX *)v69;
            *(_QWORD *)v49 = v69;
            v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            v64 = pAudioFormat;
            v1 = v63;
            v26 = (struct ATL::CAtlPlex **)v65;
            v60 = v65;
            v15 = v74;
            v71 = v75;
          }
          v52 = 0LL;
          v27 = (const WAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 40LL))(v58);
          Converter = CProcessNode::CreateDummyProcessNode(**(_DWORD **)&v61.Data1, v27, &v52);
          if ( Converter >= 0 )
          {
            try
            {
              Converter = 0;
              *(_QWORD *)&v61.Data1 = v52;
              ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
                v26,
                (__int64)v54,
                (__int64 *)&v61);
            }
            catch ( ATL::CAtlException *v77 )
            {
              v41 = (int *)v77;
              if ( *(_DWORD *)v77 == -1073741571 )
              {
                _o__resetstkoflw();
              }
              v49[0] = *v41;
              Converter = v49[0];
              if ( v49[0] < 0 )
              {
                goto LABEL_60;
              }
              v9 = v57;
              v7 = (WAVEFORMATEX *)v69;
              v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
              v1 = v63;
              v60 = v65;
            }
            *((_DWORD *)v1 + 35) |= 6u;
            *v70 = 0;
            v54 = (__int64 *)v7;
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
            goto LABEL_130;
          }
        }
        if ( v52 )
        {
          ((void (__fastcall *)(struct IMMDevice *, __int64))v52->lpVtbl->QueryInterface)(v52, 1LL);
        }
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v51);
    }
LABEL_72:
    LOBYTE(v7) = 1;
    if ( Converter < 0 )
    {
      v7 = v64;
      v16 = v71;
      goto LABEL_74;
    }
    goto LABEL_101;
  }
  if ( v17 != 1 || *(DWORD *)((char *)&v9[1].nSamplesPerSec + 2) != 1 || !*((_DWORD *)v1 + 78) )
  {
    goto LABEL_72;
  }
  if ( !IsFixedFormatApo(*v62) )
  {
    v29 = v58;
    v7 = (WAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v48->lpVtbl->GetAudioFormat)(v48);
    if ( v7->nChannels != *(_WORD *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 40LL))(v29) + 2)
      || (v30 = v48,
          v7 = (WAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 40LL))(v58),
          *(_DWORD *)(((__int64 (__fastcall *)(struct IAudioMediaType *))v30->lpVtbl->GetAudioFormat)(v30) + 4) != v7->nSamplesPerSec) )
    {
      if ( (*((_BYTE *)v1 + 140) & 6) == 0 )
      {
        *v70 = 0;
        v54 = *(__int64 **)v49;
        goto LABEL_130;
      }
    }
    goto LABEL_72;
  }
  v51 = 0LL;
  v28 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v47->lpVtbl->GetAudioFormat)(v47);
  Converter = CProcessNode::CreateDummyProcessNode(v15[6], v28, &v51);
  if ( Converter < 0 )
  {
    if ( v51 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v51)((__int64)v51, 1LL);
LABEL_74:
      if ( Converter == -2147024882 )
      {
        goto LABEL_56;
      }
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v16 + 8);
      }
      if ( (*(int (__fastcall **)(_QWORD, struct IAudioProcessingObject *))(**((_QWORD **)v1 + 30) + 32LL))(
             *((_QWORD *)v1 + 30),
             *v62) < 0 )
      {
        goto LABEL_56;
      }
      if ( Converter != -2005073917 )
      {
        v59 = Converter;
        v56 = *(_DWORD *)&v7->wFormatTag;
        v80 = *(_OWORD *)(v16 + 8);
      }
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt(v60, *(__int64 **)v49);
      goto LABEL_130;
    }
    goto LABEL_72;
  }
  try
  {
    Converter = 0;
    *(_QWORD *)&v61.Data1 = v51;
    v54 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertAfter(
            (__int64)v60,
            *(__int64 **)v49,
            (__int64 *)&v61);
  }
  catch ( ATL::CAtlException *v78 )
  {
    v42 = v7;
    v43 = (int *)v78;
    if ( *(_DWORD *)v78 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v49[0] = *v43;
    v7 = v42;
    Converter = v49[0];
    if ( v49[0] >= 0 )
    {
      v9 = v57;
      v12 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v1 = v63;
      v60 = v65;
      goto LABEL_94;
    }
    if ( v51 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v51)((__int64)v51, 1LL);
    }
LABEL_124:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v50);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
    if ( v66 )
    {
      (**v66)(v66, 1LL);
    }
    v1 = v63;
LABEL_132:
    v4 = v59;
    if ( (v59 & 0x80000000) == 0 )
    {
      goto LABEL_138;
    }
    v36 = TrackSystemEffectBehavior(*((_QWORD *)v1 + 24), v56, v59, 0, (__int64)&v80, 1.0);
    if ( v36 >= 0 )
    {
      goto LABEL_138;
    }
    v37 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v36);
        goto LABEL_138;
      }
LABEL_139:
      if ( v37 != &WPP_GLOBAL_Control && (*((_DWORD *)v37 + 7) & 0x20000) != 0 && *((_BYTE *)v37 + 25) >= 4u )
      {
        v38 = "SUCCEEDED";
        if ( Converter < 0 )
        {
          v38 = "FAILED";
        }
        WPP_SF_qs((__int64)v37[2], 0x1Au, v4, v1, v38);
        v37 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
    }
    if ( Converter < 0 )
    {
      if ( v37 != &WPP_GLOBAL_Control && (*((_DWORD *)v37 + 7) & 0x20000) != 0 && *((_BYTE *)v37 + 25) >= 2u )
      {
        WPP_SF_d((__int64)v37[2], 0x1Bu, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, Converter);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::ResolveFormatConflictsRightLeft", 1727, Converter);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v58);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v68);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v48);
    result = (unsigned int)Converter;
  }
LABEL_94:
  *((_DWORD *)v1 + 35) |= 6u;
  goto LABEL_130;
}
