/*
 * XREFs of ?HampAppFind@@YAPEAU_HAM_APPLICATION@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_APPLICATION_INFO@@@Z
 * Callers:
 *     ?HamSrvGetApplicationInterruptiveUIState@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAEKKPEAK@Z
 *     ?HamSrvGetApplicationStateForPsmKey@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateApplicationForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvTerminateApplicationHost@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKW4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEA_K@Z
 * Callees:
 *     ?HampPkgFindApp@@YAPEAU_HAM_APPLICATION@@PEAU_HAM_PACKAGE@@PEAU_RM_PSM_KEY@@@Z
 *     ?HampPkgFindInManager@@YAPEAU_HAM_PACKAGE@@PEAU_HOST_ACTIVITY_MANAGER@@PEAU_HAM_PACKAGE_INFO@@@Z
 *     __security_check_cookie
 *     CemRcObjectDereference
 *     memset_0
 */

struct _HAM_APPLICATION *__fastcall HampAppFind(_RTL_SRWLOCK *a1, struct _HAM_APPLICATION_INFO *a2)
{
  struct _HAM_APPLICATION *App; // rbx
  __int64 v5; // rdi
  int v6; // r14d
  wchar_t *v7; // rdx
  wchar_t v8; // ax
  wchar_t *v9; // rax
  struct _HAM_PACKAGE *v10; // rax
  struct _HAM_PACKAGE *v11; // rdi
  int v13; // [rsp+20h] [rbp-E0h] BYREF
  UINT32 packageFamilyNameLength[3]; // [rsp+24h] [rbp-DCh] BYREF
  _OWORD v15[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+B0h] [rbp-50h]
  wchar_t v17[66]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE DestinationSid[68]; // [rsp+144h] [rbp+44h] BYREF
  int v19; // [rsp+188h] [rbp+88h]
  _OWORD packageFamilyName[8]; // [rsp+190h] [rbp+90h] BYREF
  __int16 v21; // [rsp+210h] [rbp+110h]
  WCHAR packageFullName[232]; // [rsp+220h] [rbp+120h] BYREF

  memset_0(v15, 0, 0x82uLL);
  memset_0(packageFullName, 0, 0x1CEuLL);
  v13 = 462;
  App = 0LL;
  v5 = 65LL;
  if ( (int)PsmGetPackageFullNameFromKey((__int64)a2, (__int64)packageFullName, (__int64)&v13) >= 0 )
  {
    memset_0(packageFamilyName, 0, 0x82uLL);
    packageFamilyNameLength[0] = 65;
    if ( !PackageFamilyNameFromFullName(packageFullName, packageFamilyNameLength, (PWSTR)packageFamilyName) )
    {
      v15[0] = packageFamilyName[0];
      v15[1] = packageFamilyName[1];
      v15[2] = packageFamilyName[2];
      v15[3] = packageFamilyName[3];
      v15[4] = packageFamilyName[4];
      v15[5] = packageFamilyName[5];
      v15[6] = packageFamilyName[6];
      v15[7] = packageFamilyName[7];
      v16 = v21;
    }
  }
  v6 = *((_DWORD *)a2 + 133);
  memset_0(v17, 0, 0xCCuLL);
  v7 = v17;
  do
  {
    if ( v5 == -2147483581 )
    {
      break;
    }
    v8 = *(wchar_t *)((char *)v7 + (char *)v15 - (char *)v17);
    if ( !v8 )
    {
      break;
    }
    *v7++ = v8;
    --v5;
  }
  while ( v5 );
  v9 = v7 - 1;
  if ( v5 )
  {
    v9 = v7;
  }
  *v9 = 0;
  RtlCopySid(0x44u, DestinationSid, (char *)a2 + 464);
  v19 = v6;
  v10 = HampPkgFindInManager(a1, v17);
  v11 = v10;
  if ( v10 )
  {
    App = HampPkgFindApp((_RTL_SRWLOCK *)v10, (const wchar_t *)a2);
    CemRcObjectDereference(v11);
  }
  return App;
}
