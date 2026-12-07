/*
 * XREFs of ?ItemInitTelemetry@SwitchItemTelemetry@@YAJJ@Z
 * Callers:
 *     ?CreateElementForObject@CSwitchItemElementFactory@@UEAAJPEAUIUnknown@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?get@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAPEAVMultitaskingViewTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?SwitchItemInitializationError_@MultitaskingViewTelemetry@@QEBAXJ@Z
 */

__int64 __fastcall SwitchItemTelemetry::ItemInitTelemetry(SwitchItemTelemetry *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  MultitaskingViewTelemetry *v3; // rcx

  v1 = (unsigned int)this;
  if ( (int)this < 0 && MultitaskingViewTelemetry::IsEnabled((__int64)this) )
  {
    wil::details::static_lazy<MultitaskingViewTelemetry>::get(
      v2,
      (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
    MultitaskingViewTelemetry::SwitchItemInitializationError_(v3, v1);
  }
  return v1;
}
