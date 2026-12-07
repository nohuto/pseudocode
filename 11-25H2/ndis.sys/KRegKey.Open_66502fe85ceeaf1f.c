/*
 * XREFs of ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 * Callers:
 *     ?ndisBindReadFilterDriverFromV2Registry@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?ndisBindReadProtocolDriverFromV2Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisBindReadProtocolDriverFromV3Registry@@YA_NPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisIsNetSetupV1Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@NetSetupKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     _lambda_3ed15a572a362cb111cc1d3010d8268d_::operator()
 *     GetModuleParameters
 *     ndisBindBuilderLoadSettings
 *     ndisBindReadFilterDriverFromV3Registry
 *     ndisIfOpenInterfaceRegistryKey
 *     ndisIsBindPathEnabled
 *     ndisLoadNamedFilterAltitudes
 *     ndisReadNicBindProperties
 *     ndisWdfOpenConfigurationKey
 *     netsetupEnumerateObjectIds__lambda_3ed15a572a362cb111cc1d3010d8268d___
 *     netsetupEnumerateObjectIds__lambda_4b6b787b7067933e1bc6a008e906fab6___
 *     netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 *     netsetupEnumerateObjectIds__lambda_7c777a259d431027593b89f579a3c058___
 *     netsetupEnumerateObjectIds__lambda_db34444a9d2aed31789eacdbaf52f617___
 * Callees:
 *     ?Open@KRegKey@@QEAAJKPEBU_UNICODE_STRING@@PEAX@Z
 */

__int64 __fastcall KRegKey::Open(KRegKey *this, ACCESS_MASK a2, wchar_t *a3, void *a4)
{
  __int64 v4; // r10
  wchar_t *v5; // rax
  __int64 result; // rax
  struct _UNICODE_STRING v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  if ( !a3 )
  {
    return KRegKey::Open(this, a2, &v7, a4);
  }
  v4 = 0x7FFFLL;
  v5 = a3;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v4;
  }
  while ( v4 );
  result = 3221225485LL;
  if ( v4 )
  {
    result = 0LL;
    v7.Buffer = a3;
    v7.Length = 2 * (0x7FFF - v4);
    v7.MaximumLength = v7.Length + 2;
  }
  if ( (int)result >= 0 )
  {
    return KRegKey::Open(this, a2, &v7, a4);
  }
  return result;
}
