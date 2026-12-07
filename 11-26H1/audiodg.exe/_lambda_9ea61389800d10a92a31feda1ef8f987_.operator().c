/*
 * XREFs of _lambda_9ea61389800d10a92a31feda1ef8f987_::operator()
 * Callers:
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?RuntimeClassInitialize@CBridgeToApoAuxInput@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUIAudioMediaType@@I@Z
 *     wil::details::lambda_call__lambda_52d1ba851b6b57420151ed604b411c9a___::_lambda_call__lambda_52d1ba851b6b57420151ed604b411c9a___
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_9ea61389800d10a92a31feda1ef8f987_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  v2 = *(_QWORD *)(*a1 + 24);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)(*a1 + 24) = 0LL;
  }
  v3 = *(_QWORD *)(*a1 + 32);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    *(_QWORD *)(*a1 + 32) = 0LL;
  }
  result = *a1;
  v5 = *(_QWORD *)(*a1 + 48);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    result = *a1;
    *(_QWORD *)(*a1 + 48) = 0LL;
  }
  return result;
}
