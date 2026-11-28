/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x180258570
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x1802586DC (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180082E80 (--1-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(
        PSID pSid1,
        PACL OldAcl,
        __int64 a3,
        __int64 a4,
        PACL *pListOfExplicitEntries)
{
  PACL *v5; // r14
  int v8; // r15d
  DWORD ExplicitEntriesFromAclW; // eax
  __int64 v10; // rdx
  __int64 i; // rsi
  PEXPLICIT_ACCESS_W v12; // rdi
  TRUSTEE_FORM v13; // eax
  LPWCH v14; // rdx
  unsigned int v15; // ebx
  struct _EXPLICIT_ACCESS_W v17; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  ULONG pcCountOfExplicitEntries; // [rsp+A0h] [rbp+50h] BYREF

  v5 = pListOfExplicitEntries;
  pcCountOfExplicitEntries = 0;
  v8 = 131097;
  memset(&v17, 0, sizeof(v17));
  if ( pListOfExplicitEntries )
    *pListOfExplicitEntries = 0LL;
  pListOfExplicitEntries = 0LL;
  ExplicitEntriesFromAclW = GetExplicitEntriesFromAclW(
                              OldAcl,
                              &pcCountOfExplicitEntries,
                              (PEXPLICIT_ACCESS_W *)&pListOfExplicitEntries);
  if ( ExplicitEntriesFromAclW )
  {
    v10 = 420LL;
LABEL_19:
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v10,
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
            (const char *)ExplicitEntriesFromAclW);
    goto LABEL_21;
  }
  for ( i = 0LL; (unsigned int)i < pcCountOfExplicitEntries; i = (unsigned int)(i + 1) )
  {
    v12 = (PEXPLICIT_ACCESS_W)pListOfExplicitEntries;
    v13 = HIDWORD(pListOfExplicitEntries[6 * i + 3]);
    if ( v13 )
    {
      if ( v13 != TRUSTEE_IS_OBJECTS_AND_SID )
        continue;
      v14 = (LPWCH)pListOfExplicitEntries[6 * i + 5][5];
    }
    else
    {
      v14 = (LPWCH)pListOfExplicitEntries[6 * i + 5];
    }
    if ( v14 )
    {
      if ( EqualSid(pSid1, v14) )
      {
        if ( v12[i].grfAccessMode == GRANT_ACCESS )
        {
          v8 &= ~v12[i].grfAccessPermissions;
          if ( !v8 )
            goto LABEL_20;
        }
      }
    }
  }
  if ( v5 )
  {
    v17.grfAccessPermissions = 131097;
    v17.grfAccessMode = SET_ACCESS;
    v17.grfInheritance = 3;
    v17.Trustee.TrusteeForm = TRUSTEE_IS_SID;
    v17.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    v17.Trustee.ptstrName = (LPWCH)pSid1;
    ExplicitEntriesFromAclW = SetEntriesInAclW(1u, &v17, OldAcl, v5);
    if ( ExplicitEntriesFromAclW )
    {
      v10 = 473LL;
      goto LABEL_19;
    }
  }
LABEL_20:
  v15 = 0;
LABEL_21:
  wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>((void **)&pListOfExplicitEntries);
  return v15;
}
