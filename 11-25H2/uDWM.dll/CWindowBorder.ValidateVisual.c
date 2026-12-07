/*
 * XREFs of ?ValidateVisual@CWindowBorder@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateAndAttachBorderBrush@CWindowBorder@@AEAAJPEAUISpriteVisual@Composition@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CWindowBorder::ValidateVisual(
        __int64 (__fastcall ****this)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *),
        __int64 a2,
        __int64 a3)
{
  int v4; // edi
  __int64 v6; // rdx
  __int64 (__fastcall ***v7)(struct Windows::UI::Composition::ISpriteVisual *, GUID *, __int64 *); // rdx
  std::_Ref_count_base *v8[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = CVisual::ValidateVisual((CVisual *)this, a2, a3);
  if ( v4 < 0 )
  {
    v6 = 40LL;
  }
  else
  {
    if ( ((_DWORD)this[4] & 0x1000) == 0 )
    {
      return 0LL;
    }
    *(_OWORD *)v8 = 0LL;
    std::shared_ptr<CWindowBorder::CCachedBorderBrush>::operator=(this + 30, (__int64 *)v8);
    if ( v8[1] )
    {
      std::_Ref_count_base::_Decref(v8[1]);
    }
    v7 = this[29];
    if ( !v7 || (v4 = CWindowBorder::CreateAndAttachBorderBrush((CWindowBorder *)this, v7), v4 >= 0) )
    {
      *((_DWORD *)this + 8) &= ~0x1000u;
      return 0LL;
    }
    v6 = 48LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowborder.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
