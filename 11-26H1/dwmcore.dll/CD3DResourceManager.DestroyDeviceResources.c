/*
 * XREFs of ?DestroyDeviceResources@CD3DResourceManager@@QEAAXXZ
 * Callers:
 *     ?DestroyAllResources@CD3DDevice@@AEAAXXZ
 * Callees:
 *     ?DestroyListOfResources@CD3DResourceManager@@AEAAIPEAU_LIST_ENTRY@@@Z
 *     ?DestroyReleasedResources@CD3DResourceManager@@QEAAXXZ
 */

void __fastcall CD3DResourceManager::DestroyDeviceResources(_SLIST_HEADER *this)
{
  struct _LIST_ENTRY *v1; // rdx
  int v3; // edi

  v1 = (struct _LIST_ENTRY *)&this[2];
  if ( v1->Flink != v1 )
  {
    v3 = CD3DResourceManager::DestroyListOfResources((CD3DResourceManager *)this, v1);
    while ( QueryDepthSList(this + 1) != v3 )
    {
      Sleep(1u);
    }
    CD3DResourceManager::DestroyReleasedResources(this);
  }
}
