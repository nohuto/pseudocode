/*
 * XREFs of zzzShowFade
 * Callers:
 *     ?zzzMNFadeSelection@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     xxxMenuWindowProc
 *     zzzStartFade
 * Callees:
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 */

void __fastcall zzzShowFade(__int64 a1)
{
  __int64 UserSessionState; // rbx
  int v2; // eax
  struct _BLENDFUNCTION v3; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v4; // [rsp+48h] [rbp+10h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v2 = *(_DWORD *)(UserSessionState + 44224);
  if ( (v2 & 4) == 0 )
  {
    v4 = 0LL;
    *(_WORD *)&v3.BlendOp = 0;
    v3.AlphaFormat = 0;
    v3.SourceConstantAlpha = (v2 & 1) != 0 ? 40 : -41;
    zzzUpdateFade(
      (struct tagPOINT *)(UserSessionState + 44200),
      (struct tagSIZE *)(UserSessionState + 44208),
      *(_QWORD *)(UserSessionState + 44184),
      &v4,
      &v3);
    *(_DWORD *)(UserSessionState + 44224) |= 4u;
  }
}
