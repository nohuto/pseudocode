/*
 * XREFs of zzzAnimateFade
 * Callers:
 *     xxxSystemTimerProc
 *     zzzStartSonar
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     StopFade
 */

__int64 __fastcall zzzAnimateFade(__int64 a1)
{
  __int64 UserSessionState; // rbx
  __int64 v2; // rcx
  unsigned int v3; // edx
  int v4; // esi
  unsigned int v5; // eax
  BYTE v6; // di
  __int64 v7; // r14
  __int64 v8; // r8
  INT v9; // eax
  int *v10; // rdx
  bool v11; // zf
  __int64 result; // rax
  _BYTE v13[8]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h]
  struct _BLENDFUNCTION v15; // [rsp+60h] [rbp+20h] BYREF
  struct tagPOINT v16; // [rsp+68h] [rbp+28h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v2 = *(unsigned int *)(UserSessionState + 44216);
  v3 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
     - *(_DWORD *)(UserSessionState + 44220);
  if ( v3 > (unsigned int)v2 )
  {
    return StopFade(v2);
  }
  v4 = *(_DWORD *)(UserSessionState + 44224) & 1;
  if ( v4 )
  {
    v5 = 255 * v3;
  }
  else
  {
    v5 = 255 * (v2 - v3);
  }
  *(_WORD *)&v15.BlendOp = 0;
  v15.AlphaFormat = 0;
  v6 = v5 / (unsigned int)v2;
  v15.SourceConstantAlpha = v6;
  v7 = W32GetUserSessionState(v2);
  if ( (*(_DWORD *)(UserSessionState + 44224) & 0x80u) == 0 )
  {
    zzzUpdateFade(0LL, 0LL, 0LL, 0LL, &v15);
    v10 = (int *)(v7 + 17348);
  }
  else
  {
    DrawSonar(*(Gre::Base **)(UserSessionState + 44184));
    v14 = 0LL;
    v13[0] = 0;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v13);
    v8 = *(_QWORD *)(UserSessionState + 44184);
    v16.x = 0;
    v16.y = 0;
    zzzUpdateFade(
      (struct tagPOINT *)(UserSessionState + 44200),
      (struct tagSIZE *)(UserSessionState + 44208),
      v8,
      &v16,
      0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v13);
    v9 = EngMulDiv(20, *(_DWORD *)(v7 + 17360), 96);
    v10 = (int *)(v7 + 17348);
    *(_DWORD *)(v7 + 17348) -= v9;
  }
  if ( v4 )
  {
    v11 = v6 == 0xFF;
  }
  else
  {
    v11 = v6 == 0;
  }
  if ( v11 || (result = *(unsigned int *)(UserSessionState + 44224), (result & 0x80u) != 0LL) && *v10 < 0 )
  {
    *(_DWORD *)(UserSessionState + 44224) |= 2u;
    return StopFade(v2);
  }
  return result;
}
