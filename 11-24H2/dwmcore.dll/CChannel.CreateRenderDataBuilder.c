/*
 * XREFs of ?CreateRenderDataBuilder@CChannel@@UEAAJPEAPEAUIRenderDataBuilder@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRenderDataBuilder@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CChannel::CreateRenderDataBuilder(CChannel *this, struct IRenderDataBuilder **a2)
{
  CRenderDataBuilder *v3; // rax
  CRenderDataBuilder *v4; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (CRenderDataBuilder *)DefaultHeap::AllocClear(0x70uLL);
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v4 = CRenderDataBuilder::CRenderDataBuilder(v3);
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v4 + 3);
    *a2 = v4;
    return 0LL;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x14u, 0LL);
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)retaddr,
      745LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
