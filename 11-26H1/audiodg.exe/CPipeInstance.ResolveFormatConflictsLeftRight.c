/*
 * XREFs of ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??4?$CComPtr@UIAudioMediaType@@@ATL@@QEAAPEAUIAudioMediaType@@AEBV01@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CloneWaveFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAU1@@Z
 *     ?CompareWaveFormat@@YAHPEBUtWAVEFORMATEX@@0@Z
 *     ?ConvertPCMWfxToIEEEFloat@@YAXPEAUtWAVEFORMATEX@@@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@1W4AUDIO_DIRECTION@@HW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@U2@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?FindConverter@CPipeInstance@@AEAAJPEAUIAudioMediaType@@0PEAHPEAU_GUID@@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InsertAfter@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCProcessNode@@@Z
 *     ?InsertBefore@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCProcessNode@@@Z
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?Release@?$CComPtrBase@UIAudioMediaType@@@ATL@@QEAAXXZ
 *     ?RemoveAt@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     WPP_SF__guid_
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_qs
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CPipeInstance::ResolveFormatConflictsLeftRight(CPipeInstance *this)
{
  CPipeInstance *v1; // r14
  __int64 v2; // rcx
  _QWORD *Head; // rax
  int Converter; // esi
  __int64 v5; // r8
  _QWORD *Tail; // rax
  const struct tWAVEFORMATEX *v7; // rax
  WAVEFORMATEX *v8; // rbx
  __int64 v9; // rcx
  struct ATL::CAtlPlex **v10; // rbx
  int *v11; // r13
  void *v12; // rcx
  GUID v13; // xmm6
  __int64 *v14; // r15
  __int64 v15; // rdx
  WAVEFORMATEX *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  int v19; // eax
  struct IAudioMediaType *v20; // r15
  int v21; // eax
  struct IAudioMediaType *v22; // r15
  const WAVEFORMATEX *v23; // rax
  const WAVEFORMATEX *v24; // rax
  __int64 v25; // r15
  int v26; // eax
  __int64 v27; // rax
  const struct tWAVEFORMATEX *v28; // rbx
  const struct tWAVEFORMATEX *v29; // rax
  const WAVEFORMATEX *v30; // rax
  int v31; // eax
  int v32; // eax
  _UNKNOWN **v33; // rcx
  const char *v34; // rax
  __int64 result; // rax
  int *v36; // rbx
  int *v37; // rbx
  int *v38; // rbx
  int *v39; // rbx
  int *v40; // rbx
  int ppv; // [rsp+20h] [rbp-1A8h]
  BOOL v42; // [rsp+40h] [rbp-188h]
  struct IAudioMediaType *v43; // [rsp+48h] [rbp-180h] BYREF
  struct IAudioMediaType *v44; // [rsp+50h] [rbp-178h] BYREF
  __int64 v45; // [rsp+58h] [rbp-170h] BYREF
  struct IMMDevice *v46; // [rsp+60h] [rbp-168h] BYREF
  struct IAudioMediaType *v47; // [rsp+68h] [rbp-160h] BYREF
  __int64 *v48; // [rsp+70h] [rbp-158h] BYREF
  CPipeInstance *v49; // [rsp+78h] [rbp-150h]
  __int64 v50; // [rsp+80h] [rbp-148h] BYREF
  unsigned int v51; // [rsp+88h] [rbp-140h]
  int v52; // [rsp+8Ch] [rbp-13Ch]
  __int64 *v53; // [rsp+90h] [rbp-138h]
  struct ATL::CAtlPlex **v54; // [rsp+98h] [rbp-130h]
  WAVEFORMATEX *pAudioFormat; // [rsp+A0h] [rbp-128h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-120h]
  void (__fastcall ***v57)(_QWORD, __int64); // [rsp+B0h] [rbp-118h] BYREF
  int *v58; // [rsp+B8h] [rbp-110h]
  struct _GUID v59; // [rsp+C0h] [rbp-108h] BYREF
  struct IAudioProcessingObject **v60; // [rsp+D0h] [rbp-F8h]
  struct ATL::CAtlPlex **v61; // [rsp+D8h] [rbp-F0h]
  __int64 v62; // [rsp+E0h] [rbp-E8h] BYREF
  BOOL v63; // [rsp+E8h] [rbp-E0h]
  LPVOID v64; // [rsp+F0h] [rbp-D8h] BYREF
  IAudioMediaType *ppIAudioMediaType; // [rsp+F8h] [rbp-D0h] BYREF
  struct IAudioMediaType *v66; // [rsp+100h] [rbp-C8h] BYREF
  int pExceptionObject; // [rsp+108h] [rbp-C0h] BYREF
  int *v68; // [rsp+110h] [rbp-B8h]
  __int64 *v69; // [rsp+118h] [rbp-B0h]
  __int64 **v70; // [rsp+120h] [rbp-A8h]
  struct IAudioMediaType *v71; // [rsp+128h] [rbp-A0h] BYREF
  __int64 *v72; // [rsp+130h] [rbp-98h]
  ATL::CAtlException *v73; // [rsp+138h] [rbp-90h] BYREF
  ATL::CAtlException *v74; // [rsp+140h] [rbp-88h] BYREF
  ATL::CAtlException *v75; // [rsp+148h] [rbp-80h] BYREF
  ATL::CAtlException *v76; // [rsp+150h] [rbp-78h] BYREF
  ATL::CAtlException *v77; // [rsp+158h] [rbp-70h] BYREF
  struct _GUID v78; // [rsp+160h] [rbp-68h] BYREF
  __int128 v79; // [rsp+170h] [rbp-58h] BYREF

  v1 = this;
  v49 = this;
  v57 = 0LL;
  v62 = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  v47 = 0LL;
  v50 = 0LL;
  ppIAudioMediaType = 0LL;
  v64 = 0LL;
  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    Head = (_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v2 + 16));
    Converter = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Head + 8LL))(*Head, &v50);
    if ( Converter < 0 )
    {
      goto LABEL_117;
    }
    v54 = (struct ATL::CAtlPlex **)((char *)v1 + 16);
  }
  else
  {
    v54 = (struct ATL::CAtlPlex **)((char *)v1 + 16);
    Tail = (_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail((__int64)v1 + 16);
    Converter = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*Tail + 16LL))(*Tail, &v50);
    if ( Converter < 0 )
    {
      goto LABEL_117;
    }
  }
  pAudioFormat = 0LL;
  v7 = (const struct tWAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 40LL))(v50);
  Converter = CloneWaveFormat(v7, &pAudioFormat);
  if ( Converter < 0 )
  {
    goto LABEL_117;
  }
  v8 = pAudioFormat;
  ConvertPCMWfxToIEEEFloat(pAudioFormat);
  Converter = CreateAudioMediaType(v8, v8->cbSize + 18, &ppIAudioMediaType);
  CoTaskMemFree(v8);
  if ( Converter < 0 )
  {
    goto LABEL_117;
  }
  v10 = (struct ATL::CAtlPlex **)((char *)v1 + 16);
  v48 = (__int64 *)*((_QWORD *)v1 + 2);
  v11 = (int *)*ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext(v9, &v48);
  v58 = v11;
  Converter = (*(__int64 (__fastcall **)(int *, struct IAudioMediaType **))(*(_QWORD *)v11 + 16LL))(v11, &v47);
  if ( Converter < 0 )
  {
    goto LABEL_117;
  }
  v51 = 0;
  v52 = 1;
  v70 = (__int64 **)((char *)v1 + 16);
  v61 = (struct ATL::CAtlPlex **)((char *)v1 + 16);
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, v1);
  }
  v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
  while ( 1 )
  {
    v53 = v48;
    if ( !v48 )
    {
      (*(void (__fastcall **)(int *, struct IAudioMediaType *))(*(_QWORD *)v11 + 32LL))(v11, v47);
      goto LABEL_111;
    }
    v45 = 0LL;
    v43 = 0LL;
    v69 = v48;
    v14 = (__int64 *)*ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext((__int64)v12, &v48);
    v72 = v14;
    if ( *((_DWORD *)v14 + 10) != 2 )
    {
      v42 = 0;
LABEL_70:
      Converter = (*(__int64 (__fastcall **)(__int64 *, struct IAudioMediaType *, struct IAudioMediaType **, _QWORD))(*v14 + 40))(
                    v14,
                    v47,
                    &v43,
                    0LL);
      if ( Converter < 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_71;
    }
    v15 = v14[4];
    v56 = v15;
    v66 = (struct IAudioMediaType *)v15;
    v16 = (WAVEFORMATEX *)(v15 + 4);
    pAudioFormat = (WAVEFORMATEX *)(v15 + 4);
    v17 = *(unsigned int *)(v15 + 4);
    LODWORD(v46) = v17;
    v42 = v17 != 0;
    v63 = v42;
    v60 = (struct IAudioProcessingObject **)(v15 + 40);
    if ( *(_QWORD *)(v15 + 40) )
    {
      if ( !(_DWORD)v17 )
      {
        goto LABEL_70;
      }
    }
    else
    {
      v18 = *((_QWORD *)v1 + 30);
      v44 = (struct IAudioMediaType *)(v15 + 8);
      v19 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v18 + 24LL))(
              v18,
              v15 + 8,
              v17,
              *((_QWORD *)v1 + 24),
              *(_QWORD *)(v15 + 56),
              v15 + 40);
      Converter = v19;
      if ( v19 < 0 )
      {
        if ( v19 == -2147024882 )
        {
          goto LABEL_18;
        }
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
        {
          v20 = v44;
        }
        else
        {
          v20 = v44;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF__guid_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
              (__int64)v44);
          }
        }
        ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt(v70, v53);
        if ( (_DWORD)v46 )
        {
          v51 = Converter;
          v52 = *(_DWORD *)&pAudioFormat->wFormatTag;
          v79 = *(_OWORD *)&v20->lpVtbl;
        }
LABEL_101:
        if ( v42 )
        {
          v30 = (const WAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 40LL))(v50);
          v31 = CProcessNode::CreateDummyProcessNode(v11[6], v30, &v62);
          if ( v31 < 0 )
          {
            pExceptionObject = v31;
            throw (long *)&pExceptionObject;
          }
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v62 + 24LL))(v62, v50);
          Converter = 0;
          try
          {
            v48 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
                    v10,
                    (__int64)v48,
                    &v62);
          }
          catch ( ATL::CAtlException *v77 )
          {
            v40 = (int *)v77;
            if ( *(_DWORD *)v77 == -1073741571 )
            {
              _o__resetstkoflw();
            }
            Converter = *v40;
            if ( *v40 < 0 )
            {
              goto LABEL_105;
            }
            v11 = v58;
            v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
            v1 = v49;
            v54 = v61;
          }
          v62 = 0LL;
        }
        goto LABEL_109;
      }
      if ( !(_DWORD)v46 )
      {
        goto LABEL_70;
      }
      v46 = 0LL;
      Converter = CoCreateInstance(
                    &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                    0LL,
                    0x17u,
                    &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                    &v64);
      if ( Converter < 0 )
      {
        goto LABEL_28;
      }
      Converter = (*(__int64 (__fastcall **)(LPVOID, _QWORD, struct IMMDevice **))(*(_QWORD *)v64 + 40LL))(
                    v64,
                    *((_QWORD *)v1 + 24),
                    &v46);
      if ( Converter < 0 )
      {
        goto LABEL_28;
      }
      v59 = *(struct _GUID *)(v56 + 24);
      v21 = InitializeSystemEffectsInterface(
              v46,
              *v60,
              (struct _GUID *)v44,
              &v59,
              ppv,
              (enum __MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001)*((_DWORD *)v1 + 32));
      Converter = v21;
      if ( v21 < 0 )
      {
        if ( v21 != -2147024882 )
        {
          if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
          {
            v22 = v44;
          }
          else
          {
            v22 = v44;
            if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF__guid_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x1Eu,
                (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
                (__int64)v44);
            }
          }
          if ( (*(int (__fastcall **)(_QWORD, struct IAudioProcessingObject *))(**((_QWORD **)v1 + 30) + 32LL))(
                 *((_QWORD *)v1 + 30),
                 *v60) >= 0 )
          {
            ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt((__int64 **)v10, v53);
            v51 = Converter;
            v52 = *(_DWORD *)&pAudioFormat->wFormatTag;
            v79 = *(_OWORD *)&v22->lpVtbl;
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
            goto LABEL_101;
          }
        }
LABEL_28:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
LABEL_18:
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v45);
        goto LABEL_111;
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
      v15 = v56;
      v16 = pAudioFormat;
    }
    if ( !*(_DWORD *)&v16->wFormatTag )
    {
      goto LABEL_70;
    }
    *(_QWORD *)&v59.Data1 = v15 + 48;
    if ( !*(_DWORD *)(v15 + 48) )
    {
      goto LABEL_70;
    }
    Converter = (*(__int64 (__fastcall **)(__int64 *, struct IAudioMediaType *, struct IAudioMediaType **, __int64))(*v14 + 40))(
                  v14,
                  v47,
                  &v43,
                  v50);
    if ( Converter == -2005073917 )
    {
      break;
    }
LABEL_60:
    if ( Converter < 0 )
    {
      if ( Converter == -2147024882 )
      {
        goto LABEL_18;
      }
LABEL_62:
      v25 = v56;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF__guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v56 + 8);
      }
      if ( (*(int (__fastcall **)(_QWORD, struct IAudioProcessingObject *))(**((_QWORD **)v1 + 30) + 32LL))(
             *((_QWORD *)v1 + 30),
             *v60) < 0 )
      {
        goto LABEL_18;
      }
      if ( Converter != -2005073917 )
      {
        v51 = Converter;
        v52 = *(_DWORD *)&pAudioFormat->wFormatTag;
        v79 = *(_OWORD *)(v25 + 8);
      }
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveAt((__int64 **)v10, v53);
      goto LABEL_100;
    }
LABEL_71:
    if ( Converter == 1 )
    {
      v26 = (*(__int64 (__fastcall **)(int *, struct IAudioMediaType *, __int64 *, _QWORD))(*(_QWORD *)v11 + 48LL))(
              v11,
              v43,
              &v45,
              0LL);
      Converter = v26;
      if ( v26 < 0 )
      {
        goto LABEL_18;
      }
      if ( !v26 )
      {
        ATL::CComPtrBase<IAudioMediaType>::Release(&v47);
        ATL::CComPtr<IAudioMediaType>::operator=(&v47, &v43);
LABEL_84:
        (*(void (__fastcall **)(__int64 *, struct IAudioMediaType *))(*v14 + 24))(v14, v47);
        (*(void (__fastcall **)(int *, struct IAudioMediaType *))(*(_QWORD *)v11 + 32LL))(v11, v47);
        if ( v42 )
        {
          v27 = v14[4];
          if ( *(_DWORD *)(v27 + 4) )
          {
            if ( *(_DWORD *)(v27 + 48) )
            {
              ATL::CComPtrBase<IAudioMediaType>::Release(&v47);
              ATL::CComPtr<IAudioMediaType>::operator=(&v47, &v50);
            }
          }
        }
        goto LABEL_88;
      }
      if ( v26 == 1 )
      {
        ATL::CComPtrBase<IAudioMediaType>::Release(&v47);
        ATL::CComPtr<IAudioMediaType>::operator=(&v47, &v45);
        LODWORD(v46) = 0;
        Converter = CPipeInstance::FindConverter(v1, v47, v43, (int *)&v46, &v78);
        if ( Converter < 0 )
        {
          goto LABEL_18;
        }
        v59 = v13;
        Converter = CAPOProcessNode::CreateAPOProcessNode(&v78, 0LL, 0LL, v11[6], (int)v46, 0, &v59, &v57);
        if ( Converter < 0 )
        {
          goto LABEL_18;
        }
        Converter = 0;
        try
        {
          *(_QWORD *)&v59.Data1 = v57;
          v48 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
                  v10,
                  (__int64)v53,
                  (__int64 *)&v59);
        }
        catch ( ATL::CAtlException *v75 )
        {
          v38 = (int *)v75;
          if ( *(_DWORD *)v75 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          Converter = *v38;
          if ( *v38 < 0 )
          {
            goto LABEL_105;
          }
          v11 = v58;
          v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
          v1 = v49;
          v54 = v61;
        }
        v57 = 0LL;
        goto LABEL_109;
      }
    }
    else if ( !Converter )
    {
      goto LABEL_84;
    }
LABEL_88:
    if ( (*((_BYTE *)v1 + 140) & 8) == 0
      || (v28 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType),
          v29 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))v47->lpVtbl->GetAudioFormat)(v47),
          !(unsigned int)CompareWaveFormat(v29, v28)) )
    {
      v11 = (int *)v14;
      v58 = (int *)v14;
      v10 = v54;
LABEL_100:
      if ( Converter >= 0 )
      {
        goto LABEL_109;
      }
      goto LABEL_101;
    }
    LODWORD(v46) = 0;
    v44 = 0LL;
    Converter = (*(__int64 (__fastcall **)(__int64 *, struct IAudioMediaType **))(*v14 + 8))(v14, &v44);
    if ( Converter < 0
      || (Converter = CPipeInstance::FindConverter(v1, v44, v44, (int *)&v46, &v78), Converter < 0)
      || (v59 = v13,
          Converter = CAPOProcessNode::CreateAPOProcessNode(&v78, 0LL, 0LL, v11[6], (int)v46, 0, &v59, &v57),
          Converter < 0) )
    {
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v44);
      goto LABEL_18;
    }
    Converter = 0;
    try
    {
      *(_QWORD *)&v59.Data1 = v57;
      v48 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
              v54,
              (__int64)v53,
              (__int64 *)&v59);
    }
    catch ( ATL::CAtlException *v76 )
    {
      v39 = (int *)v76;
      if ( *(_DWORD *)v76 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      Converter = *v39;
      if ( *v39 < 0 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v44);
        goto LABEL_105;
      }
      v11 = v58;
      v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v1 = v49;
      v54 = v61;
    }
    v57 = 0LL;
    ATL::CComPtr<IAudioMediaType>::operator=(&v47, &v44);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v44);
LABEL_109:
    ATL::CComPtrBase<IAudioMediaType>::Release(&v43);
    ATL::CComPtrBase<IAudioMediaType>::Release(&v45);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v45);
    v10 = v54;
  }
  v68 = (int *)(v14 + 3);
  if ( *((_DWORD *)v14 + 6) != 1 || !IsFixedFormatApo(*v60) )
  {
    goto LABEL_62;
  }
  v44 = 0LL;
  v46 = 0LL;
  Converter = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, _QWORD, struct IAudioMediaType *, struct IMMDevice **))(*v60)->lpVtbl->IsInputFormatSupported)(
                *v60,
                0LL,
                v47,
                &v46);
  if ( Converter < 0
    || (v23 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(struct IMMDevice *))v46->lpVtbl->GetId)(v46),
        Converter = CProcessNode::CreateDummyProcessNode(*v68, v23, &v44),
        Converter < 0) )
  {
LABEL_58:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
    if ( v44 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *, __int64))v44->lpVtbl->QueryInterface)(v44, 1LL);
    }
    goto LABEL_60;
  }
  try
  {
    v71 = v44;
    v48 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertAfter(
            (__int64)v10,
            v53,
            (__int64 *)&v71);
  }
  catch ( ATL::CAtlException *v73 )
  {
    v36 = (int *)v73;
    if ( *(_DWORD *)v73 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    Converter = *v36;
    if ( *v36 >= 0 )
    {
      v11 = v58;
      v53 = v69;
      v42 = v63;
      v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v1 = v49;
      v10 = v61;
      v54 = v61;
      v14 = v72;
      v56 = (__int64)v66;
      goto LABEL_53;
    }
LABEL_50:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
    if ( v44 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *, __int64))v44->lpVtbl->QueryInterface)(v44, 1LL);
    }
LABEL_105:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v43);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v45);
    v1 = v49;
    if ( v57 )
    {
      (**v57)(v57, 1LL);
    }
LABEL_111:
    v5 = v51;
    if ( (v51 & 0x80000000) == 0
      || (v32 = TrackSystemEffectBehavior(*((_QWORD *)v1 + 24), v52, v51, 0, (__int64)&v79, 1.0), v32 >= 0) )
    {
LABEL_117:
      v33 = (_UNKNOWN **)WPP_GLOBAL_Control;
      goto LABEL_118;
    }
    v33 = (_UNKNOWN **)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x20u,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v32);
        goto LABEL_117;
      }
LABEL_118:
      if ( v33 != &WPP_GLOBAL_Control && (*((_DWORD *)v33 + 7) & 0x20000) != 0 && *((_BYTE *)v33 + 25) >= 4u )
      {
        v34 = "SUCCEEDED";
        if ( Converter < 0 )
        {
          v34 = "FAILED";
        }
        WPP_SF_qs((__int64)v33[2], 0x21u, v5, v1, v34);
        v33 = (_UNKNOWN **)WPP_GLOBAL_Control;
      }
    }
    if ( Converter < 0 )
    {
      if ( v33 != &WPP_GLOBAL_Control && (*((_DWORD *)v33 + 7) & 0x20000) != 0 && *((_BYTE *)v33 + 25) >= 2u )
      {
        WPP_SF_d((__int64)v33[2], 0x22u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids, Converter);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::ResolveFormatConflictsLeftRight", 2229, Converter);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v64);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v50);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v47);
    result = (unsigned int)Converter;
  }
LABEL_53:
  v44 = 0LL;
  v24 = (const WAVEFORMATEX *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v50 + 40LL))(v50);
  Converter = CProcessNode::CreateDummyProcessNode(*v68, v24, &v44);
  if ( Converter >= 0 )
  {
    Converter = 0;
    try
    {
      v66 = v44;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertAfter((__int64)v10, v48, (__int64 *)&v66);
    }
    catch ( ATL::CAtlException *v74 )
    {
      v37 = (int *)v74;
      if ( *(_DWORD *)v74 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      Converter = *v37;
      if ( *v37 < 0 )
      {
        goto LABEL_50;
      }
      v11 = v58;
      v53 = v69;
      v13 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v1 = v49;
      v54 = v61;
    }
    *((_DWORD *)v1 + 35) |= 6u;
    **(_DWORD **)&v59.Data1 = 0;
    v48 = v53;
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
    goto LABEL_109;
  }
  goto LABEL_58;
}
