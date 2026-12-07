/*
 * XREFs of ?ShouldAddPointerWakeFlag@@YAHPEBUtagTHREADINFO@@PEBUtagQMSG@@@Z
 * Callers:
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ShouldAddPointerWakeFlag(const struct tagTHREADINFO *a1, const struct tagQMSG *a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( !a2 || !(unsigned int)IsGenuineMouseInput((__int64)a2 + 144) )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)a1 + 82)
    && ((*(_BYTE *)(*((_QWORD *)a1 + 58) + 808LL) & 4) != 0 || (*((_DWORD *)a1 + 344) & 0x6000000) != 0) )
  {
    v5 = *((_DWORD *)a2 + 25);
    if ( (v5 & 0x20) == 0 && (v5 & 0x8000000) == 0 )
    {
      return 1;
    }
  }
  return v2;
}
