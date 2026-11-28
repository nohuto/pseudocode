/*
 * XREFs of GetCurrentPackageFullName @ 0x180048F60
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18004A7F0 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageFullName(UINT32 *packageFullNameLength, PWSTR packageFullName)
{
  __int64 v4; // rcx
  UINT32 v5; // edi
  LONG v6; // ebx
  const unsigned __int16 *FullName; // rax
  size_t v9; // r9

  if ( !packageFullNameLength || *packageFullNameLength && !packageFullName )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( !ARI::Globals::packageId )
  {
    v6 = 15700;
    goto LABEL_8;
  }
  v4 = *((_QWORD *)ARI::Globals::ppgStatic + 13);
  v5 = *(unsigned __int16 *)(v4 + 54) >> 1;
  if ( *packageFullNameLength < v5 )
  {
    *packageFullNameLength = v5;
    v6 = 122;
LABEL_8:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v6;
  }
  FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName((ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)(v4 + 24));
  memcpy_0(packageFullName, FullName, v9);
  *packageFullNameLength = v5;
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0;
}
