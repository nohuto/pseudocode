/*
 * XREFs of ?DrvMoveGraphicsDevice@@YAXPEAUtagGRAPHICS_DEVICE@@00@Z
 * Callers:
 *     ?DrvSortGraphicsDeviceList@@YAXXZ
 * Callees:
 *     <none>
 */

void __fastcall DrvMoveGraphicsDevice(
        struct tagGRAPHICS_DEVICE *a1,
        struct tagGRAPHICS_DEVICE *a2,
        struct tagGRAPHICS_DEVICE *a3,
        __int64 a4)
{
  __int64 v7; // rcx

  if ( a1 && a2 && a2 != a3 )
  {
    *((_QWORD *)a2 + 16) = *((_QWORD *)a1 + 16);
    v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
    if ( a3 )
    {
      *((_QWORD *)a1 + 16) = *((_QWORD *)a3 + 16);
      *((_QWORD *)a3 + 16) = a1;
    }
    else
    {
      *((_QWORD *)a1 + 16) = *(_QWORD *)(v7 + 1096);
      *(_QWORD *)(v7 + 1096) = a1;
    }
    if ( a1 == *(struct tagGRAPHICS_DEVICE **)(v7 + 1104) )
    {
      *(_QWORD *)(v7 + 1104) = a2;
    }
  }
}
