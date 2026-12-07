/*
 * XREFs of ?ValidateZorder@@YAHPEAUtagCVR@@@Z
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 * Callees:
 *     ?GetLastNonBottomMostWindow@@YAPEAUtagWND@@PEAU1@H@Z
 *     GetLastTopMostWindow
 *     HWInsertAfter
 *     PWInsertAfter
 */

__int64 __fastcall ValidateZorder(struct tagCVR *a1)
{
  unsigned int v2; // ebx
  struct tagWND *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx
  struct tagWND *v7; // r9
  struct tagWND *v8; // r8
  struct tagWND *i; // rdx
  bool v10; // zf
  struct tagWND *v12; // rsi
  char *v13; // r10
  __int64 v14; // rcx
  char v15; // r8
  char v16; // cl
  struct tagWND *LastTopMostWindow; // rax
  __int64 v18; // rax
  struct tagWND *LastNonBottomMostWindow; // rax

  v2 = 0;
  v3 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)a1);
  v4 = *((_QWORD *)v3 + 5);
  if ( *(char *)(v4 + 19) < 0 )
  {
    return 1LL;
  }
  v5 = PWInsertAfter(*((_QWORD *)a1 + 1), v4);
  v7 = (struct tagWND *)v5;
  if ( *((_QWORD *)a1 + 1) )
  {
    if ( !v5 )
    {
      return 1LL;
    }
  }
  if ( v5 == 1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 20LL) & 0x20) != 0 )
    {
      v10 = *((_QWORD *)v3 + 11) == 0LL;
    }
    else
    {
      v8 = 0LL;
      for ( i = *(struct tagWND **)(*((_QWORD *)v3 + 13) + 112LL);
            i && (*(_BYTE *)(*((_QWORD *)i + 5) + 20LL) & 0x20) == 0;
            i = (struct tagWND *)*((_QWORD *)i + 11) )
      {
        v8 = i;
      }
      v10 = v3 == v8;
    }
LABEL_10:
    LOBYTE(v2) = v10;
    return v2;
  }
  v12 = *(struct tagWND **)(*((_QWORD *)v3 + 13) + 112LL);
  if ( !v5 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v3 + 5) + 236LL) == 1 )
    {
      while ( v12 && *(_DWORD *)(*((_QWORD *)v12 + 5) + 236LL) != 1 )
      {
        v12 = (struct tagWND *)*((_QWORD *)v12 + 11);
      }
    }
    v10 = v12 == v3;
    goto LABEL_10;
  }
  v13 = *(char **)(v5 + 40);
  if ( v13[19] >= 0 )
  {
    if ( (v13[20] & 0x20) != 0 )
    {
      LastNonBottomMostWindow = GetLastNonBottomMostWindow(v3, 1);
      *((_QWORD *)a1 + 1) = HWInsertAfter((__int64)LastNonBottomMostWindow);
      return 0LL;
    }
    v14 = *((_QWORD *)v3 + 5);
    LOBYTE(v6) = *(_BYTE *)(v14 + 19);
    v15 = *(_BYTE *)(v14 + 24) & 8;
    v16 = v15 ^ 8;
    if ( (v6 & 4) == 0 )
    {
      v16 = v15;
    }
    if ( v16 == (v13[24] & 8) )
    {
LABEL_17:
      if ( v12 != v3 )
      {
        while ( v12 )
        {
          if ( *((struct tagWND **)v12 + 11) == v3 )
          {
            v10 = v7 == v12;
            goto LABEL_10;
          }
          v12 = (struct tagWND *)*((_QWORD *)v12 + 11);
        }
        return 1LL;
      }
      return 0LL;
    }
    LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow((__int64)v3, v6);
    v7 = LastTopMostWindow;
    if ( LastTopMostWindow != v3 )
    {
      if ( LastTopMostWindow )
      {
        v18 = *(_QWORD *)LastTopMostWindow;
      }
      else
      {
        v18 = 0LL;
      }
      *((_QWORD *)a1 + 1) = v18;
      goto LABEL_17;
    }
  }
  return 1LL;
}
