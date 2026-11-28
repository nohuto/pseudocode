/*
 * XREFs of ?TouchPadGestureEnded_@TouchPadGestureTelemetryImpl@@QEBAXI@Z @ 0x18002B560
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x180041CC4 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 * Callees:
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18002C1B0 (-Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18007DB28 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall TouchPadGestureTelemetryImpl::TouchPadGestureEnded_(TouchPadGestureTelemetryImpl *this, int a2)
{
  const struct _tlgProvider_t *v3; // rcx
  int v4; // ecx
  int v5; // r9d
  TouchPadGestureTelemetryImpl *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = this;
  v3 = WindowManagementLogging::Provider();
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( (unsigned __int8)tlgKeywordOn(v3, 0x200000000000LL) )
    {
      LODWORD(v6) = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v4,
        (unsigned int)&unk_1804785C5,
        0,
        v5,
        (__int64)&v6);
    }
  }
}
