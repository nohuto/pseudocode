/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@@Z$1?DestroyThreadpoolEnvironment@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801EC118
 * Callers:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@@Z$1?DestroyThreadpoolEnvironment@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801EBDC0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_CALLBACK_ENVIRON_V3@@$$A6AXPEAU1@.c)
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EC3CC (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x180190DB4 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_CALLBACK_ENVIRON_V3 *,void (_TP_CALLBACK_ENVIRON_V3 *),&void DestroyThreadpoolEnvironment(_TP_CALLBACK_ENVIRON_V3 *),wistd::integral_constant<unsigned __int64,0>,_TP_CALLBACK_ENVIRON_V3 *,_TP_CALLBACK_ENVIRON_V3 *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall *v3)(Microsoft::Diagnostics::MiniSlot *, const struct _GUID *, const unsigned __int64 *); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = Microsoft::Diagnostics::MiniSlot::OnTraceRemoval;
    return wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(
             (__int64 (__fastcall **)(_QWORD))&v3,
             &v2);
  }
  return result;
}
