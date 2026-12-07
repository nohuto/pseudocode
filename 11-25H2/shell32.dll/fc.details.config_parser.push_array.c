/*
 * XREFs of ?push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z
 * Callers:
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z
 * Callees:
 *     ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z
 */

__int64 __fastcall fc::details::config_parser::push_array(
        fc::details::config_parser *this,
        struct fc::details::vproperty *a2,
        unsigned int a3,
        DirectUI *a4)
{
  __int64 result; // rax

  result = fc::details::config_parser::push_obj(this, 0LL, a3, a4);
  if ( (int)result >= 0 )
  {
    *((_QWORD *)this + 4 * *((_QWORD *)this + 268) + 9) = a2;
    return 0LL;
  }
  return result;
}
