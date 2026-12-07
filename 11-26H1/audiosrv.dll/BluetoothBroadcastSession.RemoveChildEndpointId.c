/*
 * XREFs of ?RemoveChildEndpointId@BluetoothBroadcastSession@@QEAA_NPEBG@Z
 * Callers:
 *     ?OnMulticastChildSessionDescriptorKeyChanged@BluetoothBroadcastProvider@@AEAAJPEBG@Z
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R_lambda_41b1dd983d9c9f206ca58ce540b1c861_@@QEBA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?erase@?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@@2@0@Z
 */

char __fastcall BluetoothBroadcastSession::RemoveChildEndpointId(BluetoothBroadcastSession *this, void **a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rsi
  void **i; // rdi
  void **v6; // r9
  void **v8; // [rsp+40h] [rbp+8h] BYREF
  void **v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 3);
  v4 = (__int64 *)*((_QWORD *)this + 4);
  v9 = a2;
  v8 = a2;
  while ( v2 != v4 && !_lambda_41b1dd983d9c9f206ca58ce540b1c861_::operator()((__int64 *)&v8, v2) )
  {
    ++v2;
  }
  if ( v2 != v4 )
  {
    for ( i = (void **)(v2 + 1); i != (void **)v4; ++i )
    {
      if ( !_lambda_41b1dd983d9c9f206ca58ce540b1c861_::operator()((__int64 *)&v9, (__int64 *)i) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          (void **)v2++,
          i);
      }
    }
  }
  v6 = (void **)*((_QWORD *)this + 4);
  if ( v2 == (__int64 *)v6 )
  {
    return 0;
  }
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::erase(
    (__int64)this + 24,
    &v8,
    (void **)v2,
    v6);
  return 1;
}
