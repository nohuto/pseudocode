/*
 * XREFs of Menus::GetDefaultSystemMenuItemState
 * Callers:
 *     ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 * Callees:
 *     Menus::IsWindowSmallerThanScreen
 */

__int64 __fastcall Menus::GetDefaultSystemMenuItemState(struct tagWND *a1, int a2)
{
  _BYTE *v2; // r8
  char v3; // r9
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  bool v11; // zf
  char v13; // al

  v2 = (_BYTE *)*((_QWORD *)a1 + 5);
  v3 = v2[30];
  if ( (v3 & 8) == 0 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a2 == 61536 )
  {
    return (unsigned int)-((*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 2) != 0);
  }
  if ( ((v3 & 0xC0) == 0x40 || (v2[24] & 1) != 0) && (v3 & 7) == 0 )
  {
    v5 = (unsigned int)(a2 - 61440);
    if ( (unsigned int)v5 <= 0x30 )
    {
      v6 = 0x1000100000001LL;
      if ( _bittest64(&v6, v5) )
      {
        return 0xFFFFFFFFLL;
      }
    }
    if ( a2 == 61728 )
    {
      return 0xFFFFFFFFLL;
    }
  }
  v7 = a2 - 61440;
  if ( !v7 )
  {
    if ( (v2[31] & 0x21) != 0 )
    {
      return 3;
    }
    v11 = (v3 & 4) == 0;
    goto LABEL_20;
  }
  v8 = v7 - 16;
  if ( v8 )
  {
    v9 = v8 - 16;
    if ( v9 )
    {
      v10 = v9 - 16;
      if ( v10 )
      {
        if ( v10 == 240 )
        {
          return (v2[31] & 0x21) == 0 ? 3 : 0;
        }
        return 0xFFFFFFFFLL;
      }
      if ( (v2[31] & 1) != 0 )
      {
        return 3;
      }
      v11 = (v3 & 1) == 0;
    }
    else
    {
      if ( (v2[31] & 0x20) != 0 )
      {
        return 3;
      }
      v11 = (v3 & 2) == 0;
    }
LABEL_20:
    if ( !v11 )
    {
      return 0;
    }
    return 3;
  }
  v13 = v2[31];
  if ( (v13 & 0x20) != 0 || (v13 & 1) == 0 || (v13 & 0x40) == 0 && Menus::IsWindowSmallerThanScreen(a1) )
  {
    return 0LL;
  }
  else
  {
    return 3LL;
  }
}
