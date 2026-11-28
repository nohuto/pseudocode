/*
 * XREFs of ??$RestoreAllWindows_Stop@AEA_N@KeyboardOcclusionMitigationTelemetry@@SAXAEA_N@Z @ 0x180107F04
 * Callers:
 *     ?_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ @ 0x1800AD17C (-_RestoreAllWindows@CKeyboardOcclusionMitigation@@AEAA_NXZ.c)
 * Callees:
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AD2A8 (-Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x1800BDC94 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

int __fastcall KeyboardOcclusionMitigationTelemetry::RestoreAllWindows_Stop<bool &>(char *a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r9
  char v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = KeyboardOcclusionMitigationLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v5 = *a1;
    LODWORD(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
                    (__int64)v2,
                    byte_18046EC86,
                    0LL,
                    v3,
                    (__int64)&v5);
  }
  return (int)v2;
}
