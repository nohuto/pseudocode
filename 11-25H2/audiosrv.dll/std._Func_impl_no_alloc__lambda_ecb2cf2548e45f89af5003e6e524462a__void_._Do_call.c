/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?OnMulticastChildSessionDescriptorKeyChanged@BluetoothBroadcastProvider@@AEAAJPEBG@Z
 */

void __fastcall std::_Func_impl_no_alloc__lambda_ecb2cf2548e45f89af5003e6e524462a__void_::_Do_call(__int64 a1)
{
  unsigned __int16 *v1; // rax
  BluetoothBroadcastProvider *v2; // r8
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (unsigned __int16 *)std::wstring::c_str(*(_QWORD *)(a1 + 16));
  v3 = BluetoothBroadcastProvider::OnMulticastChildSessionDescriptorKeyChanged(v2, v1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      193LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\btbroadcastprovider.cpp",
      (const char *)(unsigned int)v3);
  }
}
