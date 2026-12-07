/*
 * XREFs of zzzStartFade
 * Callers:
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     xxxMenuWindowProc
 *     zzzStartSonar
 * Callees:
 *     InternalSetTimer
 *     zzzShowFade
 */

__int64 __fastcall zzzStartFade(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // al
  int v8; // edi
  __int64 result; // rax
  __int64 v10; // rbx

  UserSessionState = W32GetUserSessionState(a1, a2);
  GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 44184), 0LL, 0LL, 1LL);
  GreSetBitmapOwner(*(_QWORD *)(UserSessionState + 44192), 0LL);
  zzzShowFade(v4, v3);
  v5 = (40 * *(_DWORD *)(UserSessionState + 44216) + 255) / 0xFFu;
  v6 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - (unsigned int)v5;
  v7 = -(*(_DWORD *)(UserSessionState + 44224) & 0x80);
  *(_DWORD *)(UserSessionState + 44220) = v6;
  v8 = v7 != 0 ? 0x28 : 0;
  result = W32GetUserSessionState(v6, v5);
  v10 = *(_QWORD *)(result + 56040);
  if ( v10 )
  {
    result = _HMPheFromObject(*(_QWORD *)(result + 56040));
    if ( (*(_BYTE *)(result + 25) & 1) == 0 )
    {
      return InternalSetTimer(v10, 65526LL, v8 + 10, (__int64)xxxSystemTimerProc, 0, 66);
    }
  }
  return result;
}
