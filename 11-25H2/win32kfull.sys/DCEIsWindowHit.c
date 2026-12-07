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
  __int64 v11; // rdx
  __int64 v12; // rcx
  const struct _D3DMATRIX *v13; // rdx
  const struct tagRECT *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  unsigned __int8 v17; // dl
  int v19; // eax
  unsigned __int16 v20; // di
  int v21; // esi
  HWND v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 UserSessionState; // rax
  struct tagPOINT v26; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a2;
  v5 = *((_QWORD *)a1 + 5);
  v26 = *a2;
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
    && *(_DWORD *)(W32GetUserSessionState(v9, a2) + 53604)
    && *(_QWORD *)(W32GetUserSessionState(v12, v11) + 50488) != *((_QWORD *)a1 + 3)
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 2
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 3
    && *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) != 14
    && (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL) - 17) > 1 )
  {
    return 0LL;
  }
  v13 = (const struct _D3DMATRIX *)*((_QWORD *)a1 + 27);
  v14 = (const struct tagRECT *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( !v13 )
  {
    if ( v3.x >= v14->left
      && v3.x < *(_DWORD *)(*((_QWORD *)a1 + 5) + 96LL)
      && v3.y >= *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL)
      && v3.y < *(_DWORD *)(*((_QWORD *)a1 + 5) + 100LL) )
    {
      goto LABEL_14;
    }
    return 0LL;
  }
  if ( !DCEHitTestWindow(v14, v13, &v26, a3) )
  {
    return 0LL;
  }
  v3 = v26;
LABEL_14:
  v15 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 168LL);
  if ( v15 && !(unsigned int)GrePtInRegion(v15, (unsigned int)v3.x, (unsigned int)v26.y) )
  {
    return 0LL;
  }
  v16 = *((_QWORD *)a1 + 5);
  v17 = *(_BYTE *)(v16 + 26);
  if ( (v17 & 8) != 0 && (*(_DWORD *)(v16 + 232) & 2) == 0 )
  {
    if ( (*(_BYTE *)(v16 + 24) & 0x20) != 0 )
    {
      return 0LL;
    }
    if ( v3.x >= *(_DWORD *)(v16 + 88)
      && v3.x < *(_DWORD *)(v16 + 96)
      && v3.y >= *(_DWORD *)(v16 + 92)
      && v3.y < *(_DWORD *)(v16 + 100)
      && (v17 & *(_BYTE *)(v16 + 27) & 0x20) == 0 )
    {
      v19 = IsWindowDesktopComposed((__int64)a1);
      v20 = *((_WORD *)a1 + 128);
      v21 = v19;
      v22 = *(HWND *)a1;
      UserSessionState = W32GetUserSessionState(v24, v23);
      if ( !(unsigned int)GrePtInSprite(
                            *(SURFOBJ ***)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                            v22,
                            v3.x,
                            v26.y,
                            v20 >= 0x602u,
                            v21) )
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
