/*
 * XREFs of EditionHandleRawInputThrottlingTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     RawInputRequestedForMouse
 */

void __fastcall EditionHandleRawInputThrottlingTimer(__int64 a1)
{
  __int64 v1; // rcx
  struct tagPROCESS_HID_TABLE **v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  struct tagPROCESS_HID_TABLE *i; // rdi

  if ( (unsigned int)RawInputRequestedForMouse(a1) )
  {
    v2 = (struct tagPROCESS_HID_TABLE **)(W32GetUserSessionState(v1) + 216);
    for ( i = *v2; i != (struct tagPROCESS_HID_TABLE *)v2; i = *(struct tagPROCESS_HID_TABLE **)i )
    {
      FlushThrottledRawMouseInput(i, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24, v3, v4);
    }
  }
}
