/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F6304
 * Callers:
 *     ??1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801A2448 (--1AgentTransport@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801F62F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1-Destroy@-$Dest.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z @ 0x18029C260 (-Destroy@-$DestroyThreadPoolIo@$0A@@details@wil@@SAXPEAU_TP_IO@@@Z.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<0>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return wil::details::DestroyThreadPoolIo<0>::Destroy();
  return result;
}
