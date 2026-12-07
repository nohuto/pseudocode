/*
 * XREFs of ?AdjustStereoEntityCount@CComposition@@QEAAX_N@Z
 * Callers:
 *     ??0CDxHandleStereoBitmapRealization@@IEAA@W4CompositionBufferType@@U_LUID@@AEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_REALIZATION_INFO@@@Z
 *     ??1CDxHandleStereoBitmapRealization@@MEAA@XZ
 * Callees:
 *     ?ForceFullDirty@CRenderTargetManager@@QEAAXXZ
 */

void __fastcall CComposition::AdjustStereoEntityCount(CComposition *this, char a2)
{
  struct CComposition *v2; // rcx
  int v3; // eax
  int v4; // eax

  v2 = g_pComposition;
  v3 = *((_DWORD *)g_pComposition + 218);
  if ( a2 )
  {
    v4 = v3 + 1;
    *((_DWORD *)g_pComposition + 218) = v4;
    if ( v4 == 1 )
    {
      CRenderTargetManager::ForceFullDirty(*((CRenderTargetManager **)v2 + 82));
    }
  }
  else
  {
    *((_DWORD *)g_pComposition + 218) = v3 - 1;
  }
}
