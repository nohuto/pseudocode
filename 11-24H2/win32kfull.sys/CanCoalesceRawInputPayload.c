/*
 * XREFs of ?CanCoalesceRawInputPayload@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@@Z
 * Callers:
 *     ?ThrottleRawMouseInputToBackgroundListener@@YA_NPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CanCoalesceRawInputPayload(struct tagPROCESS_HID_TABLE *a1, void *a2, const struct tagRAWMOUSE *a3)
{
  LONG lLastX; // r8d
  char v7; // dl
  char v8; // r8
  char v9; // al
  bool v11; // zf
  bool v12; // sf

  if ( *((_DWORD *)a1 + 28) != 2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 402);
  }
  if ( a3->ulExtraInformation != *((_DWORD *)a1 + 38) || a2 != *((void **)a1 + 17) )
  {
    return 0;
  }
  lLastX = a3->lLastX;
  v7 = 1;
  if ( (~lLastX ^ ~*((_DWORD *)a1 + 36)) >= 0
    || (v11 = lLastX == 0, v12 = lLastX < 0, v8 = 0, (v12 || v11) == *((_DWORD *)a1 + 36) <= 0) )
  {
    v8 = 1;
  }
  if ( (~a3->lLastY ^ ~*((_DWORD *)a1 + 37)) >= 0 || (v9 = 0, a3->lLastY <= 0 == *((_DWORD *)a1 + 37) <= 0) )
  {
    v9 = 1;
  }
  if ( !v8 || !v9 )
  {
    return 0;
  }
  return v7;
}
