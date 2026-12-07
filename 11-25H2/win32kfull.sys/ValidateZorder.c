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
  __int64 v4; // rax
  struct tagWND *v5; // r9
  struct tagWND *v6; // r8
  struct tagWND *i; // rdx
  bool v8; // zf
  struct tagWND *v10; // rsi
  char *v11; // r10
  __int64 v12; // rcx
  char v13; // dl
  char v14; // r8
  char v15; // cl
  struct tagWND *LastTopMostWindow; // rax
  __int64 v17; // rax
  struct tagWND *LastNonBottomMostWindow; // rax

  v2 = 0;
  v3 = (struct tagWND *)_HMObjectFromHandle(*(_QWORD *)a1);
  if ( *(char *)(*((_QWORD *)v3 + 5) + 19LL) < 0 )
  {
    return 1LL;
  }
  v4 = PWInsertAfter(*((_QWORD *)a1 + 1));
  v5 = (struct tagWND *)v4;
  if ( *((_QWORD *)a1 + 1) )
  {
    if ( !v4 )
    {
      return 1LL;
    }
  }
  if ( v4 == 1 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)v3 + 5) + 20LL) & 0x20) != 0 )
    {
      v8 = *((_QWORD *)v3 + 11) == 0LL;
    }
    else
    {
      v6 = 0LL;
      for ( i = *(struct tagWND **)(*((_QWORD *)v3 + 13) + 112LL);
            i && (*(_BYTE *)(*((_QWORD *)i + 5) + 20LL) & 0x20) == 0;
            i = (struct tagWND *)*((_QWORD *)i + 11) )
      {
        v6 = i;
      }
      v8 = v3 == v6;
    }
LABEL_10:
    LOBYTE(v2) = v8;
    return v2;
  }
  v10 = *(struct tagWND **)(*((_QWORD *)v3 + 13) + 112LL);
  if ( !v4 )
  {
    if ( *(_DWORD *)(*((_QWORD *)v3 + 5) + 236LL) == 1 )
    {
      while ( v10 && *(_DWORD *)(*((_QWORD *)v10 + 5) + 236LL) != 1 )
      {
        v10 = (struct tagWND *)*((_QWORD *)v10 + 11);
      }
    }
    v8 = v10 == v3;
    goto LABEL_10;
  }
  v11 = *(char **)(v4 + 40);
  if ( v11[19] >= 0 )
  {
    if ( (v11[20] & 0x20) != 0 )
    {
      LastNonBottomMostWindow = GetLastNonBottomMostWindow(v3, 1);
      *((_QWORD *)a1 + 1) = HWInsertAfter((__int64)LastNonBottomMostWindow);
      return 0LL;
    }
    v12 = *((_QWORD *)v3 + 5);
    v13 = *(_BYTE *)(v12 + 19);
    v14 = *(_BYTE *)(v12 + 24) & 8;
    v15 = v14 ^ 8;
    if ( (v13 & 4) == 0 )
    {
      v15 = v14;
    }
    if ( v15 == (v11[24] & 8) )
    {
LABEL_17:
      if ( v10 != v3 )
      {
        while ( v10 )
        {
          if ( *((struct tagWND **)v10 + 11) == v3 )
          {
            v8 = v5 == v10;
            goto LABEL_10;
          }
          v10 = (struct tagWND *)*((_QWORD *)v10 + 11);
        }
        return 1LL;
      }
      return 0LL;
    }
    LastTopMostWindow = (struct tagWND *)GetLastTopMostWindow((__int64)v3);
    v5 = LastTopMostWindow;
    if ( LastTopMostWindow != v3 )
    {
      if ( LastTopMostWindow )
      {
        v17 = *(_QWORD *)LastTopMostWindow;
      }
      else
      {
        v17 = 0LL;
      }
      *((_QWORD *)a1 + 1) = v17;
      goto LABEL_17;
    }
  }
  return 1LL;
}
