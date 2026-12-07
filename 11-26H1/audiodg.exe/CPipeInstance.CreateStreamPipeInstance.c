/*
 * XREFs of ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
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
 *     ?CreateBridgeSinkProcessNode@CBridgeSinkProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVCStreamProcessNode@@@Z
 *     ?CreateBridgeSourceProcessNode@CBridgeSourceProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVCStreamProcessNode@@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?CreateStreamProcessNode@CStreamProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetEndpointPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 *     ?TryGetFxPropertyStore@@YAJPEBGPEAPEAUIPropertyStore@@@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateAudioMediaType
 *     memcmp_0
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall CPipeInstance::CreateStreamPipeInstance(
        struct IDeviceGraphObjectCache *a1,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct CPipeInstance *a3,
        struct tWAVEFORMATEX *a4,
        struct SYSTEM_AUDIO_STREAM *a5,
        struct CPipeInstance **a6)
{
  int v8; // r14d
  float v9; // xmm7_4
  int FxPropertyStore; // eax
  int EndpointPropertyStore; // eax
  int v12; // eax
  int StreamProcessNode; // eax
  int BridgeSourceProcessNode; // eax
  int BridgeSinkProcessNode; // eax
  unsigned __int16 *v16; // rcx
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // rbx
  __int64 v20; // xmm6_8
  __int16 v21; // dx
  unsigned __int16 v22; // r8
  WORD wBitsPerSample; // cx
  DWORD nSamplesPerSec; // r8d
  WORD nChannels; // dx
  int v26; // r13d
  int DummyProcessNode; // eax
  int v28; // eax
  unsigned int i; // r15d
  int v30; // eax
  GUID v31; // xmm6
  int v32; // r13d
  struct IPropertyStore *v33; // rbx
  __int64 v34; // rdx
  int v35; // ebx
  HRESULT v36; // eax
  int v37; // eax
  int v38; // r13d
  int v39; // eax
  CPipeInstance *v40; // rbx
  const WAVEFORMATEX *v41; // rax
  int v42; // eax
  const WAVEFORMATEX *v43; // rax
  int v44; // eax
  const WAVEFORMATEX *v45; // rax
  int v46; // eax
  CPipeInstance *v47; // rax
  __int64 v48; // rdx
  size_t v49; // rcx
  CPipeInstance *v50; // rbx
  int v51; // eax
  unsigned int v52; // r14d
  int v53; // eax
  int v54; // ecx
  int v55; // eax
  int v56; // eax
  CPipeInstance *v58; // [rsp+40h] [rbp-1C8h] BYREF
  int v59[2]; // [rsp+48h] [rbp-1C0h] BYREF
  BOOL v60; // [rsp+50h] [rbp-1B8h]
  __int16 epi16; // [rsp+54h] [rbp-1B4h]
  IAudioMediaType *ppIAudioMediaType; // [rsp+58h] [rbp-1B0h] BYREF
  GUID v63; // [rsp+60h] [rbp-1A8h] BYREF
  struct CStreamProcessNode *v64; // [rsp+70h] [rbp-198h] BYREF
  CPipeInstance *v65; // [rsp+78h] [rbp-190h] BYREF
  __m128i v66; // [rsp+80h] [rbp-188h]
  _BYTE Buf2[24]; // [rsp+90h] [rbp-178h] BYREF
  int v68; // [rsp+A8h] [rbp-160h] BYREF
  int v69; // [rsp+ACh] [rbp-15Ch] BYREF
  HRESULT v70; // [rsp+B0h] [rbp-158h] BYREF
  int v71; // [rsp+B4h] [rbp-154h] BYREF
  int v72; // [rsp+B8h] [rbp-150h] BYREF
  int v73; // [rsp+BCh] [rbp-14Ch] BYREF
  int v74; // [rsp+C0h] [rbp-148h] BYREF
  int v75; // [rsp+C4h] [rbp-144h] BYREF
  int v76; // [rsp+C8h] [rbp-140h] BYREF
  int v77; // [rsp+CCh] [rbp-13Ch] BYREF
  int v78; // [rsp+D0h] [rbp-138h] BYREF
  int pExceptionObject; // [rsp+D4h] [rbp-134h] BYREF
  int v80; // [rsp+D8h] [rbp-130h] BYREF
  struct IPropertyStore *v81; // [rsp+E0h] [rbp-128h] BYREF
  struct IPropertyStore *v82; // [rsp+E8h] [rbp-120h] BYREF
  int v83; // [rsp+F0h] [rbp-118h] BYREF
  int v84; // [rsp+F4h] [rbp-114h] BYREF
  int v85; // [rsp+F8h] [rbp-110h] BYREF
  int v86; // [rsp+FCh] [rbp-10Ch] BYREF
  struct IPropertyStore *v87; // [rsp+100h] [rbp-108h] BYREF
  __int128 v88; // [rsp+108h] [rbp-100h] BYREF
  __int64 v89; // [rsp+118h] [rbp-F0h]
  __int128 v90; // [rsp+120h] [rbp-E8h]
  int v91; // [rsp+130h] [rbp-D8h]
  struct IDeviceGraphObjectCache *v92; // [rsp+138h] [rbp-D0h]
  struct CPipeInstance **v93; // [rsp+140h] [rbp-C8h]
  GUID v94; // [rsp+150h] [rbp-B8h] BYREF
  __int64 v95; // [rsp+160h] [rbp-A8h] BYREF
  long *v96; // [rsp+168h] [rbp-A0h] BYREF
  ATL::CAtlException *v97; // [rsp+170h] [rbp-98h] BYREF
  _BYTE v98[40]; // [rsp+178h] [rbp-90h] BYREF

  v92 = a1;
  v93 = a6;
  v8 = 0;
  v59[0] = 0;
  v60 = *(_DWORD *)a2 != 0;
  v88 = 0LL;
  v89 = 0LL;
  v90 = 0LL;
  v91 = 10;
  if ( *((_DWORD *)a2 + 2) == 1 )
  {
    v9 = FLOAT_1_0;
  }
  else
  {
    v9 = FLOAT_1_1;
  }
  try
  {
    *a6 = 0LL;
    v82 = 0LL;
    FxPropertyStore = TryGetFxPropertyStore(*((const unsigned __int16 **)a2 + 18), &v82);
    if ( FxPropertyStore < 0 )
    {
      pExceptionObject = FxPropertyStore;
      throw (long *)&pExceptionObject;
    }
    v81 = 0LL;
    EndpointPropertyStore = GetEndpointPropertyStore(*((const unsigned __int16 **)a2 + 18), &v81);
    if ( EndpointPropertyStore < 0 )
    {
      v80 = EndpointPropertyStore;
      throw (long *)&v80;
    }
    v64 = 0LL;
    v12 = *((_DWORD *)a2 + 74);
    if ( v12 )
    {
      if ( v12 == 1 )
      {
        BridgeSourceProcessNode = CBridgeSourceProcessNode::CreateBridgeSourceProcessNode(
                                    (const WAVEFORMATEX **)a2,
                                    (IAudioMediaType ***)&v64);
        if ( BridgeSourceProcessNode < 0 )
        {
          v84 = BridgeSourceProcessNode;
          throw (long *)&v84;
        }
      }
      else if ( v12 == 2 )
      {
        BridgeSinkProcessNode = CBridgeSinkProcessNode::CreateBridgeSinkProcessNode(
                                  (const WAVEFORMATEX **)a2,
                                  (IAudioMediaType ***)&v64);
        if ( BridgeSinkProcessNode < 0 )
        {
          v85 = BridgeSinkProcessNode;
          throw (long *)&v85;
        }
      }
    }
    else
    {
      StreamProcessNode = CStreamProcessNode::CreateStreamProcessNode(
                            (const WAVEFORMATEX **)a2,
                            (IAudioMediaType ***)&v64);
      if ( StreamProcessNode < 0 )
      {
        v83 = StreamProcessNode;
        throw (long *)&v83;
      }
    }
    v58 = v64;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v88, &v58);
    v64 = 0LL;
    v66 = 0LL;
    memset(Buf2, 0, sizeof(Buf2));
    v16 = (unsigned __int16 *)*((_QWORD *)a2 + 16);
    if ( v16 )
    {
      if ( *v16 == 0xFFFE )
      {
        v17 = *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
        if ( v16[8] == 22
          || *((_QWORD *)v16 + 3) == *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1
          && *((_QWORD *)v16 + 4) == *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4 )
        {
          v18 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
          v19 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
LABEL_23:
          v66 = *(__m128i *)v16;
          *(_OWORD *)Buf2 = *((_OWORD *)v16 + 1);
          *(_QWORD *)&Buf2[16] = *((_QWORD *)v16 + 4);
          *(_WORD *)Buf2 = 22;
          v59[0] = *(_DWORD *)&Buf2[4];
          epi16 = _mm_extract_epi16(v66, 1);
          v20 = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
LABEL_29:
          if ( memcmp_0(&GUID_00000003_0000_0010_8000_00aa00389b71, &Buf2[8], 0x10uLL)
            && memcmp_0(&GUID_00000001_0000_0010_8000_00aa00389b71, &Buf2[8], 0x10uLL) )
          {
            goto LABEL_52;
          }
          memset(v98, 0, sizeof(v98));
          if ( a4 )
          {
            if ( a4->wFormatTag == 0xFFFE )
            {
              if ( a4->cbSize == 22
                || *(_QWORD *)((char *)&a4[1].nSamplesPerSec + 2) == *(_QWORD *)&GUID_00000003_0000_0010_8000_00aa00389b71.Data1
                && *(_QWORD *)&a4[1].wBitsPerSample == v17
                || *(_QWORD *)((char *)&a4[1].nSamplesPerSec + 2) == v18 && *(_QWORD *)&a4[1].wBitsPerSample == v19 )
              {
                *(_OWORD *)v98 = *(_OWORD *)&a4->wFormatTag;
                *(_OWORD *)&v98[16] = *(_OWORD *)&a4->cbSize;
                *(_QWORD *)&v98[32] = *(_QWORD *)&a4[1].wBitsPerSample;
                wBitsPerSample = _mm_extract_epi16(*(__m128i *)v98, 7);
                nSamplesPerSec = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v98, 4));
                nChannels = _mm_extract_epi16(*(__m128i *)v98, 1);
                goto LABEL_44;
              }
            }
            else if ( !a4->cbSize || ((a4->wFormatTag - 1) & 0xFFFD) == 0 )
            {
              nChannels = a4->nChannels;
              if ( (unsigned __int16)(nChannels - 1) <= 1u )
              {
                wBitsPerSample = a4->wBitsPerSample;
                if ( ((wBitsPerSample - 8) & 0xFFE7) == 0 )
                {
                  *(_WORD *)&v98[2] = a4->nChannels;
                  nSamplesPerSec = a4->nSamplesPerSec;
                  *(_QWORD *)&v98[4] = *(_QWORD *)&a4->nSamplesPerSec;
                  *(_WORD *)&v98[12] = a4->nBlockAlign;
                  *(_WORD *)&v98[14] = wBitsPerSample;
                  *(_WORD *)v98 = -2;
                  *(_WORD *)&v98[18] = wBitsPerSample;
                  *(_QWORD *)&v98[28] = v20;
                  *(_DWORD *)&v98[36] = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
                  *(_DWORD *)&v98[24] = a4->wFormatTag;
                  *(_DWORD *)&v98[20] = 4 - (nChannels != 1);
LABEL_44:
                  *(_WORD *)&v98[16] = 22;
                  if ( *((_DWORD *)a2 + 38) && nChannels != epi16 )
                  {
                    *(_WORD *)&v98[2] = epi16;
                    *(_DWORD *)&v98[20] = v59[0];
                    *(_WORD *)&v98[12] = epi16 * (wBitsPerSample >> 3);
                    *(_DWORD *)&v98[8] = nSamplesPerSec * *(unsigned __int16 *)&v98[12];
                  }
                  *(_QWORD *)v59 = 0LL;
                  v26 = v60;
                  DummyProcessNode = CProcessNode::CreateDummyProcessNode(v60, (const WAVEFORMATEX *)v98, v59);
                  if ( DummyProcessNode < 0 )
                  {
                    v86 = DummyProcessNode;
                    throw (long *)&v86;
                  }
                  v58 = *(CPipeInstance **)v59;
                  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v88, &v58);
                  *(_QWORD *)v59 = 0LL;
                  if ( !memcmp_0(&GUID_00000003_0000_0010_8000_00aa00389b71, &Buf2[8], 0x10uLL)
                    && (*((_DWORD *)a2 + 34) & 0x800000) == 0 )
                  {
                    v65 = 0LL;
                    v63 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
                    v28 = CAPOProcessNode::CreateAPOProcessNode(
                            &GUID_0f92ff8d_2f19_4b9a_b9dd_3efc2b3becec,
                            0LL,
                            0LL,
                            v26,
                            1,
                            0,
                            &v63,
                            &v65);
                    if ( v28 < 0 )
                    {
                      v68 = v28;
                      throw (long *)&v68;
                    }
                    v58 = v65;
                    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v88, &v58);
                  }
LABEL_52:
                  for ( i = 0; i < *((_DWORD *)a2 + 82); ++i )
                  {
                    v58 = 0LL;
                    v30 = *((_DWORD *)a2 + 38);
                    if ( _bittest(&v30, i) )
                    {
                      v31 = *(GUID *)((char *)a2 + 156);
                      v32 = 1;
                      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
                        &v87,
                        (__int64)v81);
                      v33 = v87;
                      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
                        &v65,
                        (__int64)v82);
                      v8 |= 5u;
                      v34 = (__int64)v65;
                    }
                    else
                    {
                      v31 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
                      v32 = 0;
                      *(_QWORD *)&v63.Data1 = 0LL;
                      v33 = 0LL;
                      v95 = 0LL;
                      v8 |= 0xAu;
                      v34 = 0LL;
                    }
                    v59[0] = v8;
                    v94 = v31;
                    v35 = CAPOProcessNode::CreateAPOProcessNode(
                            (struct _GUID *)((char *)a2 + 16 * i + 332),
                            v34,
                            v33,
                            v60,
                            0,
                            v32,
                            &v94,
                            &v58);
                    if ( (v8 & 8) != 0 )
                    {
                      v8 &= ~8u;
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v95);
                    }
                    if ( (v8 & 4) != 0 )
                    {
                      v8 &= ~4u;
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v65);
                    }
                    if ( (v8 & 2) != 0 )
                    {
                      v8 &= ~2u;
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v63);
                    }
                    if ( (v8 & 1) != 0 )
                    {
                      v8 &= ~1u;
                      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v87);
                    }
                    if ( v35 < 0 )
                    {
                      v69 = v35;
                      throw (long *)&v69;
                    }
                    *(_QWORD *)v59 = v58;
                    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v88, v59);
                  }
                  ppIAudioMediaType = 0LL;
                  v36 = CreateAudioMediaType(a4, a4->cbSize + 18, &ppIAudioMediaType);
                  if ( v36 < 0 )
                  {
                    v70 = v36;
                    throw (long *)&v70;
                  }
                  v37 = *(_DWORD *)a2;
                  if ( *(_DWORD *)a2 )
                  {
                    if ( v37 == 1 )
                    {
                      v58 = 0LL;
                      v43 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
                      v38 = v60;
                      v44 = CProcessNode::CreateDummyProcessNode(v60, v43, &v58);
                      if ( v44 < 0 )
                      {
                        v73 = v44;
                        throw (long *)&v73;
                      }
                    }
                    else
                    {
                      if ( (unsigned int)(v37 - 2) > 1 )
                      {
                        v38 = v60;
                        goto LABEL_79;
                      }
                      v58 = 0LL;
                      v45 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
                      v38 = v60;
                      v46 = CProcessNode::CreateDummyProcessNode(v60, v45, &v58);
                      if ( v46 < 0 )
                      {
                        v74 = v46;
                        throw (long *)&v74;
                      }
                    }
                  }
                  else
                  {
                    *(_QWORD *)v59 = 0LL;
                    v94 = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
                    v38 = v60;
                    v39 = CAPOProcessNode::CreateAPOProcessNode(
                            &GUID_12dd4dbb_532b_4fce_8653_74cdb9c8fe5a,
                            0LL,
                            0LL,
                            v60,
                            1,
                            0,
                            &v94,
                            v59);
                    if ( v39 < 0 )
                    {
                      v71 = v39;
                      throw (long *)&v71;
                    }
                    v40 = *(CPipeInstance **)v59;
                    (*(void (__fastcall **)(_QWORD, IAudioMediaType *))(**(_QWORD **)v59 + 24LL))(
                      *(_QWORD *)v59,
                      ppIAudioMediaType);
                    (*(void (__fastcall **)(CPipeInstance *, IAudioMediaType *))(*(_QWORD *)v40 + 32LL))(
                      v40,
                      ppIAudioMediaType);
                    *(_QWORD *)&v63.Data1 = v40;
                    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v88, &v63);
                    *(_QWORD *)v59 = 0LL;
                    v58 = 0LL;
                    v41 = (const WAVEFORMATEX *)((__int64 (__fastcall *)(IAudioMediaType *))ppIAudioMediaType->lpVtbl->GetAudioFormat)(ppIAudioMediaType);
                    v42 = CProcessNode::CreateDummyProcessNode(v38, v41, &v58);
                    if ( v42 < 0 )
                    {
                      v72 = v42;
                      throw (long *)&v72;
                    }
                  }
                  *(_QWORD *)&v63.Data1 = v58;
                  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v88, &v63);
LABEL_79:
                  v47 = (CPipeInstance *)operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
                  *(_QWORD *)&v63.Data1 = v47;
                  if ( v47 )
                  {
                    v50 = CPipeInstance::CPipeInstance(v47, WRITE_DATA_PIPE);
                  }
                  else
                  {
                    v50 = 0LL;
                  }
                  v58 = v50;
                  if ( !v50 )
                  {
                    v75 = -2147024882;
                    throw (long *)&v75;
                  }
                  v51 = _AllocString<CTCoAllocPolicy>(
                          v49,
                          v48,
                          *((const wchar_t **)a2 + 18),
                          (const wchar_t **)v50 + 24);
                  v52 = v51;
                  if ( v51 < 0 )
                  {
                    v76 = v51;
                    throw (long *)&v76;
                  }
                  *((_DWORD *)v50 + 30) = (unsigned int)(*(_DWORD *)a2 - 2) <= 1;
                  *((_DWORD *)v50 + 33) = *(_DWORD *)a2;
                  *((_DWORD *)v50 + 3) = v38;
                  *((_DWORD *)v50 + 34) = *((_DWORD *)a2 + 38) != 0;
                  *((_DWORD *)v50 + 31) = *((_DWORD *)a2 + 2) == 1;
                  if ( *((_QWORD *)v50 + 19) )
                  {
                    ATL::AtlComPtrAssign((struct IUnknown **)v50 + 19, 0LL);
                  }
                  ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)v50 + 30, (__int64)v92);
                  *(_QWORD *)v50 = 0LL;
                  *((_DWORD *)v50 + 2) = 1;
                  *((_BYTE *)v50 + 316) = *((_DWORD *)a2 + 47) != 0;
                  ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHeadList(
                    (struct ATL::CAtlPlex **)v50 + 2,
                    (__int64)&v88);
                  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v88);
                  v53 = *((_DWORD *)a2 + 69);
                  if ( !v53 )
                  {
                    v53 = (int)(float)((float)(int)((double)(int)(a4->nAvgBytesPerSec / a4->nBlockAlign)
                                                  * (double)(int)*((_QWORD *)a2 + 4)
                                                  / 10000000.0
                                                  + 0.5)
                                     * v9);
                  }
                  *((_DWORD *)v50 + 37) = v53;
                  v54 = *((_DWORD *)a2 + 1);
                  v55 = 1;
                  if ( v54 )
                  {
                    v55 = 7;
                  }
                  *((_DWORD *)v50 + 35) = v55;
                  *((_DWORD *)v50 + 53) = 0;
                  if ( (*((_DWORD *)a2 + 34) & 0x100000) != 0 )
                  {
                    v56 = 11;
                    if ( v54 )
                    {
                      v56 = 15;
                    }
                    *((_DWORD *)v50 + 35) = v56;
                    *((_DWORD *)v50 + 50) = 1056964608;
                    *((_DWORD *)v50 + 51) = 1065353216;
                  }
                  if ( (*((_DWORD *)a2 + 34) & 0x8000000) != 0 )
                  {
                    *((_DWORD *)v50 + 52) = 3;
                  }
                  v58 = 0LL;
                  *v93 = v50;
                  ATL::CAutoPtr<CPipeInstance>::Free(&v58);
                  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&ppIAudioMediaType);
                  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v81);
                  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v82);
                  goto LABEL_123;
                }
              }
            }
          }
          v77 = -2005139404;
          throw (long *)&v77;
        }
        v18 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
        if ( *((_QWORD *)v16 + 3) == *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1 )
        {
          v19 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
          if ( *((_QWORD *)v16 + 4) == *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4 )
          {
            goto LABEL_23;
          }
        }
      }
      else if ( !v16[8] || ((*v16 - 1) & 0xFFFD) == 0 )
      {
        v21 = v16[1];
        epi16 = v21;
        if ( (unsigned __int16)(v21 - 1) <= 1u )
        {
          v22 = v16[7];
          if ( ((v22 - 8) & 0xFFE7) == 0 )
          {
            v66.m128i_i16[1] = v21;
            *(__int64 *)((char *)v66.m128i_i64 + 4) = *(_QWORD *)(v16 + 2);
            v66.m128i_i32[3] = *((_DWORD *)v16 + 3);
            v66.m128i_i16[0] = -2;
            *(_WORD *)Buf2 = 22;
            *(_WORD *)&Buf2[2] = v22;
            v20 = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
            *(_QWORD *)&Buf2[12] = *(_QWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data2;
            *(_DWORD *)&Buf2[20] = *(_DWORD *)&GUID_00000000_0000_0010_8000_00aa00389b71.Data4[4];
            *(_DWORD *)&Buf2[8] = *v16;
            v59[0] = 4 - (v21 != 1);
            *(_DWORD *)&Buf2[4] = v59[0];
            v17 = *(_QWORD *)GUID_00000003_0000_0010_8000_00aa00389b71.Data4;
            v19 = *(_QWORD *)GUID_00000001_0000_0010_8000_00aa00389b71.Data4;
            v18 = *(_QWORD *)&GUID_00000001_0000_0010_8000_00aa00389b71.Data1;
            goto LABEL_29;
          }
        }
      }
    }
    v78 = -2005139404;
    throw (long *)&v78;
  }
  catch ( long *v96 )
  {
    v59[0] = *(_DWORD *)v96;
    goto LABEL_97;
  }
  catch ( ATL::CAtlException *v97 )
  {
    v59[0] = *(_DWORD *)v97;
LABEL_97:
    v52 = v59[0];
    if ( v59[0] < 0 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x13u,
          (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
          v59[0]);
      }
      AudDGTraceLoggingErrorHelper("CPipeInstance::CreateStreamPipeInstance", 923, v52);
    }
  }
LABEL_123:
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v88);
  return v52;
}
