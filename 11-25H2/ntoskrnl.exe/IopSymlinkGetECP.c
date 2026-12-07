/*
 * XREFs of IopSymlinkGetECP
 * Callers:
 *     IopGraftName
 *     IopParseDevice
 *     IopSymlinkProcessReparse
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 * Callees:
 *     FsRtlFindExtraCreateParameter
 */

NTSTATUS __fastcall IopSymlinkGetECP(_ECP_LIST *a1, PVOID *a2)
{
  return FsRtlFindExtraCreateParameter(a1, &IopSymlinkECPGuid, a2, 0LL);
}
