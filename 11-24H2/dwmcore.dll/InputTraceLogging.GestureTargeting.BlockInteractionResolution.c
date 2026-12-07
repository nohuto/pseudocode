/*
 * XREFs of ?BlockInteractionResolution@GestureTargeting@InputTraceLogging@@SAXPEBVCInteraction@@_K@Z
 * Callers:
 *     ?ResolveInteractionHandle@CInteraction@@SAXIPEA_KPEAPEAV1@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@D@@U2@U?$_tlgWrapperByVal@$03@@U1@U3@U3@U3@U3@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@D@@4AEBU?$_tlgWrapperByVal@$03@@3555553@Z
 *     ?GetInputHandle@CInteraction@@QEBAPEAXXZ
 *     ?InteractionDefaultToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?InteractionFurtherProcessingForInput@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionHoverSource@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionInputTransparency@InputTraceLogging@@CA_NPEBVCInteraction@@@Z
 *     ?InteractionSourceTypeToString@InputTraceLogging@@CAPEBDPEBVCInteraction@@@Z
 *     ?Provider@InputTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

void __fastcall InputTraceLogging::GestureTargeting::BlockInteractionResolution(unsigned __int64 this, __int64 a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rax
  _QWORD *v6; // r8
  unsigned __int8 v7; // al
  _QWORD *InputHandle; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  BOOL v11; // [rsp+90h] [rbp+7h] BYREF
  BOOL v12; // [rsp+94h] [rbp+Bh] BYREF
  int v13; // [rsp+98h] [rbp+Fh] BYREF
  int v14; // [rsp+9Ch] [rbp+13h] BYREF
  _QWORD *v15; // [rsp+A0h] [rbp+17h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+1Fh] BYREF
  const char *v17; // [rsp+B0h] [rbp+27h] BYREF
  const char *v18; // [rsp+B8h] [rbp+2Fh] BYREF
  unsigned __int64 v19; // [rsp+C0h] [rbp+37h] BYREF
  unsigned __int64 v20; // [rsp+C8h] [rbp+3Fh] BYREF
  __int64 v21; // [rsp+D0h] [rbp+47h] BYREF
  int v22; // [rsp+100h] [rbp+77h] BYREF
  BOOL v23; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = InputTraceLogging::Provider();
  if ( *(_DWORD *)v4 > 4u && tlgKeywordOn((__int64)v4, 2048LL) )
  {
    if ( this )
    {
      v5 = *(_QWORD *)(this + 1712);
    }
    else
    {
      v5 = 0LL;
    }
    v16 = v5;
    v23 = InputTraceLogging::InteractionHoverSource((const struct CInteraction *)this);
    v11 = InputTraceLogging::InteractionInputTransparency((const struct CInteraction *)this);
    v12 = InputTraceLogging::InteractionFurtherProcessingForInput((const struct CInteraction *)this);
    if ( this )
    {
      v7 = *(_BYTE *)(this + 200) & 1;
    }
    else
    {
      v7 = (unsigned __int8)v6;
    }
    v13 = v7;
    if ( this )
    {
      v22 = *(_DWORD *)(this + 196);
      InputHandle = CInteraction::GetInputHandle((CInteraction *)this);
      LODWORD(v6) = *(_DWORD *)(this + 1720);
      v15 = InputHandle;
    }
    else
    {
      v22 = (int)v6;
      v15 = v6;
    }
    v14 = (int)v6;
    v17 = InputTraceLogging::InteractionDefaultToString((const struct CInteraction *)this);
    v18 = InputTraceLogging::InteractionSourceTypeToString((const struct CInteraction *)this);
    v20 = this;
    v21 = a2;
    v19 = this & -(__int64)(this != 0);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v10,
      byte_180419CE7,
      v9,
      v10,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      &v18,
      &v17,
      (__int64)&v14,
      (__int64)&v15,
      (__int64)&v22,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v23,
      (__int64)&v16);
  }
}
