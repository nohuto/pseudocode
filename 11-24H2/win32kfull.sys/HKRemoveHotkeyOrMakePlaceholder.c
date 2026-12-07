/*
 * XREFs of ?HKRemoveHotkeyOrMakePlaceholder@@YA_NPEAPEAUtagHOTKEY@@@Z
 * Callers:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 * Callees:
 *     ??$FreeHotKey@PEAUtagHOTKEY@@@@YAXPEAUtagHOTKEY@@@Z
 *     ?RemoveSasKey@@YA_NII@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall HKRemoveHotkeyOrMakePlaceholder(struct tagHOTKEY **a1)
{
  _WORD *v1; // rbx
  __int16 v3; // ax
  _QWORD *v4; // rdi
  __int64 v5; // rax

  v1 = *a1;
  v3 = *((_WORD *)*a1 + 17);
  if ( (v3 & 0x100) != 0 )
  {
    return 0;
  }
  v4 = v1 + 28;
  *((_QWORD *)v1 + 2) = 0LL;
  if ( v3 < 0 )
  {
    if ( (_QWORD *)*v4 != v4 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 469);
    }
    RemoveSasKey(*((unsigned int *)v1 + 9), (unsigned __int16)v1[16]);
  }
  if ( (_QWORD *)*v4 != v4 )
  {
    if ( !_bittest16(v1 + 17, 9u) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 475);
    }
    v5 = *(_QWORD *)v1;
    v1[17] |= 0x100u;
    --*(_DWORD *)(v5 + 964);
    *(_QWORD *)v1 = 0LL;
    *((_DWORD *)v1 + 10) = 0;
    return 0;
  }
  *a1 = (struct tagHOTKEY *)*((_QWORD *)v1 + 6);
  FreeHotKey<tagHOTKEY *>(v1);
  return 1;
}
