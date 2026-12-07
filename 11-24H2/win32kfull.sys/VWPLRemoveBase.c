/*
 * XREFs of ?VWPLRemoveBase@@YAHPEAPEAUtagVWPL@@_KPEAUtagWND@@HPEA_K@Z
 * Callers:
 *     _ChangeWindowMessageFilterEx
 *     _DeregisterShellHookWindow
 *     FreeWindowGCData
 *     FreeWindowMessageFilter
 * Callees:
 *     <none>
 */

__int64 __fastcall VWPLRemoveBase(struct tagVWPL **a1, __int64 a2, struct tagWND *a3, __int64 a4, unsigned __int64 *a5)
{
  struct tagWND **v5; // r10
  unsigned int v8; // eax
  unsigned int v9; // r9d
  struct tagWND **v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax

  v5 = (struct tagWND **)*a1;
  if ( !*a1 )
  {
    return 0LL;
  }
  if ( *((_DWORD *)v5 + 3) )
  {
    return 0LL;
  }
  v8 = *(_DWORD *)v5;
  v9 = 0;
  if ( !*(_DWORD *)v5 )
  {
    return 0LL;
  }
  v10 = v5 + 3;
  do
  {
    if ( a3 == *v10 )
    {
      break;
    }
    ++v9;
    v10 += 2;
  }
  while ( v9 < v8 );
  if ( v9 >= v8 )
  {
    return 0LL;
  }
  v11 = 2LL * v9;
  v12 = (unsigned __int64)v5[2 * v9 + 2];
  v5[v11 + 2] = 0LL;
  v5[v11 + 3] = 0LL;
  --*(_DWORD *)v5;
  if ( a5 )
  {
    *a5 = v12;
  }
  v13 = *(_DWORD *)v5;
  if ( *(_DWORD *)v5 )
  {
    if ( v9 < v13 )
    {
      do
      {
        v14 = 2 * (v9 + 1LL);
        v15 = 2 * (++v9 + 1LL);
        *(_OWORD *)&v5[v14] = *(_OWORD *)&v5[v15];
        v13 = *(_DWORD *)v5;
      }
      while ( v9 < *(_DWORD *)v5 );
    }
    v5[2 * v13 + 3] = 0LL;
    if ( (unsigned int)(*((_DWORD *)v5 + 1) - *(_DWORD *)v5) >= *((_DWORD *)v5 + 2) )
    {
      v16 = UserReAllocPool(
              (__int64)v5,
              (unsigned int)(16 * (*((_DWORD *)v5 + 1) + 1)),
              (unsigned int)(16 * (*(_DWORD *)v5 + 1)),
              1819702101LL);
      if ( v16 )
      {
        *(_DWORD *)(v16 + 4) = *(_DWORD *)v16;
        *a1 = (struct tagVWPL *)v16;
      }
    }
  }
  else
  {
    Win32FreePool(v5);
    *a1 = 0LL;
  }
  return 1LL;
}
