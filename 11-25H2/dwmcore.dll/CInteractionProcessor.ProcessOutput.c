/*
 * XREFs of ?ProcessOutput@CInteractionProcessor@@QEAAXPEAUIManipulationResource@@_N1AEBUManipulationThreadTelemetryData@@PEAVIDCompositionInteractionStats@@AEAUInteractionOutput@@@Z
 * Callers:
 *     ?ProcessHandledInteractions@CInteractionProcessor@@QEAAJPEAUIManipulationResource@@_K_NW4InertiaFrameType@@AEBUManipulationThreadTelemetryData@@PEAVIDCompositionInteractionStats@@PEAW4PointerResult@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionProcessor::ProcessOutput(
        CInteractionProcessor *this,
        struct IManipulationResource *a2,
        unsigned __int8 a3,
        __int64 a4,
        const struct ManipulationThreadTelemetryData *a5,
        struct IDCompositionInteractionStats *a6,
        struct InteractionOutput *a7)
{
  unsigned __int8 v7; // r9
  int v9; // r15d
  char v11; // cl
  char v12; // r9
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // xmm0_4
  int v19; // eax
  int v20; // eax
  int v21; // xmm1_4
  int v22; // xmm0_4
  __int64 v23; // rax
  int v24; // xmm1_4
  __int64 (__fastcall *v25)(struct IManipulationResource *, _DWORD *, const struct ManipulationThreadTelemetryData *, struct IDCompositionInteractionStats *); // rax
  int v26; // xmm0_4
  int v27; // xmm1_4
  int v28; // xmm0_4
  int v29; // xmm1_4
  int v30; // xmm0_4
  int v31; // xmm1_4
  int v32; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+64h] [rbp-9Ch] BYREF
  int v34; // [rsp+68h] [rbp-98h] BYREF
  int v35; // [rsp+6Ch] [rbp-94h] BYREF
  int v36; // [rsp+70h] [rbp-90h] BYREF
  struct IManipulationResource *v37; // [rsp+78h] [rbp-88h] BYREF
  CInteractionProcessor *v38; // [rsp+80h] [rbp-80h] BYREF
  _DWORD v39[4]; // [rsp+88h] [rbp-78h] BYREF
  int v40; // [rsp+98h] [rbp-68h]
  _DWORD v41[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v42; // [rsp+B0h] [rbp-50h]
  int v43; // [rsp+B4h] [rbp-4Ch]
  int v44; // [rsp+B8h] [rbp-48h]
  int v45; // [rsp+BCh] [rbp-44h]
  int v46; // [rsp+C0h] [rbp-40h]
  int v47; // [rsp+C4h] [rbp-3Ch]
  int v48; // [rsp+C8h] [rbp-38h]
  int v49; // [rsp+CCh] [rbp-34h]
  int v50; // [rsp+D0h] [rbp-30h]
  int v51; // [rsp+D4h] [rbp-2Ch]
  int v52; // [rsp+D8h] [rbp-28h]
  int v53; // [rsp+DCh] [rbp-24h]
  int v54; // [rsp+E0h] [rbp-20h]
  int v55; // [rsp+E4h] [rbp-1Ch]
  int v56; // [rsp+E8h] [rbp-18h]
  int v57; // [rsp+ECh] [rbp-14h]
  int v58; // [rsp+F0h] [rbp-10h]
  int v59; // [rsp+F4h] [rbp-Ch]
  int v60; // [rsp+F8h] [rbp-8h]
  int v61; // [rsp+FCh] [rbp-4h]

  v7 = *((_BYTE *)this + 148);
  v9 = a3;
  v11 = v7 >> 4;
  v12 = v7 >> 5;
  if ( a3 )
  {
    v18 = 0;
    if ( (*((_BYTE *)this + 808) & 1) != 0 )
    {
      v18 = *((_DWORD *)a7 + 2);
    }
    else
    {
      *((_DWORD *)a7 + 2) = 0;
    }
    if ( (*((_BYTE *)this + 808) & 2) == 0 )
    {
      *((_DWORD *)a7 + 3) = 0;
    }
    if ( (*((_BYTE *)this + 808) & 4) == 0 )
    {
      *((_DWORD *)a7 + 4) = 1065353216;
    }
    v42 = 0;
    v19 = 3;
    v41[0] = 3;
    if ( *((_DWORD *)this + 198) )
    {
      if ( *(_DWORD *)a7 )
      {
        v19 = 2;
      }
      v41[0] = v19;
    }
    v20 = *((_DWORD *)a7 + 5);
    v21 = *((_DWORD *)a7 + 4);
    v45 = 0;
    v52 = 0;
    v55 = 0;
    v59 = 0;
    v60 = v20;
    v61 = *((_DWORD *)this + 197);
    v41[1] = *((_DWORD *)this + 203);
    v41[2] = *((_DWORD *)this + 204);
    v41[3] = *((_DWORD *)this + 205);
    v43 = v18;
    v22 = *((_DWORD *)a7 + 3);
    v23 = *(_QWORD *)a2;
    v46 = v21;
    v47 = v21;
    v24 = *((_DWORD *)a7 + 6);
    v25 = *(__int64 (__fastcall **)(struct IManipulationResource *, _DWORD *, const struct ManipulationThreadTelemetryData *, struct IDCompositionInteractionStats *))(v23 + 24);
    v44 = v22;
    v26 = *((_DWORD *)a7 + 7);
    v50 = v24;
    v27 = *((_DWORD *)a7 + 9);
    v51 = v26;
    v28 = *((_DWORD *)a7 + 10);
    v53 = v27;
    v54 = v27;
    v29 = *((_DWORD *)a7 + 11);
    LOBYTE(v42) = v11 & 1 | v42 & 0xFC | (2 * (v12 & 1 | 2));
    v57 = v28;
    v30 = *((_DWORD *)a7 + 13);
    v58 = v29;
    v31 = *((_DWORD *)a7 + 8);
    v49 = v30;
    v56 = v31;
    v48 = 1065353216;
    v14 = v25(a2, v41, a5, a6);
  }
  else
  {
    v40 = 0;
    if ( *((_DWORD *)this + 198) && (*((_BYTE *)a7 + 4) & 2) == 0 && *(_DWORD *)a7 )
    {
      v39[0] = 3;
    }
    else
    {
      v39[0] = 0;
    }
    v39[1] = *((_DWORD *)this + 203);
    v39[2] = *((_DWORD *)this + 204);
    v39[3] = *((_DWORD *)this + 205);
    v13 = *(_QWORD *)a2;
    LOBYTE(v40) = v11 & 1 | v40 & 0xFC | (2 * (v12 & 1 | 2));
    v14 = (*(__int64 (__fastcall **)(struct IManipulationResource *, _DWORD *, const struct ManipulationThreadTelemetryData *))(v13 + 32))(
            a2,
            v39,
            a5);
  }
  if ( (unsigned int)dword_18044AD80 > 4 && (byte_18044AD90 & 2) != 0 && (qword_18044AD98 & 2) == qword_18044AD98 )
  {
    v33 = *((_DWORD *)a7 + 1);
    v34 = *((_DWORD *)this + 198);
    v32 = v14;
    v35 = 1;
    v36 = v9;
    v37 = a2;
    v38 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v15,
      byte_180417D86,
      v16,
      v17,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32);
  }
}
