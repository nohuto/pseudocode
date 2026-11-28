/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z @ 0x1801A5200
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801A6F50 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801A7034 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContactManagerBroker::IsShowContactCardSupported(CContactManagerBroker *this, unsigned __int8 *a2)
{
  unsigned int ItsCurrentWindowAsHost; // ebx
  __int64 v4; // rdx
  int ContactCardExperience; // eax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v11; // [rsp+38h] [rbp+10h] BYREF
  HWND v12; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    ItsCurrentWindowAsHost = -2147024809;
    v4 = 51LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)ItsCurrentWindowAsHost);
    return ItsCurrentWindowAsHost;
  }
  v12 = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(0LL, &v12);
  if ( (ItsCurrentWindowAsHost & 0x80000000) != 0 )
  {
    v4 = 55LL;
    goto LABEL_3;
  }
  v11 = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v12, &v11);
  ItsCurrentWindowAsHost = ContactCardExperience;
  if ( ContactCardExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ContactCardExperience);
    if ( v11 )
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v11 + 16LL))(v11);
    return ItsCurrentWindowAsHost;
  }
  v7 = v11;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, unsigned __int8 *))(*(_QWORD *)v11 + 48LL))(
         v11,
         a2);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( v7 )
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v7 + 16LL))(v7);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v8);
    if ( v7 )
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v7 + 16LL))(v7);
    return v9;
  }
}
