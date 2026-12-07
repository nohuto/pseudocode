/*
 * XREFs of ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 * Callers:
 *     ?TouchTargetingLayerHitTest@@YAHPEAUtagWND@@UtagPOINT@@HPEBUtagTOUCHTARGETINGCONTACT@@PEAUtagRECT@@PEAGPEAU2@W4tagTARGETING_PROPERTY@@@Z
 *     ?xxxDCEWindowHitTestIndirect@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@_NPEAUtagDCE_WINDOW_HIT_TEST_ARGS@@@Z
 *     DCELogicalSpeedTopLevelHitTest
 * Callees:
 *     GrePtInSprite
 */

bool __fastcall DCELayerHitTest(struct tagWND *a1, struct tagPOINT a2)
{
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int16 v6; // di
  int v7; // esi
  HWND v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  LONG y; // [rsp+4Ch] [rbp+14h]

  y = a2.y;
  v4 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v4 + 24) & 0x20) != 0 )
  {
    return 0;
  }
  if ( a2.x < *(_DWORD *)(v4 + 88)
    || a2.x >= *(_DWORD *)(v4 + 96)
    || a2.y < *(_DWORD *)(v4 + 92)
    || a2.y >= *(_DWORD *)(v4 + 100)
    || (*(_BYTE *)(v4 + 27) & 0x20) != 0 && (*(_BYTE *)(v4 + 26) & 0x20) != 0 )
  {
    return 1;
  }
  v5 = IsWindowDesktopComposed((__int64)a1);
  v6 = *((_WORD *)a1 + 128);
  v7 = v5;
  v8 = *(HWND *)a1;
  UserSessionState = W32GetUserSessionState(v10, v9);
  return (unsigned int)GrePtInSprite(
                         *(SURFOBJ ***)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                         v8,
                         a2.x,
                         y,
                         v6 >= 0x602u,
                         v7) != 0;
}
