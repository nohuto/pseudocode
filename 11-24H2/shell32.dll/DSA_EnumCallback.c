/*
 * XREFs of DSA_EnumCallback
 * Callers:
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
        {
          v8 = (void *)(*((_QWORD *)hdsa + 1) + (unsigned int)(*((_DWORD *)hdsa + 5) * i));
        }
        if ( (char *)pfnCB == (char *)CRegistryVerbArray::_ReleaseItem )
        {
          v9 = CRegistryVerbArray::_ReleaseItem(v8, pData);
        }
        else
        {
          v9 = ((__int64 (__fastcall *)(void *, void *))pfnCB)(v8, pData);
        }
        if ( !v9 )
        {
          break;
        }
        v6 = *(_DWORD *)hdsa;
      }
    }
  }
}
