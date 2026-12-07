/*
 * XREFs of unsafe_cast_class_to_PIMEWND
 * Callers:
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall unsafe_cast_class_to_PIMEWND(_QWORD *a1)
{
  __int16 *v2; // rcx
  __int16 v3; // bx
  __int64 v5; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  if ( _bittest16((const signed __int16 *)(a1[5] + 42LL), 0xCu) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 938);
  }
  if ( _bittest16((const signed __int16 *)(a1[5] + 42LL), 0xCu) )
  {
    return 0LL;
  }
  v2 = *(__int16 **)(a1[17] + 8LL);
  v3 = *v2;
  if ( v3 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v2) + 21056) + 898LL) )
  {
    return 0LL;
  }
  v5 = a1[5];
  if ( *(_DWORD *)(v5 + 248) )
  {
    return a1[35];
  }
  else
  {
    return *(_QWORD *)(v5 + 296);
  }
}
