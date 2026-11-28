/*
 * XREFs of GetCurrentPackageFamilyName @ 0x180074310
 * Callers:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180073928 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ValidateAppXAliasFallback @ 0x180074080 (ValidateAppXAliasFallback.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180119E9C (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     CurrentProcessFamilyNameMatches @ 0x18019006C (CurrentProcessFamilyNameMatches.c)
 * Callees:
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180074430 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFamilyName(UINT32 *packageFamilyNameLength, PWSTR packageFamilyName)
{
  LONG v4; // ebx
  unsigned __int16 *v6; // rsi
  int v7; // edx
  __int64 v8; // r9
  UINT32 v9; // r14d
  __int64 v10; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v12; // r8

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
  v8 = (unsigned int)(v7 - 1);
  v9 = (v6[23] >> 1) + v7;
  if ( *packageFamilyNameLength < v9 )
  {
    *packageFamilyNameLength = v9;
    v4 = 122;
    goto LABEL_6;
  }
  v10 = v8;
  memcpy_0(packageFamilyName, (const void *)((unsigned __int64)(v6 + 28) & -(__int64)(v6[22] != 0)), 2 * v8);
  packageFamilyName[v10] = 95;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v6 + 12));
  memcpy_0(&packageFamilyName[v10 + 1], PublisherId, v12);
  *packageFamilyNameLength = v9;
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0;
}
