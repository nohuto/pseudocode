/*
 * XREFs of ?QueryIsFAT@FileQueryObj@Gre@@QEBA_NPEA_N@Z
 * Callers:
 *     ?bShouldMap@@YAHPEAUFILEVIEW@@0@Z
 * Callees:
 *     <none>
 */

bool __fastcall Gre::FileQueryObj::QueryIsFAT(HANDLE *this, bool *a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  NTSTATUS v6; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  v4 = (void *)AllocFreeTmpBuffer(536LL);
  v5 = (__int64)v4;
  if ( v4 )
  {
    v6 = ZwQueryVolumeInformationFile(*this, &IoStatusBlock, v4, 0x218u, FileFsAttributeInformation);
    if ( v6 >= 0 )
    {
      *a2 = _wcsnicmp((const wchar_t *)(v5 + 12), L"FAT", 3uLL) == 0;
    }
    FreeTmpBuffer(v5);
    LOBYTE(v4) = v6 >= 0;
  }
  return (char)v4;
}
