/*
 * XREFs of CalcForegroundInsertAfter
 * Callers:
 *     ?CheckOnTop@@YAHPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?CheckTopmost@@YAHPEAUtagCVR@@@Z
 *     ?TrackBackground@@YAHPEAUtagWINDOWPOS@@PEAUtagWND@@1111@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     xxxCreateWindowEx
 * Callees:
 *     GetLastTopMostWindow
 */

__int64 __fastcall CalcForegroundInsertAfter(__int64 *a1, __int64 a2)
{
  __int64 LastTopMostWindow; // rbx
  __int64 *v4; // rdx
  __int64 v5; // r8
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  __int64 v10; // r9
  _QWORD *v11; // rdi
  __int64 *v12; // rcx
  _BYTE *v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rcx

  if ( (*(_BYTE *)(a1[5] + 20) & 0x20) != 0 )
  {
    LastTopMostWindow = 0LL;
    v4 = *(__int64 **)(a1[13] + 112);
    while ( v4 )
    {
      v5 = LastTopMostWindow;
      if ( (*(_BYTE *)(v4[5] + 20) & 0x20) != 0 )
      {
        break;
      }
      v6 = a1 == v4;
      LastTopMostWindow = (__int64)v4;
      v4 = (__int64 *)v4[11];
      if ( v6 )
      {
        LastTopMostWindow = v5;
      }
    }
  }
  else
  {
    LastTopMostWindow = GetLastTopMostWindow((__int64)a1, a2);
  }
  v7 = a1[5];
  if ( (*(_BYTE *)(v7 + 31) & 0xC0) != 0x40 )
  {
    if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(a1[2]) )
    {
      return LastTopMostWindow;
    }
    v7 = *(_QWORD *)(a1[2] + 464);
    if ( (*(_DWORD *)(v7 + 12) & 0x80100) != 0 )
    {
      return LastTopMostWindow;
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v7) + 20064) )
  {
    return LastTopMostWindow;
  }
  UserSessionState = W32GetUserSessionState(v8);
  v10 = a1[2];
  if ( *(_QWORD *)(v10 + 472) == *(_QWORD *)(UserSessionState + 20064) )
  {
    return LastTopMostWindow;
  }
  v11 = (_QWORD *)LastTopMostWindow;
  if ( !LastTopMostWindow )
  {
    v12 = *(__int64 **)(a1[13] + 112);
    if ( v12 )
    {
      goto LABEL_14;
    }
LABEL_20:
    LastTopMostWindow = (__int64)v11;
    if ( !v11 )
    {
      v11 = *(_QWORD **)(a1[13] + 112);
    }
    v14 = 0LL;
    v15 = *(_QWORD *)(W32GetUserSessionState(v12) + 20064);
    if ( *(_QWORD *)(v15 + 144) )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15) + 20064) + 144LL) + 16LL);
    }
    while ( v11 )
    {
      v16 = v11[5];
      if ( (*(_BYTE *)(v16 + 20) & 0x20) != 0 )
      {
        break;
      }
      if ( v11[2] == v14 )
      {
        if ( v11[15] )
        {
          LastTopMostWindow = (__int64)v11;
        }
        else if ( (*(_BYTE *)(v16 + 31) & 0x10) != 0 )
        {
          LastTopMostWindow = (__int64)v11;
        }
      }
      v11 = (_QWORD *)v11[11];
    }
    return LastTopMostWindow;
  }
  v12 = (__int64 *)LastTopMostWindow;
LABEL_14:
  while ( v12 != a1 )
  {
    v13 = (_BYTE *)v12[5];
    if ( (v13[20] & 0x20) == 0
      && (v12[2] != v10 || (v13[24] & 8) != 0 || (v13[31] & 0xC0) != 0x40 && (v13[31] & 0x10) == 0) )
    {
      LastTopMostWindow = (__int64)v12;
      v12 = (__int64 *)v12[11];
      if ( v12 )
      {
        continue;
      }
    }
    if ( !v12 )
    {
      goto LABEL_20;
    }
    break;
  }
  if ( (*(_BYTE *)(v12[5] + 20) & 0x20) != 0 )
  {
    goto LABEL_20;
  }
  return LastTopMostWindow;
}
