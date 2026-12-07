/*
 * XREFs of ?IsShowContactCardSupported@CContactManagerBroker@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContactManagerBroker::IsShowContactCardSupported(
        CContactManagerBroker *this,
        unsigned __int8 *a2,
        __int64 a3,
        HWND *a4)
{
  unsigned int ItsCurrentWindowAsHost; // ebx
  __int64 v6; // rdx
  int ContactCardExperience; // eax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v13; // [rsp+38h] [rbp+10h] BYREF
  HWND v14; // [rsp+40h] [rbp+18h] BYREF

  if ( !a2 )
  {
    ItsCurrentWindowAsHost = -2147024809;
    v6 = 51LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)ItsCurrentWindowAsHost);
    return ItsCurrentWindowAsHost;
  }
  v14 = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(0LL, &v14, a3, a4);
  if ( (ItsCurrentWindowAsHost & 0x80000000) != 0 )
  {
    v6 = 55LL;
    goto LABEL_3;
  }
  v13 = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v14, &v13);
  ItsCurrentWindowAsHost = ContactCardExperience;
  if ( ContactCardExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ContactCardExperience);
    if ( v13 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return ItsCurrentWindowAsHost;
  }
  v9 = v13;
  v10 = (*(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, unsigned __int8 *))(*(_QWORD *)v13 + 48LL))(
          v13,
          a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v10);
    if ( v9 )
    {
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    return v11;
  }
}
