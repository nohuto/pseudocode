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

__int64 __fastcall CalcForegroundInsertAfter(__int64 *a1)
{
  __int64 LastTopMostWindow; // rbx
  __int64 *v3; // rdx
  __int64 v4; // r8
  bool v5; // zf
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  _BYTE *v10; // rdx
  __int64 v11; // r9
  _QWORD *v12; // rdi
  __int64 *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx

  if ( (*(_BYTE *)(a1[5] + 20) & 0x20) != 0 )
  {
    LastTopMostWindow = 0LL;
    v3 = *(__int64 **)(a1[13] + 112);
    while ( v3 )
    {
      v4 = LastTopMostWindow;
      if ( (*(_BYTE *)(v3[5] + 20) & 0x20) != 0 )
      {
        break;
      }
      v5 = a1 == v3;
      LastTopMostWindow = (__int64)v3;
      v3 = (__int64 *)v3[11];
      if ( v5 )
      {
        LastTopMostWindow = v4;
      }
    }
  }
  else
  {
    LastTopMostWindow = GetLastTopMostWindow((__int64)a1);
  }
  v6 = a1[5];
  LOBYTE(v3) = *(_BYTE *)(v6 + 31) & 0xC0;
  if ( (_BYTE)v3 != 64 )
  {
    if ( (unsigned __int8)tagTHREADINFO::ComputeAndTestForegroundActivate(a1[2]) )
    {
      return LastTopMostWindow;
    }
    v6 = *(_QWORD *)(a1[2] + 464);
    if ( (*(_DWORD *)(v6 + 12) & 0x80100) != 0 )
    {
      return LastTopMostWindow;
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v6, v3) + 20064) )
  {
    return LastTopMostWindow;
  }
  UserSessionState = W32GetUserSessionState(v8, v7);
  v11 = a1[2];
  if ( *(_QWORD *)(v11 + 472) == *(_QWORD *)(UserSessionState + 20064) )
  {
    return LastTopMostWindow;
  }
  v12 = (_QWORD *)LastTopMostWindow;
  if ( !LastTopMostWindow )
  {
    v13 = *(__int64 **)(a1[13] + 112);
    if ( v13 )
    {
      goto LABEL_14;
    }
LABEL_20:
    LastTopMostWindow = (__int64)v12;
    if ( !v12 )
    {
      v12 = *(_QWORD **)(a1[13] + 112);
    }
    v14 = 0LL;
    v16 = *(_QWORD *)(W32GetUserSessionState(v13, v10) + 20064);
    if ( *(_QWORD *)(v16 + 144) )
    {
      v14 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v15) + 20064) + 144LL) + 16LL);
    }
    while ( v12 )
    {
      v17 = v12[5];
      if ( (*(_BYTE *)(v17 + 20) & 0x20) != 0 )
      {
        break;
      }
      if ( v12[2] == v14 )
      {
        if ( v12[15] )
        {
          LastTopMostWindow = (__int64)v12;
        }
        else if ( (*(_BYTE *)(v17 + 31) & 0x10) != 0 )
        {
          LastTopMostWindow = (__int64)v12;
        }
      }
      v12 = (_QWORD *)v12[11];
    }
    return LastTopMostWindow;
  }
  v13 = (__int64 *)LastTopMostWindow;
LABEL_14:
  while ( v13 != a1 )
  {
    v10 = (_BYTE *)v13[5];
    if ( (v10[20] & 0x20) == 0
      && (v13[2] != v11 || (v10[24] & 8) != 0 || (v10[31] & 0xC0) != 0x40 && (v10[31] & 0x10) == 0) )
    {
      LastTopMostWindow = (__int64)v13;
      v13 = (__int64 *)v13[11];
      if ( v13 )
      {
        continue;
      }
    }
    if ( !v13 )
    {
      goto LABEL_20;
    }
    break;
  }
  if ( (*(_BYTE *)(v13[5] + 20) & 0x20) != 0 )
  {
    goto LABEL_20;
  }
  return LastTopMostWindow;
}
