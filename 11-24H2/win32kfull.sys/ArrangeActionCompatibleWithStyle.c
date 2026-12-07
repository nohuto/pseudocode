/*
 * XREFs of ?ArrangeActionCompatibleWithStyle@@YAHPEAUtagWND@@W4_WARR_ACTIONS@@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callees:
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 */

__int64 __fastcall ArrangeActionCompatibleWithStyle(const struct tagWND *a1, int a2)
{
  char *v2; // r8
  unsigned int v4; // ebx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  bool v9; // zf
  __int64 v10; // rcx

  v2 = (char *)*((_QWORD *)a1 + 5);
  v4 = 1;
  if ( v2[24] < 0 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v6 = a2 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( !v7 )
      {
        if ( (v2[31] & 1) == 0 || (v2[30] & 4) != 0 )
        {
          return v4;
        }
        return 0;
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( (unsigned int)(v8 - 1) <= 1 )
        {
          return !IsGhostWindowClass(a1);
        }
        return v4;
      }
      if ( (v2[30] & 4) == 0 )
      {
        return 0;
      }
      v9 = !IsGhostWindowClass(a1);
    }
    else
    {
      if ( (v2[30] & 2) == 0 )
      {
        return 0;
      }
      v9 = (v2[31] & 0x20) == 0;
    }
  }
  else
  {
    if ( IsGhostWindowClass(a1) )
    {
      return 0;
    }
    v10 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v10 + 30) & 1) == 0 )
    {
      return 0;
    }
    v9 = (*(_BYTE *)(v10 + 31) & 1) == 0;
  }
  if ( !v9 )
  {
    return 0;
  }
  return v4;
}
