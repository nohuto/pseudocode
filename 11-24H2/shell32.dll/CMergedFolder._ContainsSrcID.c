/*
 * XREFs of ?_ContainsSrcID@CMergedFolder@@IEAAHPEFBU_ITEMID_CHILD@@I@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 * Callees:
 *     ?_GetWrappedPidlAtOffset@CMergedFolder@@KAJPEFBU_ITEMID_CHILD@@IPEAPEFBUWRAPPED_IDLIST@@@Z
 */

__int64 __fastcall CMergedFolder::_ContainsSrcID(CMergedFolder *this, const struct _ITEMID_CHILD *a2, int a3)
{
  unsigned int i; // ebx
  int v6; // ecx
  struct WRAPPED_IDLIST *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  for ( i = 0; ; ++i )
  {
    v8 = 0LL;
    if ( (int)CMergedFolder::_GetWrappedPidlAtOffset((char *)a2, i, &v8) < 0 )
    {
      break;
    }
    if ( *((_DWORD *)a2 + 2) < 4u )
    {
      v6 = *(_DWORD *)v8;
    }
    else
    {
      v6 = *((unsigned __int16 *)v8 + 1);
    }
    if ( v6 == a3 )
    {
      return 1LL;
    }
  }
  return 0LL;
}
