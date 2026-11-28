/*
 * XREFs of CheckAndRecoverFromStopS0IdleLeak @ 0x18001A8E4
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x180005060 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     WPP_RECORDER_AND_TRACE_SF_qdql @ 0x180026670 (WPP_RECORDER_AND_TRACE_SF_qdql_ea_180026670.c)
 */

_UNKNOWN **__fastcall CheckAndRecoverFromStopS0IdleLeak(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _UNKNOWN **result; // rax

  v2 = a2;
  if ( *(_DWORD *)(a2 + 264) )
  {
    LOBYTE(a2) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 8) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    result = &WPP_RECORDER_INITIALIZED;
    if ( (_BYTE)a2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      result = (_UNKNOWN **)WPP_RECORDER_AND_TRACE_SF_qdql(
                              WPP_GLOBAL_Control->AttachedDevice,
                              a2,
                              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                              *(_QWORD *)(a1 + 672));
    while ( *(int *)(v2 + 264) > 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 264));
      result = (_UNKNOWN **)HidpFdoReleasePoFxPowerReferenceWithTag(a1, 16);
    }
  }
  return result;
}
