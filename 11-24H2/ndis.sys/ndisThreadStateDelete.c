/*
 * XREFs of ndisThreadStateDelete
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_ETHREAD@@$$A6A_JPEAX@Z$1?ObfDereferenceObject@@YA_J0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisThreadStateDelete(__int64 *a1)
{
  void (__fastcall *v2)(__int64); // rdi
  __int64 v3; // rsi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Bu,
      0xBu,
      (LPGUID)&WPP_12cb3fcd1e2d3901272ccddd1e9630db_Traceguids,
      a1);
  }
  v2 = (void (__fastcall *)(__int64))a1[2];
  v3 = a1[3];
  if ( v2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x1Bu,
        0xCu,
        (LPGUID)&WPP_12cb3fcd1e2d3901272ccddd1e9630db_Traceguids,
        a1[1]);
    }
    v2(v3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x1Bu,
        0xDu,
        (LPGUID)&WPP_12cb3fcd1e2d3901272ccddd1e9630db_Traceguids);
    }
  }
  return wil::details::unique_storage<wil::details::resource_policy<_ETHREAD *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_ETHREAD *,_ETHREAD *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_ETHREAD *,__int64 (void *),&__int64 ObfDereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_ETHREAD *,_ETHREAD *,0,std::nullptr_t>>(a1);
}
