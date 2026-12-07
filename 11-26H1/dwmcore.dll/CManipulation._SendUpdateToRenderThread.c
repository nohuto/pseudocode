/*
 * XREFs of ?_SendUpdateToRenderThread@CManipulation@@AEAAJ_NPEBUD2DVector3@@1@Z
 * Callers:
 *     ?CompleteManipulation@CManipulation@@UEAAJW4InteractionState@@@Z
 *     ?UpdateOnManipulationThread@CManipulation@@UEAAJAEBUUpdateOnManipulationThreadArgs@@AEBUManipulationThreadTelemetryData@@PEAVIDCompositionInteractionStats@@@Z
 *     ?UpdateOnManipulationThreadWithoutDelta@CManipulation@@UEAAJAEBUUpdateOnManipulationThreadWithoutDeltaArgs@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444444444444444444444444444444444444@Z
 *     ?CalculateMatrixFromDelta@CManipulationTransform@@SAXAEBUD2DVector3@@00PEAUD2DMatrix@@@Z
 *     ?D2DMatrixMultiply@@YAPEAUD2DMatrix@@PEAU1@PEBU1@1@Z
 *     ?GetManipulationManager@CComposition@@QEAAJPEAPEAVCManipulationManager@@@Z
 *     ?GetManipulationThreadMessageCallSendHost@CManipulationManager@@QEAAJPEAPEAUIMessageCallSendHost@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CManipulation::_SendUpdateToRenderThread(
        CManipulation *this,
        char a2,
        const struct D2DVector3 *a3,
        const struct D2DVector3 *a4)
{
  const struct D2DMatrix *v4; // rbx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  CComposition *v9; // rdi
  struct IMessageCallSendHost *v10; // rbx
  signed __int32 ManipulationManager; // eax
  struct CManipulationManager *v12; // rdi
  unsigned int v13; // esi
  signed __int32 v14; // eax
  struct CManipulationManager *v15; // rbx
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rax
  signed __int32 v26; // eax
  unsigned __int8 v28; // cl
  __int64 v29; // rcx
  __int64 v30; // [rsp+20h] [rbp-1C0h]
  struct CManipulationManager *v31; // [rsp+160h] [rbp-80h] BYREF
  int v32; // [rsp+168h] [rbp-78h] BYREF
  int v33; // [rsp+16Ch] [rbp-74h] BYREF
  int v34; // [rsp+170h] [rbp-70h] BYREF
  int v35; // [rsp+174h] [rbp-6Ch] BYREF
  int v36; // [rsp+178h] [rbp-68h] BYREF
  int v37; // [rsp+17Ch] [rbp-64h] BYREF
  int v38; // [rsp+180h] [rbp-60h] BYREF
  int v39; // [rsp+184h] [rbp-5Ch] BYREF
  int v40; // [rsp+188h] [rbp-58h] BYREF
  int v41; // [rsp+18Ch] [rbp-54h] BYREF
  int v42; // [rsp+190h] [rbp-50h] BYREF
  int v43; // [rsp+194h] [rbp-4Ch] BYREF
  int v44; // [rsp+198h] [rbp-48h] BYREF
  int v45; // [rsp+19Ch] [rbp-44h] BYREF
  int v46; // [rsp+1A0h] [rbp-40h] BYREF
  int v47; // [rsp+1A4h] [rbp-3Ch] BYREF
  int v48; // [rsp+1A8h] [rbp-38h] BYREF
  int v49; // [rsp+1ACh] [rbp-34h] BYREF
  int v50; // [rsp+1B0h] [rbp-30h] BYREF
  int v51; // [rsp+1B4h] [rbp-2Ch] BYREF
  int v52; // [rsp+1B8h] [rbp-28h] BYREF
  int v53; // [rsp+1BCh] [rbp-24h] BYREF
  int v54; // [rsp+1C0h] [rbp-20h] BYREF
  int v55; // [rsp+1C4h] [rbp-1Ch] BYREF
  int v56; // [rsp+1C8h] [rbp-18h] BYREF
  int v57; // [rsp+1CCh] [rbp-14h] BYREF
  int v58; // [rsp+1D0h] [rbp-10h] BYREF
  int v59; // [rsp+1D4h] [rbp-Ch] BYREF
  int v60; // [rsp+1D8h] [rbp-8h] BYREF
  int v61; // [rsp+1DCh] [rbp-4h] BYREF
  int v62; // [rsp+1E0h] [rbp+0h] BYREF
  int v63; // [rsp+1E4h] [rbp+4h] BYREF
  int v64; // [rsp+1E8h] [rbp+8h] BYREF
  int v65; // [rsp+1ECh] [rbp+Ch] BYREF
  int v66; // [rsp+1F0h] [rbp+10h] BYREF
  CManipulation *v67; // [rsp+1F8h] [rbp+18h] BYREF
  _OWORD v68[4]; // [rsp+200h] [rbp+20h] BYREF
  _BYTE v69[64]; // [rsp+240h] [rbp+60h] BYREF
  _OWORD v70[11]; // [rsp+280h] [rbp+A0h] BYREF
  __int64 v71; // [rsp+330h] [rbp+150h]
  struct IMessageCallSendHost *v72; // [rsp+370h] [rbp+190h] BYREF
  int v73; // [rsp+378h] [rbp+198h] BYREF

  v4 = (CManipulation *)((char *)this + 152);
  if ( a2 )
  {
    CManipulationTransform::CalculateMatrixFromDelta(
      a3,
      a4,
      (CManipulation *)((char *)this + 140),
      (struct D2DMatrix *)v69);
    D2DMatrixMultiply((struct D2DMatrix *)v68, v4, (const struct D2DMatrix *)v69);
    v6 = v68[1];
    v7 = v68[2];
    *(_OWORD *)v4 = v68[0];
    *((_OWORD *)v4 + 1) = v6;
    v8 = v68[3];
    *((_OWORD *)v4 + 2) = v7;
    *((_OWORD *)v4 + 3) = v8;
  }
  if ( (unsigned int)dword_1803F78C0 > 4 && (qword_1803F78D0 & 2) != 0 && (qword_1803F78D8 & 2) == qword_1803F78D8 )
  {
    v73 = *((_DWORD *)this + 115);
    v28 = *((_BYTE *)this + 268);
    v67 = this;
    LODWORD(v72) = (v28 >> 1) & 1;
    v29 = v28 & 1;
    v32 = *((_DWORD *)this + 62);
    v33 = *((_DWORD *)this + 66);
    v34 = *((_DWORD *)this + 65);
    v35 = *((_DWORD *)this + 64);
    v36 = *((_DWORD *)this + 61);
    v37 = *((_DWORD *)this + 53);
    v38 = *((_DWORD *)this + 52);
    v39 = *((_DWORD *)this + 51);
    v40 = *((_DWORD *)this + 50);
    v41 = *((_DWORD *)this + 49);
    v42 = *((_DWORD *)this + 48);
    v43 = *((_DWORD *)this + 47);
    v44 = *((_DWORD *)this + 46);
    v45 = *((_DWORD *)this + 45);
    v46 = *((_DWORD *)this + 44);
    v47 = *((_DWORD *)this + 43);
    v48 = *((_DWORD *)this + 42);
    v49 = *((_DWORD *)this + 41);
    v50 = *((_DWORD *)this + 40);
    v51 = *((_DWORD *)this + 39);
    v52 = *(_DWORD *)v4;
    v53 = *((_DWORD *)this + 60);
    v54 = *((_DWORD *)this + 59);
    v55 = *((_DWORD *)this + 58);
    v56 = *((_DWORD *)this + 57);
    v57 = *((_DWORD *)this + 56);
    v58 = *((_DWORD *)this + 55);
    v59 = *((_DWORD *)this + 54);
    v60 = *((_DWORD *)this + 34);
    v61 = *((_DWORD *)this + 30);
    v62 = *((_DWORD *)this + 29);
    v63 = *((_DWORD *)this + 28);
    v64 = *((_DWORD *)this + 24);
    v65 = *((_DWORD *)this + 23);
    LODWORD(v31) = *((_DWORD *)this + 22);
    v66 = v29;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v29,
      byte_1803CDD7E,
      (__int64)a3,
      (__int64)a4,
      (__int64)&v67,
      (__int64)&v31,
      (__int64)&v65,
      (__int64)&v64,
      (__int64)&v63,
      (__int64)&v62,
      (__int64)&v61,
      (__int64)&v60,
      (__int64)&v59,
      (__int64)&v58,
      (__int64)&v57,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v46,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v66,
      (__int64)&v72,
      (__int64)&v73);
  }
  v9 = (CComposition *)*((_QWORD *)this + 3);
  v10 = 0LL;
  v31 = 0LL;
  v72 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v31);
  ManipulationManager = CComposition::GetManipulationManager(v9, &v31);
  v12 = v31;
  v13 = ManipulationManager;
  if ( ManipulationManager < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ManipulationManager, 0x140u, 0LL);
    goto LABEL_9;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v72);
  v14 = CManipulationManager::GetManipulationThreadMessageCallSendHost(v12, &v72);
  v13 = v14;
  if ( v14 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0x142u, 0LL);
    goto LABEL_15;
  }
  v15 = (struct CManipulationManager *)*((_QWORD *)v12 + 7);
  if ( !v15 )
  {
    v13 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x145u, 0LL);
LABEL_15:
    v10 = v72;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(CManipulation *))(*(_QWORD *)this + 8LL))(this);
  v31 = v15;
  v16 = *(_OWORD *)((char *)this + 88);
  v10 = v72;
  v17 = *(_OWORD *)((char *)this + 104);
  v67 = this;
  v70[0] = v16;
  v18 = *(_OWORD *)((char *)this + 120);
  v70[1] = v17;
  v19 = *(_OWORD *)((char *)this + 136);
  v70[2] = v18;
  v20 = *(_OWORD *)((char *)this + 152);
  v70[3] = v19;
  v21 = *(_OWORD *)((char *)this + 168);
  v70[4] = v20;
  v22 = *(_OWORD *)((char *)this + 184);
  v70[5] = v21;
  v70[6] = v22;
  v70[7] = *(_OWORD *)((char *)this + 200);
  v23 = *(_OWORD *)((char *)this + 232);
  v70[8] = *(_OWORD *)((char *)this + 216);
  v24 = *(_OWORD *)((char *)this + 248);
  v25 = *((_QWORD *)this + 33);
  v70[9] = v23;
  v70[10] = v24;
  v71 = v25;
  LOWORD(v30) = 0;
  v26 = CoreUICallSend((__int64)v72, (__int64)&v31, 1LL, 7LL, v30, (__int64)&unk_18035B0DE, (__int64)&v67, (__int64)v70);
  v13 = v26;
  if ( v26 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x14Du, 0LL);
  }
  else
  {
    CComposition::ScheduleCompositionPass(*((_QWORD *)this + 3), 0, 0x4000u);
  }
LABEL_9:
  if ( v10 )
  {
    (*(void (__fastcall **)(struct IMessageCallSendHost *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v12 )
  {
    (*(void (__fastcall **)(struct CManipulationManager *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return v13;
}
