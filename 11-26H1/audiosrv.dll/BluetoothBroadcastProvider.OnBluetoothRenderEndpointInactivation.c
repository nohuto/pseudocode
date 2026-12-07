/*
 * XREFs of ?OnBluetoothRenderEndpointInactivation@BluetoothBroadcastProvider@@AEAAJPEBGPEAUIPropertyStore@@PEA_N@Z
 * Callers:
 *     _lambda_2123d8e56b275a4b963be45688bccc2c_::operator()
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4BluetoothBroadcastSession@@QEAAAEAU0@$$QEAU0@@Z
 *     ?erase@?$vector@UBluetoothBroadcastSession@@V?$allocator@UBluetoothBroadcastSession@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UBluetoothBroadcastSession@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UBluetoothBroadcastSession@@@std@@@std@@@2@0@Z
 *     _lambda_05fc02aedf2106bfd4b53262984b0e1a_::operator()
 */

__int64 __fastcall BluetoothBroadcastProvider::OnBluetoothRenderEndpointInactivation(
        BluetoothBroadcastProvider *this,
        void **a2,
        struct IPropertyStore *a3,
        bool *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  void **v8; // rsi
  void **v9; // rbx
  __int64 i; // rdi
  __int64 v11; // r9
  void **v13; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+58h] [rbp+10h] BYREF
  struct IPropertyStore *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = a3;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v8 = (void **)*((_QWORD *)this + 9);
  v14 = v4;
  v9 = (void **)*((_QWORD *)this + 8);
  v13 = a2;
  v15 = (struct IPropertyStore *)a2;
  while ( v9 != v8 && !lambda_05fc02aedf2106bfd4b53262984b0e1a_::operator()((__int64 *)&v15, (__int64)v9) )
  {
    v9 += 6;
  }
  if ( v9 != v8 )
  {
    for ( i = (__int64)(v9 + 6); (void **)i != v8; i += 48LL )
    {
      if ( !lambda_05fc02aedf2106bfd4b53262984b0e1a_::operator()((__int64 *)&v13, i) )
      {
        BluetoothBroadcastSession::operator=((__int64)v9, i);
        v9 += 6;
      }
    }
  }
  v11 = *((_QWORD *)this + 9);
  if ( v9 != (void **)v11 )
  {
    std::vector<BluetoothBroadcastSession>::erase((__int64)this + 64, (void ***)&v15, v9, v11);
    *a4 = 1;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v14);
  return 0LL;
}
