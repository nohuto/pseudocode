/*
 * XREFs of ?EnumNameSpace@CMergedFolder@@UEAAJKPEAK@Z @ 0x1800E70A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NamespaceCount@CMergedFolder@@IEBAHXZ @ 0x1800E7B78 (-_NamespaceCount@CMergedFolder@@IEBAHXZ.c)
 */

__int64 __fastcall CMergedFolder::EnumNameSpace(CMergedFolder *this, int a2, unsigned int *a3)
{
  CMergedFolder *v3; // rcx
  unsigned int v5; // eax
  unsigned int *v6; // r8
  unsigned int v7; // r9d

  v3 = (CMergedFolder *)((char *)this - 16);
  if ( a2 == -1 )
    return (unsigned __int16)CMergedFolder::_NamespaceCount(v3);
  v5 = CMergedFolder::_NamespaceCount(v3);
  if ( v7 >= v5 )
    return 2147942659LL;
  *v6 = v7;
  return 0LL;
}
