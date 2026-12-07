/*
 * XREFs of ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_CreateImmersiveApp@CApplicationManager@@AEAAJPEBG_KKPEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 *     ?CheckStateRepositoryForIsGameFromAppId@IsGameManager@@AEAAJPEBGPEA_NPEAU_GUID@@PEAK@Z
 *     ?GetPackageFullNameFromAppId@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAG@Z
 *     ?IsLegacyApp@@YA_NPEBG@Z
 *     ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CallerIdentity::GetPackageFullNameFromAppId(
        CallerIdentity *this,
        unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 v5; // rdx
  wchar_t *v6; // rcx
  __int64 v7; // r8
  wchar_t v8; // ax
  wchar_t *v9; // rax
  wchar_t *v10; // rax
  signed int v11; // ebx
  WCHAR *v12; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  _WORD *v17; // rax
  _WORD *v18; // rcx
  __int64 v19; // rdx
  char *v20; // r9
  _WORD *v21; // r10
  __int16 v22; // ax
  unsigned __int64 v23; // rdi
  _WORD *v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rsi
  LONG PackagesByPackageFamily; // eax
  UINT32 count[2]; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR packageFullNames; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+68h] [rbp-A0h] BYREF
  wchar_t Str[136]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR buffer[128]; // [rsp+208h] [rbp+100h] BYREF

  count[1] = 128;
  *(_QWORD *)a2 = 0LL;
  packageFullNames = 0LL;
  count[0] = 1;
  v5 = 130LL;
  packageFamilyName[0] = 0;
  v6 = Str;
  v7 = this - (CallerIdentity *)Str;
  do
  {
    if ( v5 == -2147483516 )
    {
      break;
    }
    v8 = *(wchar_t *)((char *)v6 + v7);
    if ( !v8 )
    {
      break;
    }
    *v6++ = v8;
    --v5;
  }
  while ( v5 );
  v9 = v6 - 1;
  if ( v5 )
  {
    v9 = v6;
  }
  *v9 = 0;
  if ( !v5 )
  {
    return (unsigned int)-2147024809;
  }
  v10 = wcsrchr(Str, 0x21u);
  if ( Str[0] != 33 && v10 && v10[1] )
  {
    *v10 = 0;
    v14 = 65LL;
    v15 = packageFamilyName;
    do
    {
      if ( v14 == -2147483581 )
      {
        break;
      }
      v16 = *(WCHAR *)((char *)v15 + (char *)Str - (char *)packageFamilyName);
      if ( !v16 )
      {
        break;
      }
      *v15++ = v16;
      --v14;
    }
    while ( v14 );
    v12 = v15 - 1;
    if ( v14 )
    {
      v12 = v15;
    }
    v11 = v14 == 0 ? 0x8007007A : 0;
    *v12 = 0;
  }
  else
  {
    v11 = -2147024809;
  }
  if ( v11 >= 0 )
  {
    PackagesByPackageFamily = FindPackagesByPackageFamily(
                                packageFamilyName,
                                0x10u,
                                count,
                                &packageFullNames,
                                &count[1],
                                buffer,
                                0LL);
    v11 = PackagesByPackageFamily;
    if ( PackagesByPackageFamily > 0 )
    {
      v11 = (unsigned __int16)PackagesByPackageFamily | 0x80070000;
    }
    if ( v11 >= 0 )
    {
      if ( count[0] != 1 )
      {
        return (unsigned int)-2147221165;
      }
      v28 = -1LL;
      do
      {
        ++v28;
      }
      while ( buffer[v28] );
      v23 = v28 + 1;
      *(_QWORD *)a2 = 0LL;
      if ( v28 + 1 < v28 )
      {
        return (unsigned int)-2147024362;
      }
      *(_QWORD *)a2 = 0LL;
      if ( !is_mul_ok(v23, 2uLL) )
      {
        return (unsigned int)-2147024362;
      }
      v17 = CoTaskMemAlloc(2 * v23);
      *(_QWORD *)a2 = v17;
      v18 = v17;
      if ( !v17 )
      {
        return (unsigned int)-2147024882;
      }
      v11 = 0;
      if ( v23 <= 0x7FFFFFFF )
      {
        if ( v28 < 0x7FFFFFFF )
        {
          v19 = 0LL;
          v20 = (char *)((char *)buffer - (char *)v17);
          v21 = v17;
          while ( v23 != 1 )
          {
            v22 = *(_WORD *)((char *)v18 + (_QWORD)v20);
            if ( !v22 )
            {
              break;
            }
            *v18 = v22;
            --v23;
            ++v18;
            ++v19;
          }
          v24 = v18 - 1;
          if ( v23 )
          {
            v24 = v18;
          }
          *v24 = 0;
          v25 = v19 - 1;
          if ( v23 )
          {
            v25 = v19;
          }
          v26 = v28 + 1 - v25;
          if ( v23 )
          {
            if ( v26 > 1 )
            {
              v27 = 2 * v26;
              if ( v27 > 2 )
              {
                memset_0(&v21[v25 + 1], 0, v27 - 2);
              }
            }
          }
          return (unsigned int)v11;
        }
        if ( v28 == -1LL )
        {
          return (unsigned int)v11;
        }
      }
      *v17 = 0;
    }
  }
  return (unsigned int)v11;
}
