/*
 * XREFs of UnpackMouseSettings
 * Callers:
 *     ?ivOnNonInputPacketReceived@@YA_NPEBXKKPEAX1@Z
 * Callees:
 *     EditionxxxBroadcastSPIChange
 *     GetMouseSensitivity
 *     ResetAccelerationCurves
 *     SetSwapMouseButton
 *     UpdateMouseSensitivity
 */

_QWORD *__fastcall UnpackMouseSettings(int *a1, __int64 a2)
{
  int v2; // edi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // ebx
  _QWORD *result; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r9

  v2 = *a1;
  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056);
  if ( v2 != *(_DWORD *)(v4 + 1988) )
  {
    LOBYTE(v5) = v2 != 0;
    SetSwapMouseButton(v5, v4);
    EditionxxxBroadcastSPIChange(33LL, v6, 0LL, v7);
  }
  v8 = a1[1];
  if ( v8 != (unsigned int)GetMouseSensitivity(0LL, v4) )
  {
    UpdateMouseSensitivity(v8, v9);
    ResetAccelerationCurves(0LL, v11);
    EditionxxxBroadcastSPIChange(113LL, v12, 0LL, v13);
  }
  v14 = a1[2];
  result = (_QWORD *)W32GetUserSessionState(v10, v9);
  v17 = result[2632];
  if ( v14 != *(_DWORD *)(v17 + 4988) )
  {
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v17, v16) + 21056) + 4988LL) = v14;
    return EditionxxxBroadcastSPIChange(105LL, v18, 0LL, v19);
  }
  return result;
}
