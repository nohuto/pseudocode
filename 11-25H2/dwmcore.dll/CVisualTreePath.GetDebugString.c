/*
 * XREFs of ?GetDebugString@CVisualTreePath@@QEBA?BVDbgString@DwmDbg@@XZ
 * Callers:
 *     ?GatherEffectInputs@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAV?$vector@UEffectInput@@V?$allocator@UEffectInput@@@std@@@std@@@Z
 *     ?LogEtwEvent@CBackdropVisualImage@@QEBAXVDbgString@DwmDbg@@0@Z
 *     ?LogTreeWalkEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@PEBVCVisualTree@@AEBVCVisualTreePath@@0@Z
 *     ?ProduceRealization@CWindowBackgroundBitmapProducer@@UEBAJPEAVCDrawingContext@@PEAPEAVCCachedRealization@CCachedImageProducer@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?UpdateBVIForVisual@CPreComputeContext@@AEBAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?ValidateBVIEffectInputForRender@CDrawingContext@@QEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??1?$unique_ptr@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@U?$default_delete@$$BY0A@U?$aligned_storage_for@UEffectInput@@@detail@@@std@@@std@@QEAA@XZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD@Z
 *     ?at@?$vector_facade@UVisualTreePathUnit@CVisualTreePath@@V?$buffer_impl@UVisualTreePathUnit@CVisualTreePath@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEBAAEBUVisualTreePathUnit@CVisualTreePath@@_K@Z
 *     __security_check_cookie
 */

char **__fastcall CVisualTreePath::GetDebugString(_QWORD *a1, char **a2)
{
  unsigned __int64 i; // rbx
  const void **v5; // rax
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // rdx
  _BYTE *v10; // [rsp+20h] [rbp-30h] BYREF
  char *Src[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+38h] [rbp-18h]

  *(_OWORD *)Src = 0LL;
  v12 = 0LL;
  std::string::_Construct<1,char const *>(Src, word_180342B2C, 0LL);
  for ( i = 0LL; i < (__int64)(a1[1] - *a1) >> 4; ++i )
  {
    v5 = (const void **)detail::vector_facade<CVisualTreePath::VisualTreePathUnit,detail::buffer_impl<CVisualTreePath::VisualTreePathUnit,2,1,detail::liberal_expansion_policy>>::at(
                          a1,
                          i);
    DwmDbg::DbgString::DbgString(&v10, "{0x%p, 0x%p}", *v5, v5[1]);
    std::string::append(Src, v10, v6);
    std::unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>::~unique_ptr<detail::aligned_storage_for<EffectInput> [0],std::default_delete<detail::aligned_storage_for<EffectInput> [0]>>((void **)&v10);
    if ( i < ((__int64)(a1[1] - *a1) >> 4) - 1 )
    {
      std::string::append(Src, " -> ", v7);
    }
  }
  v8 = (const char *)Src;
  if ( *((_QWORD *)&v12 + 1) > 0xFuLL )
  {
    v8 = Src[0];
  }
  DwmDbg::DbgString::DbgString(a2, v8);
  if ( *((_QWORD *)&v12 + 1) > 0xFuLL )
  {
    std::_Deallocate<16,0>((_QWORD *)Src[0], *((_QWORD *)&v12 + 1) + 1LL);
  }
  return a2;
}
