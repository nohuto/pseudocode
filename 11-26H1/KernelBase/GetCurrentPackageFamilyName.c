/*
 * XREFs of GetCurrentPackageFamilyName @ 0x180004350
 * Callers:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180003794 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18011DCEC (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     CurrentProcessFamilyNameMatches @ 0x18018ED28 (CurrentProcessFamilyNameMatches.c)
 * Callees:
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180004470 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v4; // ebx
  unsigned __int16 *v6; // r14
  int v7; // eax
  UINT32 v8; // ebp
  __int64 v9; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v11; // r8

  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( !ARI::Globals::packageId )
  {
    v4 = 15700;
LABEL_6:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v4;
  }
  v6 = (unsigned __int16 *)*((_QWORD *)ARI::Globals::ppgStatic + 13);
  v7 = v6[22] >> 1;
  v8 = (v6[23] >> 1) + v7;
  if ( *packageFamilyNameLength < v8 )
  {
    *packageFamilyNameLength = v8;
    v4 = 122;
    goto LABEL_6;
  }
  v9 = (unsigned int)(v7 - 1);
  memcpy_0(packageFamilyName, (const void *)((unsigned __int64)(v6 + 28) & -(__int64)(v6[22] != 0)), v9 * 2);
  packageFamilyName[v9] = 95;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v6 + 12));
  memcpy_0(&packageFamilyName[v9 + 1], PublisherId, v11);
  *packageFamilyNameLength = v8;
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0;
}
