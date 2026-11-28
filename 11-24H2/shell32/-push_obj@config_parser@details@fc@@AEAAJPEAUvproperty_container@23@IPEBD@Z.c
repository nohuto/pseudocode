/*
 * XREFs of ?push_obj@config_parser@details@fc@@AEAAJPEAUvproperty_container@23@IPEBD@Z @ 0x180273B34
 * Callers:
 *     ?push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z @ 0x180273A80 (-push_array@config_parser@details@fc@@AEAAJPEAUvproperty@23@IPEBD@Z.c)
 *     ?start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z @ 0x180274380 (-start_array@config_parser@details@fc@@UEAAJPEBDI_K@Z.c)
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x180274530 (-start_object@config_parser@details@fc@@UEAAJPEBDI@Z.c)
 * Callees:
 *     ?error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z @ 0x180272930 (-error@config_parser@details@fc@@AEAAJJW4__FC_Report_Kind@@IPEBD@Z.c)
 */

__int64 __fastcall fc::details::config_parser::push_obj(
        fc::details::config_parser *this,
        struct fc::details::vproperty_container *a2,
        unsigned int a3,
        DirectUI *a4)
{
  unsigned __int64 v4; // rax
  __int64 v6; // rax

  v4 = *((_QWORD *)this + 268);
  if ( v4 >= 0x40 )
    return fc::details::config_parser::error((__int64)this, 0x800703E9, 1304, (const char *)a3, a4);
  v6 = 32 * (v4 + 3);
  *(_OWORD *)((char *)this + v6) = 0LL;
  *(_OWORD *)((char *)this + v6 + 16) = 0uLL;
  *((_QWORD *)this + 4 * *((_QWORD *)this + 268) + 14) = a4;
  *((_DWORD *)this + 8 * *((_QWORD *)this + 268) + 30) = a3;
  *((_QWORD *)this + 4 * (*((_QWORD *)this + 268))++ + 12) = a2;
  return 0LL;
}
