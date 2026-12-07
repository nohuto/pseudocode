/*
 * XREFs of ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 * Callers:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     bDynamicProcessAllDriverRealizations
 *     GreSetSolidBrushLight
 * Callees:
 *     <none>
 */

__int64 __fastcall BRUSH::ulGlobalBrushUnique(BRUSH *this, __int64 a2, __int64 a3, __int64 a4)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(
                                                                                       this,
                                                                                       a2,
                                                                                       a3,
                                                                                       a4)
                                                                                   + 88)
                                                                       + 576LL));
}
