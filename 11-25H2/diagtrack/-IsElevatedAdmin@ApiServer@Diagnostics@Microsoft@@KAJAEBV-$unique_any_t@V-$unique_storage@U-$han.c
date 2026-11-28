/*
 * XREFs of ?IsElevatedAdmin@ApiServer@Diagnostics@Microsoft@@KAJAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N@Z @ 0x1802E8F24
 * Callers:
 *     ?DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@@@Z @ 0x18023C01C (-DetermineDdqCallerAccessLevel@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAW4tagDdqAccessLevel@.c)
 *     ?SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA_EVENT_TRANSCRIPT_CONFIGURATION@@@Z @ 0x18024D660 (-SetTranscriptConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEBUtagDIAGNOSTIC_DATA.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x18034B804 (LUAIsElevatedToken.c)
 */

signed int __fastcall Microsoft::Diagnostics::ApiServer::IsElevatedAdmin(HANDLE *a1, _BYTE *a2)
{
  NTSTATUS v3; // eax
  signed int result; // eax

  *a2 = 0;
  v3 = LUAIsElevatedToken(*a1);
  if ( v3 >= 0 )
  {
    *a2 = 0;
    return 0;
  }
  else
  {
    result = RtlNtStatusToDosError(v3);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
