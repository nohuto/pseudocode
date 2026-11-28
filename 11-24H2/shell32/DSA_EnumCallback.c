/*
 * XREFs of DSA_EnumCallback @ 0x180035AC4
 * Callers:
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18006B1EC (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180166018 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x1804ADD00 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x180035BE0 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // eax
  int i; // ebx
  void *v8; // rcx
  int v9; // eax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      v6 = *(_DWORD *)hdsa;
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        v8 = 0LL;
        if ( i >= 0 && i < v6 )
          v8 = (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i));
        if ( pfnCB == CRegistryVerbArray::_ReleaseItem )
          v9 = CRegistryVerbArray::_ReleaseItem(v8, pData);
        else
          v9 = ((__int64 (__fastcall *)(void *, void *))pfnCB)(v8, pData);
        if ( !v9 )
          break;
        v6 = *(_DWORD *)hdsa;
      }
    }
  }
}
