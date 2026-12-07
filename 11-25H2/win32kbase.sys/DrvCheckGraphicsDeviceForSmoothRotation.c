/*
 * XREFs of ?DrvCheckGraphicsDeviceForSmoothRotation@@YAHPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     ?DrvUpdateDisplayModeInPdev@@YAHPEAUHDEV__@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?GetPrimaryAttachFlags@@YAHPEAUtagGRAPHICS_DEVICE@@GPEAK1@Z
 */

__int64 __fastcall DrvCheckGraphicsDeviceForSmoothRotation(
        struct tagGRAPHICS_DEVICE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int16 v8; // dx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 i; // rbx
  __int16 v12; // dx
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = 0;
  v14 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = *(_DWORD *)(v7 + 1128) ? -1 : *(_WORD *)(W32GetUserSessionState(v6, v5) + 56328);
  if ( !(unsigned int)GetPrimaryAttachFlags(a1, v8, &v15, &v14) || !v14 )
  {
    return 0LL;
  }
  for ( i = *(_QWORD *)(v7 + 1096); i; i = *(_QWORD *)(i + 128) )
  {
    if ( a1 != (struct tagGRAPHICS_DEVICE *)i )
    {
      v12 = *(_DWORD *)(v7 + 1128) ? -1 : *(_WORD *)(W32GetUserSessionState(v10, v9) + 56328);
      if ( (unsigned int)GetPrimaryAttachFlags((struct tagGRAPHICS_DEVICE *)i, v12, &v15, &v14) && v14 )
      {
        return 0LL;
      }
    }
  }
  return 1LL;
}
