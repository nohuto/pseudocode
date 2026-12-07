/*
 * XREFs of ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 * Callers:
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCETopLevelSpeedHitTest@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     EditionPostDwmSpeedHitTest
 * Callees:
 *     ?DCEHitTestWindow@@YA_NPEBUtagRECT@@PEBU_D3DMATRIX@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     GrePtInSprite
 */

__int64 __fastcall DCEIsWindowHit(struct tagWND *a1, struct tagPOINT *a2, const struct _SUBPIXELS *a3)
{
  struct tagPOINT v3; // rbx
  __int64 v5; // rcx
  unsigned __int8 v8; // r10
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  const struct _D3DMATRIX *v12; // rdx
  const struct tagRECT *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  unsigned __int8 v16; // dl
  int v18; // eax
  unsigned __int16 v19; // di
  int v20; // esi
  HWND v21; // rbp
  __int64 v22; // rcx
  __int64 UserSessionState; // rax
  struct tagPOINT v24; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = *((_QWORD *)a1 + 5);
  v24 = *a2;
  if ( (*(_BYTE *)(v5 + 31) & 0x10) == 0 )
  {
    return 0LL;
  }
  v8 = *(_BYTE *)(v5 + 233);
  v9 = (v8 >> 4) & 2 | 1u;
  if ( (v8 & 0x40) == 0 )
  {
    v9 = (v8 >> 4) & 2;
  }
  v10 = v9 | 1;
  if ( (v8 & 0x80u) == 0 )
  {
    v10 = v9;
  }
  if ( v10
    || *((_QWORD *)a1 + 3)
    && *(_DWORD *)(W32GetUserSessionState(v9) + 53604)
    && *(_QWORD *)(W32GetUserSessionState(v11) + 50488) != *((_QWORD *)a1 + 3)
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 2
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 3
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 14
    && (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) - 17) > 1 )
  {
    return 0LL;
  }
  v12 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
  v13 = (const struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( !v12 )
  {
    if ( v3.x >= v13->left
      && v3.x < *(_DWORD *)(*((_QWORD *)a1 + 5) + 96LL)
      && v3.y >= *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL)
      && v3.y < *(_DWORD *)(*((_QWORD *)a1 + 5) + 100LL) )
    {
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( !DCEHitTestWindow(v13, v12, &v24, a3) )
  {
    return 0LL;
  }
  v3 = v24;
LABEL_14:
  v14 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL);
  if ( v14 && !(unsigned int)GrePtInRegion(v14, (unsigned int)v3.x, (unsigned int)v24.y) )
  {
    return 0LL;
  }
  v15 = *((_QWORD *)a1 + 5);
  v16 = *(_BYTE *)(v15 + 26);
  if ( (v16 & 8) != 0 && (*(_DWORD *)(v15 + 232) & 2) == 0 )
  {
    if ( (*(_BYTE *)(v15 + 24) & 0x20) != 0 )
    {
      return 0LL;
    }
    if ( v3.x >= *(_DWORD *)(v15 + 88)
      && v3.x < *(_DWORD *)(v15 + 96)
      && v3.y >= *(_DWORD *)(v15 + 92)
      && v3.y < *(_DWORD *)(v15 + 100)
      && (v16 & *(_BYTE *)(v15 + 27) & 0x20) == 0 )
    {
      v18 = IsWindowDesktopComposed((__int64)a1);
      v19 = *((_WORD *)a1 + 128);
      v20 = v18;
      v21 = *(HWND *)a1;
      UserSessionState = W32GetUserSessionState(v22);
      if ( !(unsigned int)GrePtInSprite(
                            *(SURFOBJ ***)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                            v21,
                            v3.x,
                            v24.y,
                            v19 >= 0x602u,
                            v20) )
      {
        return 0LL;
      }
    }
  }
  if ( *((_QWORD *)a1 + 27) )
  {
    *a2 = v3;
  }
  return 1LL;
}
