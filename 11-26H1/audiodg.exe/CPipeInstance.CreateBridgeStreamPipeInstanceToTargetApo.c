/*
 * XREFs of ?CreateBridgeStreamPipeInstanceToTargetApo@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 * Callers:
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0CPipeInstance@@AEAA@W4PIPE_TYPE@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$CComPtr@UIDeviceGraphObjectCache@@@ATL@@QEAAPEAUIDeviceGraphObjectCache@@PEAU2@@Z
 *     ?AddHeadList@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAXPEBV12@@Z
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Create@CBridgeToAPOProcessNode@@SAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCSubmixImpl@@V?$CElementTraits@PEAVCSubmixImpl@@@ATL@@@ATL@@QEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo(
        struct IDeviceGraphObjectCache *a1,
        struct BRIDGE_STREAM_DESCRIPTOR *a2,
        struct IAudioProcessingObject *a3,
        struct CPipeInstance *a4,
        struct tWAVEFORMATEX *a5,
        struct SYSTEM_AUDIO_STREAM *a6,
        struct CPipeInstance **a7)
{
  _BOOL8 v8; // r15
  float v9; // xmm6_4
  struct CPipeInstance **v10; // r12
  struct tWAVEFORMATEX *v11; // r13
  int v12; // eax
  int v13; // eax
  int v14; // eax
  CPipeInstance *v15; // rax
  __int64 v16; // rdx
  size_t v17; // rcx
  CPipeInstance *v18; // rdi
  int v19; // eax
  unsigned int v20; // esi
  int v21; // eax
  int v22; // eax
  int pExceptionObject; // [rsp+20h] [rbp-A8h] BYREF
  int v25; // [rsp+24h] [rbp-A4h] BYREF
  int v26; // [rsp+28h] [rbp-A0h] BYREF
  int v27; // [rsp+2Ch] [rbp-9Ch] BYREF
  int v28; // [rsp+30h] [rbp-98h] BYREF
  __int128 v29; // [rsp+38h] [rbp-90h] BYREF
  __int64 v30; // [rsp+48h] [rbp-80h]
  __int128 v31; // [rsp+50h] [rbp-78h]
  int v32; // [rsp+60h] [rbp-68h]
  long *v33; // [rsp+68h] [rbp-60h] BYREF
  ATL::CAtlException *v34; // [rsp+70h] [rbp-58h] BYREF
  CPipeInstance *v36; // [rsp+D8h] [rbp+10h] BYREF
  CPipeInstance *v37; // [rsp+E8h] [rbp+20h] BYREF

  v37 = a4;
  v8 = *(_DWORD *)a2 != 0;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v32 = 10;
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
    v10 = a7;
    *a7 = 0LL;
    a7 = 0LL;
    v11 = a5;
    v12 = CBridgeToAPOProcessNode::Create(a2, a3, a5, (struct CBridgeToAPOProcessNode **)&a7);
    if ( v12 < 0 )
    {
      pExceptionObject = v12;
      throw (long *)&pExceptionObject;
    }
    v37 = (CPipeInstance *)a7;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v29, &v37);
    a7 = 0LL;
    v37 = 0LL;
    v13 = CProcessNode::CreateDummyProcessNode(v8, v11, &v37);
    if ( v13 < 0 )
    {
      v25 = v13;
      throw (long *)&v25;
    }
    v36 = v37;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v29, &v36);
    v37 = 0LL;
    v14 = CProcessNode::CreateDummyProcessNode(v8, v11, &v37);
    if ( v14 < 0 )
    {
      v26 = v14;
      throw (long *)&v26;
    }
    v36 = v37;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64)&v29, &v36);
    v37 = 0LL;
    v15 = (CPipeInstance *)operator new(344LL, (const struct std::nothrow_t *)&std::nothrow);
    v36 = v15;
    if ( v15 )
    {
      v18 = CPipeInstance::CPipeInstance(v15, (enum PIPE_TYPE)5);
    }
    else
    {
      v18 = 0LL;
    }
    v36 = v18;
    if ( !v18 )
    {
      v27 = -2147024882;
      throw (long *)&v27;
    }
    v19 = _AllocString<CTCoAllocPolicy>(v17, v16, *((const wchar_t **)a2 + 7), (const wchar_t **)v18 + 24);
    v20 = v19;
    if ( v19 < 0 )
    {
      v28 = v19;
      throw (long *)&v28;
    }
    *((_DWORD *)v18 + 30) = (unsigned int)(*(_DWORD *)a2 - 2) <= 1;
    *((_DWORD *)v18 + 33) = *(_DWORD *)a2;
    *((_DWORD *)v18 + 3) = v8;
    *((_DWORD *)v18 + 34) = 0;
    *((_DWORD *)v18 + 31) = 0;
    if ( *((_QWORD *)v18 + 19) )
    {
      ATL::AtlComPtrAssign((struct IUnknown **)v18 + 19, 0LL);
    }
    ATL::CComPtr<IDeviceGraphObjectCache>::operator=((_QWORD *)v18 + 30, (struct IAudioMediaType *)a1);
    *(_QWORD *)v18 = 0LL;
    *((_DWORD *)v18 + 2) = 1;
    ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddHeadList(
      (struct ATL::CAtlPlex **)v18 + 2,
      (__int64)&v29);
    ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v29);
    if ( *((_DWORD *)a2 + 16) )
    {
      v21 = *((_DWORD *)a2 + 16);
    }
    else
    {
      v21 = (int)(float)((float)(int)((double)(int)(v11->nAvgBytesPerSec / v11->nBlockAlign)
                                    * (double)(int)*((_QWORD *)a2 + 6)
                                    / 10000000.0
                                    + 0.5)
                       * v9);
    }
    *((_DWORD *)v18 + 37) = v21;
    v22 = 1;
    if ( *((_DWORD *)a2 + 1) )
    {
      v22 = 7;
    }
    *((_DWORD *)v18 + 35) = v22;
    *((_QWORD *)v18 + 26) = 1LL;
    v36 = 0LL;
    *v10 = v18;
    ATL::CAutoPtr<CPipeInstance>::Free(&v36);
  }
  catch ( long *v33 )
  {
    LODWORD(v37) = *(_DWORD *)v33;
    goto LABEL_25;
  }
  catch ( ATL::CAtlException *v34 )
  {
    LODWORD(v37) = *(_DWORD *)v34;
LABEL_25:
    v20 = (unsigned int)v37;
    if ( (int)v37 < 0 )
    {
      AudDGTraceLoggingErrorHelper("CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo", 1035, (int)v37);
    }
  }
  ATL::CAtlList<CSubmixImpl *,ATL::CElementTraits<CSubmixImpl *>>::RemoveAll((__int64)&v29);
  return v20;
}
