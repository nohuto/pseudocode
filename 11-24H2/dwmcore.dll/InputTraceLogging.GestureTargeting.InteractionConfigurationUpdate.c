/*
 * XREFs of ?InteractionConfigurationUpdate@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callers:
 *     ?InteractionUpdate@GestureTargeting@InputTraceLogging@@SAXPEBU0CManipulationManager@@@Z
 * Callees:
 *     ??$InteractionConfigurationUpdate@UDwmMouseInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmMousewheelInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmPenInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmTouchInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$InteractionConfigurationUpdate@UDwmTouchpadInteractionConfigurationPrimitive@@@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U1@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554355@Z
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?InteractionConfigurationUpdateTypeToString@InputTraceLogging@@CAPEBDW4Enum@InteractionConfigurationUpdateType@@@Z
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionHoverSource@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?MidManipulationUpdateTypeToString@InputTraceLogging@@CAPEBDW4MidManipulationUpdateType@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate(
        const struct CManipulationManager::InteractionUpdate *a1)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // eax
  int v4; // ecx
  const char *updated; // rax
  __int64 v6; // r8
  const struct CInteraction *v7; // rdx
  __int64 v8; // rax
  const struct CInteraction *v9; // rdx
  const struct CInteraction *v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // r8
  unsigned __int8 v13; // al
  const struct CInteraction *v14; // rdx
  const char *v15; // rax
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  BOOL v20; // [rsp+A0h] [rbp-9h] BYREF
  BOOL v21; // [rsp+A4h] [rbp-5h] BYREF
  int v22; // [rsp+A8h] [rbp-1h] BYREF
  int v23; // [rsp+ACh] [rbp+3h] BYREF
  _QWORD *InputHandle; // [rsp+B0h] [rbp+7h] BYREF
  const char *v25; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+C0h] [rbp+17h] BYREF
  const char *v27; // [rsp+C8h] [rbp+1Fh] BYREF
  const char *v28; // [rsp+D0h] [rbp+27h] BYREF
  __int64 v29; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v30; // [rsp+E0h] [rbp+37h] BYREF
  const char *v31; // [rsp+E8h] [rbp+3Fh] BYREF
  int v32; // [rsp+110h] [rbp+67h] BYREF
  int v33; // [rsp+118h] [rbp+6Fh] BYREF
  int v34; // [rsp+120h] [rbp+77h] BYREF
  BOOL v35; // [rsp+128h] [rbp+7Fh] BYREF

  switch ( *((_DWORD *)a1 + 11) )
  {
    case 1:
      InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmTouchInteractionConfigurationPrimitive>(
        (__int64)a1,
        (unsigned int)(*((_DWORD *)a1 + 11) - 1));
      break;
    case 2:
      InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmTouchpadInteractionConfigurationPrimitive>((__int64)a1);
      break;
    case 3:
      InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmPenInteractionConfigurationPrimitive>(
        (__int64)a1,
        (unsigned int)(*((_DWORD *)a1 + 11) - 3));
      break;
    case 4:
      InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmMouseInteractionConfigurationPrimitive>(
        (__int64)a1,
        (unsigned int)(*((_DWORD *)a1 + 11) - 4));
      break;
    case 5:
      InputTraceLogging::GestureTargeting::InteractionConfigurationUpdate<DwmMousewheelInteractionConfigurationPrimitive>((__int64)a1);
      break;
    default:
      v2 = InputTraceLogging::Provider();
      if ( *(_DWORD *)v2 > 4u && tlgKeywordOn((__int64)v2, 2048LL) )
      {
        v3 = *((_DWORD *)a1 + 11);
        v33 = *((_DWORD *)a1 + 12);
        v4 = *((_DWORD *)a1 + 10);
        v34 = v3;
        updated = InputTraceLogging::InteractionConfigurationUpdateTypeToString(v4);
        v7 = (const struct CInteraction *)*((_QWORD *)a1 + 2);
        v25 = updated;
        if ( v7 )
        {
          v8 = *((_QWORD *)v7 + 214);
        }
        else
        {
          v8 = v6;
        }
        v26 = v8;
        v35 = InputTraceLogging::InteractionHoverSource(v7);
        v20 = InputTraceLogging::InteractionInputTransparency(v9);
        v21 = InputTraceLogging::InteractionFurtherProcessingForInput(v10);
        if ( v11 )
        {
          v13 = *(_BYTE *)(v11 + 200) & 1;
        }
        else
        {
          v13 = (unsigned __int8)v12;
        }
        v22 = v13;
        if ( v11 )
        {
          v32 = *(_DWORD *)(v11 + 196);
          InputHandle = CInteraction::GetInputHandle((CInteraction *)v11);
          LODWORD(v12) = *(_DWORD *)(v11 + 1720);
        }
        else
        {
          v32 = (int)v12;
          InputHandle = v12;
        }
        v23 = (int)v12;
        v27 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v11);
        v15 = InputTraceLogging::InteractionSourceTypeToString(v14);
        v16 = *(_DWORD *)a1;
        v28 = v15;
        v29 = v17;
        v30 = v17;
        v31 = InputTraceLogging::MidManipulationUpdateTypeToString(v16);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v19,
          byte_180417B8C,
          v18,
          v19,
          &v31,
          (__int64)&v30,
          (__int64)&v29,
          &v28,
          &v27,
          (__int64)&v23,
          (__int64)&InputHandle,
          (__int64)&v32,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)&v35,
          (__int64)&v26,
          &v25,
          (__int64)&v34,
          (__int64)&v33);
      }
      break;
  }
}
