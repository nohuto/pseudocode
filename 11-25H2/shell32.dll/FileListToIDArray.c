/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 * Callees:
 *     ?_MapName@@YAXPEAXPEAGH@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall FileListToIDArray(char *a1, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int v4; // esi
  int v7; // eax
  __int64 v8; // rbp
  void *v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  unsigned __int64 v14; // [rsp+20h] [rbp-268h] BYREF
  void *v15; // [rsp+28h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v7 = CountFiles();
  if ( v7 > 0 )
  {
    v8 = v7;
    v15 = 0LL;
    v14 = 0LL;
    if ( (int)ULongLongMult(v7, 8uLL, &v14) >= 0 && (int)CTLocalAllocPolicy::Alloc(v9, 64, v14, &v15) >= 0 )
    {
      v10 = v15;
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v15;
      if ( *(_WORD *)a1 )
      {
        v11 = 0LL;
        do
        {
          if ( v11 >= v8 )
          {
            break;
          }
          StringCchCopyW((char *)pszPath, 260LL, a1);
          _MapName(hdsa, (char *)pszPath);
          v10[v11] = SHSimpleIDListFromPath(pszPath);
          v12 = -1LL;
          do
          {
            ++v12;
          }
          while ( *(_WORD *)&a1[2 * v12] );
          ++v4;
          a1 += 2 * v12 + 2;
          ++v11;
        }
        while ( *(_WORD *)a1 );
      }
    }
  }
  return v4;
}
