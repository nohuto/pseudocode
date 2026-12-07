/*
 * XREFs of ??$ApplicationStateChanged@PEBGPEBGPEBGPEBG_NAEB_N@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAPEBG000$$QEA_NAEB_N@Z
 * Callers:
 *     _lambda_0a12b09a8a323133471920dfd50b6be9_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$00@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$00@@4AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall TouchKeyboardExperienceTelemetryLogger::ApplicationStateChanged<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,bool,bool const &>(
        const WCHAR **a1,
        const WCHAR **a2,
        const WCHAR **a3,
        const WCHAR **a4,
        char *a5,
        char *a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  char v14; // cl
  char v16; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v17[7]; // [rsp+69h] [rbp+18h] BYREF
  __int64 v18; // [rsp+70h] [rbp+1Fh] BYREF
  const WCHAR *v19; // [rsp+78h] [rbp+27h] BYREF
  const WCHAR *v20; // [rsp+80h] [rbp+2Fh] BYREF
  const WCHAR *v21; // [rsp+88h] [rbp+37h] BYREF
  const WCHAR *v22; // [rsp+90h] [rbp+3Fh] BYREF

  v10 = TouchKeyboardExperienceTraceLogging::Provider();
  v13 = (__int64)v10;
  if ( *(_DWORD *)v10 > 5u )
  {
    LODWORD(v10) = 0;
    if ( (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
    {
      v18 = 0x1000000LL;
      v16 = *a6;
      v14 = *a5;
      v19 = *a4;
      v20 = *a3;
      v21 = *a2;
      v22 = *a1;
      v17[0] = v14;
      LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                       v13,
                       byte_18087FB4F,
                       v11,
                       v12,
                       &v22,
                       &v21,
                       &v20,
                       &v19,
                       (__int64)v17,
                       (__int64)&v16,
                       (__int64)&v18);
    }
  }
  return (int)v10;
}
