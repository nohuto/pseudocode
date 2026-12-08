/*
 * XREFs of FsLibCopyUnicodeStringFromCountedString
 * Callers:
 *     FsLibExtractDriverName
 *     FsLibSetStorageSupportedFeatureFailure
 *     NtfsBypassIoVolumeAttachNotification
 * Callees:
 *     memmove
 *     RtlUShortAdd
 */

NTSTATUS __fastcall FsLibCopyUnicodeStringFromCountedString(UNICODE_STRING *a1, const void *a2, USHORT a3, USHORT a4)
{
  size_t v4; // rsi
  NTSTATUS result; // eax
  USHORT v8; // di
  WCHAR *PoolWithTag; // rbp
  PWCH Buffer; // rcx
  PWCH v11; // rcx
  USHORT v12[20]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v12[0] = 0;
  result = RtlUShortAdd(a3, a4, v12);
  if ( result >= 0 )
  {
    v8 = v12[0];
    if ( v12[0] > a1->MaximumLength )
    {
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, v12[0], 'crtQ');
      if ( !PoolWithTag )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      Buffer = a1->Buffer;
      if ( Buffer )
      {
        ExFreePoolWithTag(Buffer, 0);
      }
      a1->Buffer = PoolWithTag;
      a1->MaximumLength = v8;
    }
    v11 = a1->Buffer;
    a1->Length = v4;
    memmove(v11, a2, v4);
    return 0;
  }
  return result;
}
