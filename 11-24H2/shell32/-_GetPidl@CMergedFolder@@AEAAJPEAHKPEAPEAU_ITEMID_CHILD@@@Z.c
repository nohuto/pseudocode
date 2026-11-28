/*
 * XREFs of ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6E8C
 * Callers:
 *     ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800E6DB0 (-Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x180042B80 (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x18007131C (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x1800E6FA8 (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6FC0 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMergedFolder::_GetPidl(struct _DPA **this, int *a2, __int16 a3, struct _ITEMID_CHILD **a4)
{
  int v8; // r15d
  int v9; // r12d
  int v10; // r13d
  int v11; // ebp
  int v12; // edi
  struct _DPA *v13; // rcx
  const struct _ITEMIDLIST_RELATIVE **Ptr; // rax
  bool v15; // zf

  *a4 = 0LL;
  if ( !this[17] )
    CMergedFolder::_AcquireObjects((CMergedFolder *)this);
  if ( !this[17] )
    return 2147942414LL;
  v8 = a3 & 0x20;
  v9 = a3 & 0x40;
  v10 = a3 & 0x80;
  v11 = a3 & 0x800;
  v12 = 1;
  while ( *a2 < (int)CMergedFolder::_ObjectCount((CMergedFolder *)this) )
  {
    v13 = this[17];
    if ( v13 )
    {
      Ptr = (const struct _ITEMIDLIST_RELATIVE **)DPA_GetPtr(v13, *a2);
      if ( Ptr )
      {
        if ( v11
          || ((*(_DWORD *)Ptr & 0x80000) == 0 || v10)
          && ((*(_DWORD *)Ptr & 0x20000000) != 0 ? (v15 = v8 == 0) : (v15 = v9 == 0), !v15) )
        {
          v12 = SHILCloneFirst(Ptr[2], a4);
          if ( v12 >= 0 )
            CMergedFolder::_AddAllOtherNameSpacesIfNeeded((CMergedFolder *)this, a4);
          return (unsigned int)v12;
        }
        ++*a2;
      }
    }
  }
  return (unsigned int)v12;
}
