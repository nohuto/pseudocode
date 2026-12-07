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

__int64 __fastcall zzzStartFade(__int64 a1)
{
  __int64 UserSessionState; // rbx
  __int64 v2; // rcx
  __int64 v3; // rcx
  char v4; // al
  int v5; // edi
  __int64 result; // rax
  __int64 v7; // rbx

  UserSessionState = W32GetUserSessionState(a1);
  GreSetDCOwnerEx(*(_QWORD *)(UserSessionState + 44184), 0LL, 0LL, 1LL);
  GreSetBitmapOwner(*(_QWORD *)(UserSessionState + 44192), 0LL);
  zzzShowFade(v2);
  v3 = (unsigned int)((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - (40 * *(_DWORD *)(UserSessionState + 44216) + 255) / 0xFFu;
  v4 = -(*(_DWORD *)(UserSessionState + 44224) & 0x80);
  *(_DWORD *)(UserSessionState + 44220) = v3;
  v5 = v4 != 0 ? 0x28 : 0;
  result = W32GetUserSessionState(v3);
  v7 = *(_QWORD *)(result + 56040);
  if ( v7 )
  {
    result = _HMPheFromObject(*(_QWORD *)(result + 56040));
    if ( (*(_BYTE *)(result + 25) & 1) == 0 )
    {
      return InternalSetTimer(v7, 65526LL, v5 + 10, (__int64)xxxSystemTimerProc, 0, 66);
    }
  }
  return result;
}
