/*
 * XREFs of ?TemporaryInteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callers:
 *     ?InteractionUpdate@GestureTargeting@InputTraceLogging@@SAXPEBU0CManipulationManager@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@45555543AEBU?$_tlgWrapperByVal@$00@@3333333@Z
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?InteractionConfigurationUpdateTypeToString@InputTraceLogging@@CAPEBDW4Enum@InteractionConfigurationUpdateType@@@Z
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionHoverSource@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?MidManipulationUpdateTypeToString@InputTraceLogging@@CAPEBDW4MidManipulationUpdateType@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

void __fastcall InputTraceLogging::GestureTargeting::TemporaryInteractionConfigurationUpdate(
        const struct CManipulationManager::InteractionUpdate *a1)
{
  int v2; // ebx
  const struct _tlgProvider_t *v3; // rax
  const char *v4; // rax
  const char *v5; // rax
  const char *v6; // rax
  const char *v7; // rax
  const char *v8; // rax
  const char *v9; // rax
  int v10; // ecx
  const char *v11; // rax
  int v12; // ecx
  const char *updated; // rax
  __int64 v14; // r8
  const struct CInteraction *v15; // rdx
  __int64 v16; // rax
  const struct CInteraction *v17; // rdx
  const struct CInteraction *v18; // rdx
  __int64 v19; // rdx
  _QWORD *v20; // r8
  char v21; // r10
  unsigned __int8 v22; // al
  const struct CInteraction *v23; // rdx
  const char *v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // ecx
  BOOL v30; // [rsp+D0h] [rbp-80h] BYREF
  int v31; // [rsp+D4h] [rbp-7Ch] BYREF
  int v32; // [rsp+D8h] [rbp-78h] BYREF
  _QWORD *InputHandle; // [rsp+E0h] [rbp-70h] BYREF
  const char *v34; // [rsp+E8h] [rbp-68h] BYREF
  const char *v35; // [rsp+F0h] [rbp-60h] BYREF
  const char *v36; // [rsp+F8h] [rbp-58h] BYREF
  const char *v37; // [rsp+100h] [rbp-50h] BYREF
  const char *v38; // [rsp+108h] [rbp-48h] BYREF
  const char *v39; // [rsp+110h] [rbp-40h] BYREF
  const char *v40; // [rsp+118h] [rbp-38h] BYREF
  const char *v41; // [rsp+120h] [rbp-30h] BYREF
  __int64 v42; // [rsp+128h] [rbp-28h] BYREF
  const char *v43; // [rsp+130h] [rbp-20h] BYREF
  const char *v44; // [rsp+138h] [rbp-18h] BYREF
  __int64 v45; // [rsp+140h] [rbp-10h] BYREF
  __int64 v46; // [rsp+148h] [rbp-8h] BYREF
  const char *v47; // [rsp+150h] [rbp+0h] BYREF
  char v48; // [rsp+180h] [rbp+30h] BYREF
  int v49; // [rsp+188h] [rbp+38h] BYREF
  BOOL v50; // [rsp+190h] [rbp+40h] BYREF
  BOOL v51; // [rsp+198h] [rbp+48h] BYREF

  v2 = **((_DWORD **)a1 + 7);
  v3 = InputTraceLogging::Provider();
  if ( *(_DWORD *)v3 > 4u
    && (*((_DWORD *)v3 + 4) & 0x800LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x800LL) == *((_QWORD *)v3 + 3) )
  {
    v4 = "Zoom-";
    if ( (v2 & 0x20) == 0 )
    {
      v4 = word_180343A7C;
    }
    v34 = v4;
    v5 = "Zoom+";
    if ( (v2 & 0x10) == 0 )
    {
      v5 = word_180343A7C;
    }
    v35 = v5;
    v6 = "PanY-";
    if ( (v2 & 8) == 0 )
    {
      v6 = word_180343A7C;
    }
    v36 = v6;
    v7 = "PanY+";
    if ( (v2 & 4) == 0 )
    {
      v7 = word_180343A7C;
    }
    v37 = v7;
    v8 = "PanX-";
    if ( (v2 & 2) == 0 )
    {
      v8 = word_180343A7C;
    }
    v38 = v8;
    v9 = "PanX+";
    if ( (v2 & 1) == 0 )
    {
      v9 = word_180343A7C;
    }
    v10 = *((_DWORD *)a1 + 11);
    v39 = v9;
    if ( v10 )
    {
      v29 = v10 - 1;
      if ( v29 )
      {
        if ( v29 == 1 )
        {
          v11 = "Scale";
        }
        else
        {
          v11 = "UNKNOWN";
        }
      }
      else
      {
        v11 = "Y";
      }
    }
    else
    {
      v11 = "X";
    }
    v12 = *((_DWORD *)a1 + 10);
    v40 = v11;
    v48 = *((_BYTE *)a1 + 64) & 1;
    updated = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v12);
    v15 = (const struct CInteraction *)*((_QWORD *)a1 + 2);
    v41 = updated;
    if ( v15 )
    {
      v16 = *((_QWORD *)v15 + 214);
    }
    else
    {
      v16 = v14;
    }
    v42 = v16;
    v50 = InputTraceLogging::InteractionHoverSource(v15);
    v51 = InputTraceLogging::InteractionInputTransparency(v17);
    v30 = InputTraceLogging::InteractionFurtherProcessingForInput(v18);
    if ( v19 )
    {
      v22 = v21 & *(_BYTE *)(v19 + 200);
    }
    else
    {
      v22 = (unsigned __int8)v20;
    }
    v31 = v22;
    if ( v19 )
    {
      v49 = *(_DWORD *)(v19 + 196);
      InputHandle = CInteraction::GetInputHandle((CInteraction *)v19);
      LODWORD(v20) = *(_DWORD *)(v19 + 1720);
    }
    else
    {
      v49 = (int)v20;
      InputHandle = v20;
    }
    v32 = (int)v20;
    v43 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v19);
    v24 = InputTraceLogging::InteractionSourceTypeToString(v23);
    v25 = *(_DWORD *)a1;
    v44 = v24;
    v45 = v26;
    v46 = v26;
    v47 = InputTraceLogging::MidManipulationUpdateTypeToString(v25);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<1>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v28,
      byte_180417A07,
      v27,
      v28,
      &v47,
      (__int64)&v46,
      (__int64)&v45,
      &v44,
      &v43,
      (__int64)&v32,
      (__int64)&InputHandle,
      (__int64)&v49,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v42,
      &v41,
      (__int64)&v48,
      &v40,
      &v39,
      &v38,
      &v37,
      &v36,
      &v35,
      &v34);
  }
}
