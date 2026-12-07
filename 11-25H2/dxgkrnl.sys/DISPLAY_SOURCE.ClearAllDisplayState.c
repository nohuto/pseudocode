/*
 * XREFs of ?ClearAllDisplayState@DISPLAY_SOURCE@@QEAAXXZ
 * Callers:
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?Reset@DISPLAY_SOURCE@@AEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 *     ?SetPartOfDesktop@ADAPTER_DISPLAY@@QEAAXIE@Z
 * Callees:
 *     ?ClearAllQueryStateUnsafe@DISPLAY_SOURCE@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InvalidateCache@QDC_CACHE@@QEAAX_N@Z
 *     ?IsDisplayPlaneConfigQueueEmpty@@YAEPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@@Z
 *     ?IsPostCompositionConfigQueueEmpty@@YAEPEAU_POST_COMPOSITION_CONFIG_QUEUE@@@Z
 *     ?RemovePlaneConfig@@YAXPEAU_DISPLAY_PLANE_CONFIG_QUEUE@@H@Z
 *     ?RemovePostCompositionConfig@@YAXPEAU_POST_COMPOSITION_CONFIG_QUEUE@@H@Z
 */

void __fastcall DISPLAY_SOURCE::ClearAllDisplayState(DISPLAY_SOURCE *this)
{
  unsigned int i; // edi
  struct _DISPLAY_PLANE_CONFIG_QUEUE *j; // rsi
  struct DXGGLOBAL *Global; // rax

  for ( i = 0; i < *((_DWORD *)this + 946); ++i )
  {
    for ( j = (DISPLAY_SOURCE *)((char *)this + 168 * i + 1168);
          !IsDisplayPlaneConfigQueueEmpty(j);
          RemovePlaneConfig(j, *(_DWORD *)j) )
    {
      ;
    }
  }
  *((_DWORD *)this + 946) = 0;
  *((_BYTE *)this + 3792) = 0;
  while ( !IsPostCompositionConfigQueueEmpty((DISPLAY_SOURCE *)((char *)this + 2848)) )
  {
    RemovePostCompositionConfig((DISPLAY_SOURCE *)((char *)this + 2848), *((_DWORD *)this + 712));
  }
  DISPLAY_SOURCE::ClearAllQueryStateUnsafe(this);
  Global = DXGGLOBAL::GetGlobal();
  QDC_CACHE::InvalidateCache(*((QDC_CACHE **)Global + 183), 0LL);
}
