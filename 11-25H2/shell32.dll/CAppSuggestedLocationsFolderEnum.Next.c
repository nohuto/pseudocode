/*
 * XREFs of ?Next@CAppSuggestedLocationsFolderEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@CAppSuggestedLocationsFolderEnum@@AEAAJXZ
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     DSA_GetItemPtr
 */

__int64 __fastcall CAppSuggestedLocationsFolderEnum::Next(
        CAppSuggestedLocationsFolderEnum *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  struct _DSA *v8; // rcx
  int v9; // edx
  int v10; // r8d
  const ITEMIDLIST **ItemPtr; // rax

  if ( a4 )
  {
    *a4 = 0;
  }
  result = CAppSuggestedLocationsFolderEnum::_Init(this);
  if ( (int)result >= 0 )
  {
    v8 = (struct _DSA *)*((_QWORD *)this + 4);
    result = 1LL;
    if ( v8 )
    {
      v9 = *(_DWORD *)v8;
    }
    else
    {
      v9 = 0;
    }
    v10 = *((_DWORD *)this + 11);
    if ( v10 < v9 )
    {
      *((_DWORD *)this + 11) = v10 + 1;
      ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v8, v10);
      result = SHILCloneFirst(*ItemPtr, a3);
      if ( (int)result >= 0 )
      {
        if ( a4 )
        {
          *a4 = 1;
        }
      }
    }
  }
  return result;
}
