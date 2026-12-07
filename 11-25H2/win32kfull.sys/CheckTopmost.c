/*
 * XREFs of ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?ZOrderByOwner@@YAPEAUtagSMWP@@PEAU1@@Z
 * Callees:
 *     ?GetWindowWorker@@YAPEAUtagWND@@PEAU1@IH@Z
 *     CalcForegroundInsertAfter
 *     GetLastTopMostWindow
 *     GetTopMostInsertAfter
 */

__int64 __fastcall CheckTopmost(struct tagCVR *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // r8d
  __int64 v6; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rax
  struct tagWND *v9; // rcx
  __int64 *LastTopMostWindow; // rax
  __int64 v11; // rax
  struct tagWND *WindowWorker; // rax
  __int64 v14; // rdx
  __int64 *TopMostInsertAfter; // rax
  __int64 *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rax

  v2 = _HMObjectFromHandle(*(_QWORD *)a1);
  v5 = *((_DWORD *)a1 + 8);
  v6 = 0LL;
  v7 = (__int64 *)v2;
  if ( (v5 & 0x14) == 0 && *((_QWORD *)a1 + 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v4 = *(_QWORD *)(v2 + 16);
    v3 = *(_QWORD *)(v4 + 472);
    if ( v2 != *(_QWORD *)(v3 + 144) && (*((_DWORD *)a1 + 39) & 0x400) == 0 )
    {
      *((_QWORD *)a1 + 1) = 0LL;
    }
  }
  if ( (v5 & 4) != 0 )
  {
    return 0LL;
  }
  v8 = *((_QWORD *)a1 + 1);
  switch ( v8 )
  {
    case 1LL:
      return 2LL;
    case -2LL:
      v9 = (struct tagWND *)v7;
      if ( (*(_BYTE *)(v7[5] + 24) & 8) != 0 )
      {
        LastTopMostWindow = (__int64 *)GetLastTopMostWindow((__int64)v7);
        if ( LastTopMostWindow )
        {
          v11 = *LastTopMostWindow;
        }
        else
        {
          v11 = 0LL;
        }
        *((_QWORD *)a1 + 1) = v11;
        if ( v11 != *(_QWORD *)a1 )
        {
          return 2LL;
        }
        v9 = (struct tagWND *)v7;
      }
      WindowWorker = GetWindowWorker(v9, 3);
      if ( WindowWorker )
      {
        v6 = *(_QWORD *)WindowWorker;
      }
      *((_QWORD *)a1 + 1) = v6;
      return 2LL;
    case -1LL:
      if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20256) )
      {
        TopMostInsertAfter = GetTopMostInsertAfter((__int64)v7, v14);
        if ( TopMostInsertAfter )
        {
          v6 = *TopMostInsertAfter;
        }
      }
      *((_QWORD *)a1 + 1) = v6;
      return 1LL;
    case 0LL:
      if ( (*(_BYTE *)(v7[5] + 24) & 8) == 0 )
      {
        v16 = (__int64 *)CalcForegroundInsertAfter(v7);
        if ( v16 )
        {
          v6 = *v16;
        }
        *((_QWORD *)a1 + 1) = v6;
        return 0LL;
      }
LABEL_37:
      if ( *(_QWORD *)(W32GetUserSessionState(v4, v3) + 20256) )
      {
        v22 = GetTopMostInsertAfter((__int64)v7, v21);
        if ( v22 )
        {
          *((_QWORD *)a1 + 1) = *v22;
        }
      }
      return 0LL;
  }
  v17 = (__int64 *)GetLastTopMostWindow((__int64)v7);
  if ( v17 )
  {
    v18 = *v17;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = *((_QWORD *)a1 + 1);
  if ( v19 == v18 )
  {
    return 0LL;
  }
  v20 = _HMObjectFromHandle(v19);
  v4 = v7[5];
  if ( (*(_BYTE *)(*(_QWORD *)(v20 + 40) + 24LL) & 8) != 0 )
  {
    if ( (*(_BYTE *)(v4 + 24) & 8) == 0 )
    {
      return 1LL;
    }
    goto LABEL_37;
  }
  return (*(unsigned __int8 *)(v4 + 24) >> 2) & 2;
}
