/*
 * XREFs of ?OnGraphicsDeviceLost@CWindowList@@QEAAXXZ
 * Callers:
 *     ?OnGraphicsDeviceLost@CDesktopManager@@SAXXZ
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@std@@@?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$weak_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnGraphicsDeviceLost@CFindMyMouseVisual@@QEAAJXZ
 *     ?OnGraphicsDeviceLost@CWindowData@@QEAAXXZ
 */

void __fastcall CWindowList::OnGraphicsDeviceLost(CWindowList *this)
{
  CWindowData *v2; // rdi
  CWindowData *i; // rbx
  char *v4; // rax
  CFindMyMouseVisual *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  RestartKey = 0LL;
  std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>::_Free_non_head<std::allocator<std::_List_node<std::weak_ptr<CWindowBorder::CCachedBorderBrush>,void *>>>(
    (__int64)this,
    (_QWORD **)CWindowBorder::CCachedBorderBrush::s_cache);
  *(_QWORD *)CWindowBorder::CCachedBorderBrush::s_cache = CWindowBorder::CCachedBorderBrush::s_cache;
  *(_QWORD *)(CWindowBorder::CCachedBorderBrush::s_cache + 8) = CWindowBorder::CCachedBorderBrush::s_cache;
  qword_180131DF0 = 0LL;
  while ( 1 )
  {
    v4 = (char *)RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)((char *)this + 8), &RestartKey);
    if ( !v4 )
    {
      break;
    }
    v2 = (CWindowData *)(v4 + 80);
    for ( i = (CWindowData *)*((_QWORD *)v4 + 10); i != v2; i = *(CWindowData **)i )
    {
      CWindowData::OnGraphicsDeviceLost(i);
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
  {
    v5 = (CFindMyMouseVisual *)*((_QWORD *)this + 15);
    if ( v5 )
    {
      v6 = CFindMyMouseVisual::OnGraphicsDeviceLost(v5);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          8185LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
}
