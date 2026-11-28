/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x1802AD920
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x1802ADA84 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E0748 (--1-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX.c)
 */

__int64 WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(PSID pSid1, PACL OldAcl, __int64 a3, ...)
{
  PACL *v3; // rsi
  int v6; // r14d
  DWORD ExplicitEntriesFromAclW; // eax
  __int64 v8; // rdx
  __int64 i; // rdi
  struct _EXPLICIT_ACCESS_W *v10; // rbx
  LPWCH ptstrName; // rdx
  unsigned int v12; // ebx
  struct _EXPLICIT_ACCESS_W v14; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  ULONG pcCountOfExplicitEntries; // [rsp+90h] [rbp+40h] BYREF
  PEXPLICIT_ACCESS_W pListOfExplicitEntries; // [rsp+98h] [rbp+48h] BYREF
  va_list pListOfExplicitEntriesa; // [rsp+98h] [rbp+48h]
  PACL *NewAcl; // [rsp+A0h] [rbp+50h]
  va_list va1; // [rsp+A8h] [rbp+58h] BYREF

  va_start(va1, a3);
  va_start(pListOfExplicitEntriesa, a3);
  pListOfExplicitEntries = va_arg(va1, PEXPLICIT_ACCESS_W);
  NewAcl = va_arg(va1, PACL *);
  pcCountOfExplicitEntries = 0;
  v3 = NewAcl;
  v6 = 131097;
  memset(&v14, 0, sizeof(v14));
  if ( NewAcl )
    *NewAcl = 0LL;
  pListOfExplicitEntries = 0LL;
  ExplicitEntriesFromAclW = GetExplicitEntriesFromAclW(
                              OldAcl,
                              &pcCountOfExplicitEntries,
                              (PEXPLICIT_ACCESS_W *)pListOfExplicitEntriesa);
  if ( ExplicitEntriesFromAclW )
  {
    v8 = 420LL;
LABEL_19:
    v12 = wil::details::in1diag3::Return_Win32(
            retaddr,
            v8,
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
            (const char *)ExplicitEntriesFromAclW);
    goto LABEL_21;
  }
  for ( i = 0LL; (unsigned int)i < pcCountOfExplicitEntries; i = (unsigned int)(i + 1) )
  {
    v10 = &pListOfExplicitEntries[i];
    if ( v10->Trustee.TrusteeForm )
    {
      if ( v10->Trustee.TrusteeForm != TRUSTEE_IS_OBJECTS_AND_SID )
        continue;
      ptstrName = (LPWCH)*((_QWORD *)v10->Trustee.ptstrName + 5);
    }
    else
    {
      ptstrName = v10->Trustee.ptstrName;
    }
    if ( ptstrName )
    {
      if ( EqualSid(pSid1, ptstrName) )
      {
        if ( v10->grfAccessMode == GRANT_ACCESS )
        {
          v6 &= ~v10->grfAccessPermissions;
          if ( !v6 )
            goto LABEL_20;
        }
      }
    }
  }
  if ( v3 )
  {
    v14.Trustee.TrusteeForm = TRUSTEE_IS_SID;
    v14.grfAccessPermissions = 131097;
    v14.grfAccessMode = SET_ACCESS;
    v14.grfInheritance = 3;
    v14.Trustee.TrusteeType = TRUSTEE_IS_WELL_KNOWN_GROUP;
    v14.Trustee.ptstrName = (LPWCH)pSid1;
    ExplicitEntriesFromAclW = SetEntriesInAclW(1u, &v14, OldAcl, v3);
    if ( ExplicitEntriesFromAclW )
    {
      v8 = 473LL;
      goto LABEL_19;
    }
  }
LABEL_20:
  v12 = 0;
LABEL_21:
  wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>((void **)pListOfExplicitEntriesa);
  return v12;
}
