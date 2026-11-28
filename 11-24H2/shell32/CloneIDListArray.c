/*
 * XREFs of CloneIDListArray @ 0x180044F30
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x180044BD0 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1801817C0 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z @ 0x1802ED498 (-_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180044678 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180045468 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     FreeIDListArrayChild @ 0x180090790 (FreeIDListArrayChild.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CloneIDListArray(
        void *a1,
        const struct _ITEMIDLIST_RELATIVE **a2,
        unsigned int *a3,
        struct _ITEMIDLIST_RELATIVE ***a4)
{
  unsigned int v4; // edi
  const struct _ITEMIDLIST_RELATIVE **v7; // r14
  struct _ITEMIDLIST_RELATIVE **v8; // rsi
  int v9; // eax
  int v10; // ebx
  unsigned int i; // ebp
  __int64 result; // rax
  void *v13; // [rsp+20h] [rbp-68h] BYREF

  v4 = (unsigned int)a1;
  v7 = a2;
  if ( (_DWORD)a1 && a2 )
  {
    v13 = 0LL;
    v8 = 0LL;
    if ( is_mul_ok((unsigned int)a1, 8uLL) )
    {
      v9 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * (unsigned int)a1, &v13);
      v8 = (struct _ITEMIDLIST_RELATIVE **)v13;
      v10 = v9;
    }
    else
    {
      v10 = -2147024362;
    }
    for ( i = 0; i < v4; ++v7 )
    {
      if ( v10 < 0 )
        break;
      v10 = SHILClone(*v7, &v8[i]);
      if ( v10 < 0 )
      {
        FreeIDListArrayChild(v8, i);
        v8 = 0LL;
      }
      ++i;
    }
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
  }
  *a4 = v8;
  result = (unsigned int)v10;
  if ( v10 < 0 )
    v4 = 0;
  *a3 = v4;
  return result;
}
