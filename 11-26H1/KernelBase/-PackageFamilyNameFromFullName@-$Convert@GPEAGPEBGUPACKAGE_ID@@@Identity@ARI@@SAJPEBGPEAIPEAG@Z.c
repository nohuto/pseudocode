/*
 * XREFs of ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x18000B4D0
 * Callers:
 *     ?CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x180049034 (-CountPackageFamilyInGraph@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z.c)
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x1800A1C1C (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     PsmGetAumidFromKey @ 0x1800B7810 (PsmGetAumidFromKey.c)
 *     ?CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJPEBGAEAI@Z @ 0x1801091D0 (-CountPackageFamilyInGraphByPackageFullName@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBA.c)
 *     ?MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z @ 0x18012E610 (-MsixIsSystemPackageByPackageFullName@Internal@ARI@@YAJPEBGPEAH@Z.c)
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18015BA38 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ??$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800A09FC (--$HashThePublisher@GPEBG@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LONG __stdcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
        PCWSTR packageFullName,
        UINT32 *packageFamilyNameLength,
        PWSTR packageFamilyName)
{
  __int64 v6; // rdx
  LONG result; // eax
  _WORD *v8; // rsi
  __int64 v9; // r14
  LONG v10; // ebp
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // rdx
  unsigned int i; // eax
  unsigned __int16 v14; // cx
  __int64 v15; // rdi
  unsigned __int64 j; // rbx
  int v17; // r9d
  int v18; // eax
  unsigned __int64 k; // rbx
  int v20; // edx
  int v21; // eax
  unsigned __int64 v22; // rbx
  unsigned __int64 v23; // rdi
  _WORD *v24; // rcx
  int v25; // edx
  unsigned int v26; // edi
  int v27; // eax
  unsigned __int16 *v28; // r11
  __int64 v29; // r14
  unsigned __int16 *v30; // r9
  unsigned int v31; // r10d
  int v32; // r8d
  const char *m; // rax
  _WORD *v34; // rax
  _DWORD v35[4]; // [rsp+30h] [rbp-1C8h] BYREF
  _WORD v36[64]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v37[16]; // [rsp+C0h] [rbp-138h] BYREF
  _WORD *v38; // [rsp+D0h] [rbp-128h]
  _WORD *v39; // [rsp+D8h] [rbp-120h]
  void *Src; // [rsp+E8h] [rbp-110h]

  memset_0(v37, 0, 0xF0uLL);
  v35[0] = 240;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
             packageFullName,
             v6,
             v35,
             v37);
  if ( result )
    return result;
  if ( !packageFamilyNameLength || *packageFamilyNameLength && !packageFamilyName )
    return 87;
  memset_0(v36, 0, sizeof(v36));
  v8 = v38;
  v9 = 0LL;
  v10 = 87;
  if ( !v38 )
    return v10;
  v11 = v38;
  v12 = v36;
  for ( i = 0; ; i = v9 )
  {
    v14 = *v11;
    if ( !*v11 )
      break;
    if ( i >= 0x32 )
      return v10;
    if ( v14 >= 0x61u )
    {
      if ( v14 > 0x7Au )
        return v10;
    }
    else if ( v14 >= 0x41u )
    {
      if ( v14 > 0x5Au )
        return v10;
    }
    else if ( (unsigned __int16)(v14 - 48) > 9u && (unsigned __int16)(v14 - 45) > 1u )
    {
      return v10;
    }
    *v12 = v14;
    ++v11;
    ++v12;
    v9 = (unsigned int)(v9 + 1);
  }
  if ( i < 3 )
    return v10;
  v15 = v11 - v8;
  for ( j = 0LL; j < 0x18; ++j )
  {
    v17 = dword_1801A9FA0[4 * j];
    if ( (_DWORD)v15 != v17 )
      continue;
    if ( !(&off_1801A9FA8)[2 * j] )
    {
LABEL_26:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (int)v15 >= 0 || v17 >= 0 )
    {
      v18 = CompareStringOrdinalCounted((_DWORD)v8, v15, (unsigned int)(&off_1801A9FA8)[2 * j], v17, 1);
    }
    else
    {
      if ( v17 != -1 || (_DWORD)v15 != -1 )
        goto LABEL_26;
      v18 = CompareStringOrdinalNullTerminated(v8, (&off_1801A9FA8)[2 * j], 1LL);
    }
    if ( v18 == 2 )
      return v10;
  }
  for ( k = 0LL; k < 0x17; ++k )
  {
    v20 = dword_1801A9E20[4 * k];
    if ( (unsigned int)v15 < v20 )
      continue;
    if ( !(&off_1801A9E28)[2 * k] )
    {
LABEL_52:
      SetLastError_0(0x57u);
      continue;
    }
    if ( v20 >= 0 )
    {
      v21 = CompareStringOrdinalCounted((_DWORD)v8, v20, (unsigned int)(&off_1801A9E28)[2 * k], v20, 1);
    }
    else
    {
      if ( v20 != -1 )
        goto LABEL_52;
      v21 = CompareStringOrdinalNullTerminated(v8, (&off_1801A9E28)[2 * k], 1LL);
    }
    if ( v21 == 2 )
      return v10;
  }
  if ( (_DWORD)v15 && v8[(unsigned int)v15 - 1] == 46 )
    return v10;
  if ( (unsigned int)v15 >= 5 )
  {
    v22 = 0LL;
    v23 = (unsigned int)v15 - 5LL;
    while ( v22 <= v23 )
    {
      v24 = &v8[v22];
      if ( v24 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v24, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return v10;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v22;
    }
  }
  v28 = (unsigned __int16 *)Src;
  v36[v9] = 95;
  v29 = (unsigned int)(v9 + 1);
  v35[0] = v29;
  if ( v28 )
  {
    v30 = v28;
    v31 = 0;
LABEL_66:
    v32 = *v30;
    if ( (_WORD)v32 )
    {
      if ( v31 < 0xD )
      {
        for ( m = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *m; ++m )
        {
          if ( v32 == *m )
          {
            ++v31;
            ++v30;
            goto LABEL_66;
          }
        }
      }
      return v10;
    }
    if ( v31 != 13 )
      return v10;
    v25 = (int)v39;
LABEL_54:
    v26 = v29 + 13;
    if ( *packageFamilyNameLength < (int)v29 + 14 )
    {
      *packageFamilyNameLength = v29 + 14;
      return 122;
    }
    if ( v28 )
    {
      memcpy_0(&v36[v29], v28, 2LL * v31);
    }
    else
    {
      v27 = ReservedForLocalUse::HashThePublisher<unsigned short,unsigned short const *>(
              v31,
              v25,
              64,
              (unsigned int)v35,
              (__int64)v36);
      v10 = v27;
      if ( v27 < 0 )
      {
        if ( (v27 & 0x1FFF0000) == 0x70000 )
          return (unsigned __int16)v27;
        return v10;
      }
      v26 = v35[0];
    }
    memcpy_0(packageFamilyName, v36, 2LL * v26);
    packageFamilyName[v26] = 0;
    v10 = 0;
    *packageFamilyNameLength = v26 + 1;
    return v10;
  }
  v25 = (int)v39;
  v34 = v39;
  if ( v39 )
  {
    v31 = 0;
    while ( *v34 )
    {
      if ( v31 >= 0x2000 )
        return v10;
      ++v31;
      ++v34;
    }
    if ( v31 >= 3 )
      goto LABEL_54;
  }
  return v10;
}
