/*
 * XREFs of ?_EnsureDPA@CAutoplayUIManager@@AEAAJXZ
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?TryAddUIData@CAutoplayUIManager@@QEAAJPEBGPEAVCAutoplayDialog@@_NPEA_N@Z
 * Callees:
 *     DPA_Create
 */

__int64 __fastcall CAutoplayUIManager::_EnsureDPA(CAutoplayUIManager *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !hdpa )
  {
    hdpa = g_pfn_DPA_Create(4);
    if ( !hdpa )
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
