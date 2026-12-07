/*
 * XREFs of wistd::unique_ptr__CVolumeSoftware::Initialize_::_4_::Volume_[0]_wil::function_deleter_void_(__cdecl_)(void__)_&_freea___::_unique_ptr__CVolumeSoftware::Initialize_::_4_::Volume_[0]_wil::function_deleter_void_(__cdecl_)(void__)_&_freea___
 * Callers:
 *     _CVolumeHardware::Initialize_::_1_::dtor$1
 *     _CVolumeSoftware::Initialize_::_1_::dtor$0
 * Callees:
 *     _freea
 */

void __fastcall wistd::unique_ptr__CVolumeSoftware::Initialize_::_4_::Volume__0__wil::function_deleter_void____cdecl___void______freea___::_unique_ptr__CVolumeSoftware::Initialize_::_4_::Volume__0__wil::function_deleter_void____cdecl___void______freea___(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    freea(v1);
  }
}
