/*
 * XREFs of BapdpProcessBootMetadata
 * Callers:
 *     BootApplicationPersistentDataProcess
 * Callees:
 *     __security_check_cookie
 *     BapdpQueryData
 *     ExAllocatePool2
 */

__int64 BapdpProcessBootMetadata()
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // rcx
  void *v3; // rbx
  _DWORD *v4; // [rsp+30h] [rbp-20h] BYREF
  __int64 v5; // [rsp+38h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp-10h]
  int v7; // [rsp+44h] [rbp-Ch]

  ExSoftRebootFlags = 0;
  ExSoftRebootState = 0;
  ExBootLoaderMetadata = 0LL;
  ExBootLoaderMetadataLock = 0LL;
  v4 = 0LL;
  v5 = 0x479C9BC55B043C6CLL;
  v6 = 1736995215;
  v7 = 1054971003;
  if ( (int)KsrGetFirmwareInformation(&v4) >= 0 && v4 && *v4 >= 8u && (v4[81] & 1) != 0 )
  {
    ExSoftRebootFlags |= 0x10000000u;
  }
  if ( (qword_140EFF2D8 & 4) != 0 )
  {
    ExSoftRebootState = 2;
    ExSoftRebootFlags = 2;
  }
  LODWORD(v4) = 0;
  result = BapdpQueryData(v0, &v5, 0, 0LL, (unsigned int *)&v4, 0LL);
  if ( (_DWORD)result == -1073741789 )
  {
    result = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v4 + 4LL, 'dPaB');
    v3 = (void *)result;
    if ( result )
    {
      BapdpQueryData(v2, &v5, 0, (void *)(result + 4), (unsigned int *)&v4, 0LL);
      result = (unsigned int)v4;
      BapdpBootLoaderMetadataSize = (int)v4;
      BapdpBootLoaderMetadata = v3;
    }
  }
  return result;
}
