/*
 * XREFs of IopSymlinkFreeRelatedMountPointChain
 * Callers:
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlpCleanupEcps
 *     IopSymlinkCleanupECP
 *     IopSymlinkPropagateToExtensionIfNeeded
 *     IopSymlinkRememberJunction
 *     IopSymlinkUpdateECP
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall IopSymlinkFreeRelatedMountPointChain(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx
  wchar_t *v3; // rbx

  Buffer = a1->Buffer;
  if ( Buffer )
  {
    do
    {
      v3 = (wchar_t *)*((_QWORD *)Buffer + 1);
      ExFreePoolWithTag(Buffer, 'iSoI');
      Buffer = v3;
    }
    while ( v3 );
  }
  a1->Buffer = 0LL;
}
