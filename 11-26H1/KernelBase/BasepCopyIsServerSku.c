/*
 * XREFs of BasepCopyIsServerSku @ 0x18010FE88
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     BasepCopyAdjustChunkSize @ 0x180103EF0 (BasepCopyAdjustChunkSize.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 BasepCopyIsServerSku()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rbx
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInfo, 0, sizeof(VersionInfo));
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  VersionInfo.wProductType = 3;
  v1 = v0;
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) >= 0 )
    return 1LL;
  VersionInfo.wProductType = 2;
  return RtlVerifyVersionInfo(&VersionInfo, 0x80u, v1) >= 0;
}
