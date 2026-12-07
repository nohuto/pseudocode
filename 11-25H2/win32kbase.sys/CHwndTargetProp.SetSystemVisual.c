/*
 * XREFs of ?SetSystemVisual@CHwndTargetProp@@QEAAJW4_HwndTargetType@@PEAUCompositionObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionNotifyDwmForSystemVisualCreation
 */

__int64 __fastcall CHwndTargetProp::SetSystemVisual(__int64 a1, unsigned int a2, void *a3, __int64 a4)
{
  __int64 v4; // rsi
  int v7; // ebx

  v4 = (int)a2;
  v7 = ApiSetEditionNotifyDwmForSystemVisualCreation(*(_QWORD *)(a1 + 16), a2, (__int64)a3, a4);
  if ( v7 >= 0 )
  {
    *(_QWORD *)(a1 + 16 * v4 + 24) = a3;
    ObReferenceObjectByPointer(a3, 3u, ExCompositionObjectType, 0);
  }
  return (unsigned int)v7;
}
