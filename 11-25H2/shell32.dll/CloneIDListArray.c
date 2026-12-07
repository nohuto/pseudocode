/*
 * XREFs of CloneIDListArray
 * Callers:
 *     ?_CreateIEnumIDListOnIDLists@@YAJPEBQEFBU_ITEMID_CHILD@@IIPEAPEAUIEnumIDList@@@Z
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     FreeIDListArrayChild
 */

__int64 __fastcall CloneIDListArray(void *a1, const ITEMIDLIST **a2, unsigned int *a3, LPVOID **a4)
{
  unsigned int v4; // edi
  const ITEMIDLIST **v7; // r14
  LPVOID *v8; // rsi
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
      v8 = (LPVOID *)v13;
      v10 = v9;
    }
    else
    {
      v10 = -2147024362;
    }
    for ( i = 0; i < v4; ++v7 )
    {
      if ( v10 < 0 )
      {
        break;
      }
      v10 = SHILClone(*v7, (struct _ITEMIDLIST_RELATIVE **)&v8[i]);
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
  {
    v4 = 0;
  }
  *a3 = v4;
  return result;
}
