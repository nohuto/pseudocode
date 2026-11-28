/*
 * XREFs of ?InputHostHiding_@KeyboardOcclusionMitigationTelemetry@@QEBAXPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AD108
 * Callers:
 *     ?InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x1800AD0A0 (-InputHostHiding@CKeyboardOcclusionMitigation@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18006CE50 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AD298 (-Provider@KeyboardOcclusionMitigationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

int __fastcall KeyboardOcclusionMitigationTelemetry::InputHostHiding_(__int64 a1, __int64 a2, int a3)
{
  const struct _tlgProvider_t *v5; // rax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  v5 = KeyboardOcclusionMitigationLogging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    LODWORD(v7) = a3;
    v8 = a2;
    LODWORD(v5) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
                    (__int64)v5,
                    byte_18046E9C5,
                    0LL,
                    0LL,
                    (__int64)&v8,
                    (__int64)&v7);
  }
  return (int)v5;
}
