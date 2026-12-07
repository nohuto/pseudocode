/*
 * XREFs of GetTouchTimeFromCPLValue
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadPointerDeviceTouchSettings@@YAHXZ
 */

__int64 __fastcall GetTouchTimeFromCPLValue(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v5; // rbp
  unsigned int v6; // esi
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rbx
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // ecx

  v5 = a3;
  v6 = a2;
  v7 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  if ( !*(_DWORD *)(UserSessionState + 18704) && !(unsigned int)LoadPointerDeviceTouchSettings(v9, v8) )
  {
    return v7;
  }
  v11 = *(_QWORD *)(UserSessionState + 18712);
  v12 = *(_DWORD *)(v11 + 16 * v5 + 12);
  if ( v12 == -1 )
  {
    v12 = *(_DWORD *)(v11 + 16 * v5 + 8);
  }
  if ( v12 > 0x64 || v12 == 50 )
  {
    return v7;
  }
  v13 = 100 - v12;
  if ( !a4 )
  {
    v13 = v12;
  }
  return v7 + v6 * v13 / 0x64 - (v6 >> 1);
}
