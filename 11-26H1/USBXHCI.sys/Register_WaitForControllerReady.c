/*
 * XREFs of Register_WaitForControllerReady
 * Callers:
 *     Register_ControllerReset
 * Callees:
 *     Controller_IsControllerAccessible
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     XilRegister_ReadUlong
 */

__int64 __fastcall Register_WaitForControllerReady(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // edi
  int v4; // ebp
  LARGE_INTEGER Interval; // [rsp+70h] [rbp+8h] BYREF

  Interval.QuadPart = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      6u,
      0x4Du,
      (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids);
  }
  if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    v2 = *(_QWORD *)(a1 + 32);
    v3 = 100;
    v4 = 0;
    while ( (XilRegister_ReadUlong(a1, (unsigned int *)(v2 + 4)) & 0x800) != 0 )
    {
      if ( !v3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_d(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
            2u,
            6u,
            0x4Fu,
            (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
            10000);
        }
        return 3221225473LL;
      }
      Interval.QuadPart = -1000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
      --v3;
      v4 += 100;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        6u,
        0x4Eu,
        (LPGUID)&WPP_5f42a5ac1f4d36bd3f3e18d41b36b1d0_Traceguids,
        v4);
    }
  }
  return 0LL;
}
