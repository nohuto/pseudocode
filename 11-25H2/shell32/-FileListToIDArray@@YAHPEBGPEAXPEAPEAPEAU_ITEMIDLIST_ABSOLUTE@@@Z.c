/*
 * XREFs of ?FileListToIDArray@@YAHPEBGPEAXPEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18046E690
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180179D50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_MapName@@YAXPEAXPEAGH@Z @ 0x180470178 (-_MapName@@YAXPEAXPEAGH@Z.c)
 */

__int64 __fastcall FileListToIDArray(char *a1, HDSA hdsa, struct _ITEMIDLIST_ABSOLUTE ***a3)
{
  unsigned int v4; // esi
  int v7; // eax
  __int64 v8; // rbp
  void *v9; // rcx
  _QWORD *v10; // r14
  __int64 v11; // rdi
  int v12; // r8d
  __int64 v13; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-268h] BYREF
  void *v16; // [rsp+28h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-258h] BYREF

  *a3 = 0LL;
  v4 = 0;
  v7 = CountFiles();
  if ( v7 > 0 )
  {
    v8 = v7;
    v16 = 0LL;
    v15 = 0LL;
    if ( (int)ULongLongMult(v7, 8uLL, &v15) >= 0 && (int)CTLocalAllocPolicy::Alloc(v9, 64, v15, &v16) >= 0 )
    {
      v10 = v16;
      *a3 = (struct _ITEMIDLIST_ABSOLUTE **)v16;
      if ( *(_WORD *)a1 )
      {
        v11 = 0LL;
        do
        {
          if ( v11 >= v8 )
            break;
          StringCchCopyW((char *)pszPath, 260LL, a1);
          _MapName(hdsa, pszPath, v12);
          v10[v11] = SHSimpleIDListFromPath(pszPath);
          v13 = -1LL;
          do
            ++v13;
          while ( *(_WORD *)&a1[2 * v13] );
          ++v4;
          a1 += 2 * v13 + 2;
          ++v11;
        }
        while ( *(_WORD *)a1 );
      }
    }
  }
  return v4;
}
