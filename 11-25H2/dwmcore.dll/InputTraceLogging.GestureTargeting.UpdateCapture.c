/*
 * XREFs of ?UpdateCapture@GestureTargeting@InputTraceLogging@@SAXPEBUInteractionUpdate@CManipulationManager@@@Z
 * Callers:
 *     ?InteractionUpdate@GestureTargeting@InputTraceLogging@@SAXPEBU0CManipulationManager@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U2@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U3@U3@U3@U3@U3@U2@U3@U3@U2@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@433AEBU?$_tlgWrapperByVal@$03@@4555554554AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionHoverSource@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?MidManipulationUpdateTypeToString@InputTraceLogging@@CAPEBDW4MidManipulationUpdateType@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::GestureTargeting::UpdateCapture(
        const struct CManipulationManager::InteractionUpdate *a1)
{
  char v2; // di
  const struct _tlgProvider_t *v3; // rax
  const struct CInteraction *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax
  const struct CInteraction *v7; // rdx
  const struct CInteraction *v8; // rdx
  __int64 v9; // rdx
  _QWORD *v10; // r8
  unsigned __int8 v11; // al
  const struct CInteraction *v12; // rdx
  const char *v13; // rax
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  BOOL v18; // [rsp+B0h] [rbp-80h] BYREF
  BOOL v19; // [rsp+B4h] [rbp-7Ch] BYREF
  BOOL v20; // [rsp+B8h] [rbp-78h] BYREF
  int v21; // [rsp+BCh] [rbp-74h] BYREF
  int v22; // [rsp+C0h] [rbp-70h] BYREF
  _QWORD *InputHandle; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-58h] BYREF
  const char *v26; // [rsp+E0h] [rbp-50h] BYREF
  const char *v27; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-38h] BYREF
  const char *updated; // [rsp+100h] [rbp-30h] BYREF
  char v31; // [rsp+130h] [rbp+0h] BYREF
  int v32; // [rsp+138h] [rbp+8h] BYREF
  int v33; // [rsp+140h] [rbp+10h] BYREF
  int v34; // [rsp+148h] [rbp+18h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(*((_QWORD *)a1 + 2) + 72LL) + 224LL))(
         *((_QWORD *)a1 + 2) + 72LL,
         *((unsigned int *)a1 + 6),
         0LL);
  v3 = InputTraceLogging::Provider();
  if ( *(_DWORD *)v3 > 4u && tlgKeywordOn((__int64)v3, 2048LL) )
  {
    v4 = (const struct CInteraction *)*((_QWORD *)a1 + 2);
    v5 = *((_QWORD *)a1 + 4);
    v33 = *((_DWORD *)a1 + 7);
    v34 = *((_DWORD *)a1 + 6);
    v31 = v2;
    v24 = v5;
    if ( v4 )
    {
      v6 = *((_QWORD *)v4 + 214);
    }
    else
    {
      v6 = 0LL;
    }
    v25 = v6;
    v18 = InputTraceLogging::InteractionHoverSource(v4);
    v19 = InputTraceLogging::InteractionInputTransparency(v7);
    v20 = InputTraceLogging::InteractionFurtherProcessingForInput(v8);
    if ( v9 )
    {
      v11 = *(_BYTE *)(v9 + 200) & 1;
    }
    else
    {
      v11 = (unsigned __int8)v10;
    }
    v21 = v11;
    if ( v9 )
    {
      v32 = *(_DWORD *)(v9 + 196);
      InputHandle = CInteraction::GetInputHandle((CInteraction *)v9);
      LODWORD(v10) = *(_DWORD *)(v9 + 1720);
    }
    else
    {
      v32 = (int)v10;
      InputHandle = v10;
    }
    v22 = (int)v10;
    v26 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)v9);
    v13 = InputTraceLogging::InteractionSourceTypeToString(v12);
    v14 = *(_DWORD *)a1;
    v27 = v13;
    v28 = v15;
    v29 = v15;
    updated = InputTraceLogging::MidManipulationUpdateTypeToString(v14);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v17,
      byte_18041678B,
      v16,
      v17,
      &updated,
      (__int64)&v29,
      (__int64)&v28,
      &v27,
      &v26,
      (__int64)&v22,
      (__int64)&InputHandle,
      (__int64)&v32,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v25,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v24,
      (__int64)&v31);
  }
}
