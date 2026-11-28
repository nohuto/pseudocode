/*
 * XREFs of ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x180157150
 * Callers:
 *     GetPackageApplicationProperty @ 0x180119D20 (GetPackageApplicationProperty.c)
 * Callees:
 *     ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x18004D104 (-Encode@UInt32@Common@@SAJKPEAGKPEAK@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z @ 0x180156E74 (-EtwDynamicPropertiesError@ReservedForLocalUse@@YAXAEBU_EVENT_DESCRIPTOR@@JPEBG@Z.c)
 *     ?SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z @ 0x180157610 (-SetOutputForNoDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAI0@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedForLocalUse::GetDynamicApplicationContentUriRules(
        ReservedForLocalUse *this,
        struct _PACKAGE_APPLICATION_CONTEXT_REFERENCE *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int *v5; // r14
  LSTATUS v8; // eax
  const unsigned __int16 *v9; // r9
  unsigned int v10; // ebx
  const WCHAR *v11; // r8
  unsigned int v12; // eax
  const unsigned __int16 *v13; // r9
  HKEY v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r13d
  unsigned int v17; // ebx
  unsigned int i; // r12d
  DWORD v19; // ecx
  BYTE *lpData; // rcx
  unsigned int v21; // eax
  const unsigned __int16 *v22; // r9
  unsigned int v23; // esi
  bool v24; // cf
  DWORD cbData; // [rsp+30h] [rbp-40h] BYREF
  DWORD Type; // [rsp+34h] [rbp-3Ch] BYREF
  HKEY hKey; // [rsp+38h] [rbp-38h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-30h] BYREF
  HKEY v29; // [rsp+48h] [rbp-28h] BYREF
  WCHAR ValueName[12]; // [rsp+50h] [rbp-20h] BYREF

  v5 = (unsigned int *)a3;
  if ( (*((_BYTE *)this + 7) & 1) == 0 )
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  hKey = 0LL;
  v8 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications",
         0,
         0x20019u,
         (PHANDLE)&hKey,
         0LL);
  v10 = v8;
  if ( v8 == 2 )
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  if ( v8 )
  {
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications";
LABEL_6:
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v10,
      v11,
      v9);
    return v10;
  }
  *(_DWORD *)Data = 0;
  Type = 0;
  cbData = 4;
  v12 = RegQueryValueExW(hKey, L"EnableDynamicContentUriRules", 0LL, &Type, Data, &cbData);
  v10 = v12;
  if ( v12 == 2 )
  {
    v14 = hKey;
LABEL_10:
    RegCloseKey(v14);
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  }
  if ( v12 )
  {
    v15 = v12;
LABEL_15:
    ReservedForLocalUse::EtwDynamicPropertiesError(
      &AppModelDynamicPropertiesReadFailed,
      (const struct _EVENT_DESCRIPTOR *)v15,
      L"EnableDynamicContentUriRules",
      v13);
    RegCloseKey(hKey);
    return v10;
  }
  if ( Type != 4 )
  {
    v10 = 15705;
    v15 = 15705LL;
    goto LABEL_15;
  }
  v14 = hKey;
  if ( !*(_DWORD *)Data )
    goto LABEL_10;
  v29 = 0LL;
  v10 = RegOpenKeyExInternalW(hKey, L"ContentUriRules", 0, 0x20019u, (PHANDLE)&v29, 0LL);
  RegCloseKey(hKey);
  if ( v10 == 2 )
    return ReservedForLocalUse::SetOutputForNoDynamicApplicationContentUriRules(a2, v5, (unsigned int *)a3);
  if ( v10 )
  {
    v11 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Packages\\Applications\\ContentUriRules";
    goto LABEL_6;
  }
  v16 = *(_DWORD *)a2;
  v17 = 0;
  for ( i = 1; i <= 0x64; ++i )
  {
    Common::UInt32::Encode(i, ValueName, a3, &cbData);
    v19 = v16 - 2;
    if ( v16 <= 2 )
      v19 = 0;
    cbData = v19;
    lpData = (BYTE *)a4 + 2;
    if ( v16 <= 2 )
      lpData = 0LL;
    v21 = RegQueryValueExW(v29, ValueName, 0LL, &Type, lpData, &cbData);
    v23 = v21;
    if ( v21 == 2 )
      break;
    a3 = cbData;
    if ( v21 == 234 )
      goto LABEL_30;
    if ( v21 )
    {
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesReadFailed,
        (const struct _EVENT_DESCRIPTOR *)v21,
        ValueName,
        v22);
LABEL_43:
      RegCloseKey(v29);
      return v23;
    }
    if ( v16 < (unsigned __int64)cbData + 2 )
    {
LABEL_30:
      a4 = 0LL;
      v16 = 0;
      v17 += cbData + 2;
    }
    if ( Type != 1 || !cbData || (cbData & 1) != 0 )
    {
LABEL_42:
      ReservedForLocalUse::EtwDynamicPropertiesError(
        &AppModelDynamicPropertiesInvalid,
        (const struct _EVENT_DESCRIPTOR *)0x3D59,
        ValueName,
        v22);
      v23 = 15705;
      goto LABEL_43;
    }
    if ( !v21 && v16 > (unsigned __int64)cbData + 2 )
    {
      if ( a4 )
      {
        if ( ((unsigned __int64)cbData >> 1) - 2 > 0x823 )
          goto LABEL_42;
        *(_WORD *)a4 = 43;
        *((_WORD *)a4 + ((unsigned __int64)a3 >> 1)) = 0;
        a4 = (unsigned int *)((char *)a4 + a3 + 2);
        v16 += -2 - a3;
      }
      v17 += a3 + 2;
    }
  }
  RegCloseKey(v29);
  if ( a4 && v16 >= 2 )
    *(_WORD *)a4 = 0;
  if ( v17 )
    v17 += 2;
  if ( v5 )
    *v5 = i - 1;
  v24 = *(_DWORD *)a2 < v17;
  *(_DWORD *)a2 = v17;
  return v24 ? 0x7A : 0;
}
