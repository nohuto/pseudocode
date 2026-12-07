/*
 * XREFs of VidSchiResume
 * Callers:
 *     VidSchiHandleControlEvent
 * Callees:
 *     <none>
 */

LONG __fastcall VidSchiResume(__int64 a1)
{
  LONG result; // eax

  *(_DWORD *)(a1 + 368) = 1;
  *(_QWORD *)(a1 + 1592) = SharedUserData.TickCountQuad;
  result = KeSetEvent((PRKEVENT)(a1 + 1560), 0, 0);
  if ( *(_DWORD *)(a1 + 780) )
  {
    *(_QWORD *)(a1 + 1480) = SharedUserData.TickCountQuad;
    return KeSetEvent((PRKEVENT)(a1 + 1448), 0, 0);
  }
  return result;
}
