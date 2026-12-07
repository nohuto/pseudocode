/*
 * XREFs of DSA_DestroyCallback
 * Callers:
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_Destroy
 *     DSA_GetItemPtr
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // edi
  PVOID ItemPtr; // rax

  if ( pfnCB )
  {
    if ( hdsa )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((unsigned int (__fastcall *)(PVOID, void *))pfnCB)(ItemPtr, pData) )
        {
          break;
        }
      }
    }
  }
  DSA_Destroy(hdsa);
}
