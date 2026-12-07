/*
 * XREFs of ??$ShowRequestReceived@AEAIAEAII_NAEA_NAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI0$$QEAI$$QEA_NAEA_N3@Z
 * Callers:
 *     ?OnShellRequestedShow@TabTipAdapter@KeyboardHosting@@UEAAJII@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapperByVal@$00@@44AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall TouchKeyboardExperienceTelemetryLogger::ShowRequestReceived<unsigned int &,unsigned int &,unsigned int,bool,bool &,bool &>(
        int *a1,
        int *a2,
        int *a3,
        _BYTE *a4,
        char *a5,
        char *a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v14; // dl
  char v15; // cl
  char v17; // [rsp+60h] [rbp-20h] BYREF
  char v18; // [rsp+61h] [rbp-1Fh] BYREF
  _BYTE v19[2]; // [rsp+62h] [rbp-1Eh] BYREF
  int v20; // [rsp+64h] [rbp-1Ch] BYREF
  int v21; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+6Ch] [rbp-14h] BYREF
  __int64 v23; // [rsp+70h] [rbp-10h] BYREF

  v10 = TouchKeyboardExperienceTraceLogging::Provider();
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 16LL);
    if ( (_BYTE)v10 )
    {
      v23 = 0x1000000LL;
      v14 = *a6;
      v15 = *a5;
      v19[0] = *a4;
      v20 = *a3;
      v21 = *a2;
      v22 = *a1;
      v17 = v14;
      v18 = v15;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                      v13,
                      byte_1808840D8,
                      v11,
                      v12,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)v19,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v23);
    }
  }
  return (char)v10;
}
