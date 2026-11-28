/*
 * XREFs of ?ShowContactCard2@CContactManagerBroker@@UEAAJ_KPEAUIContact@Contacts@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAUIContactCardOptions@345@MEPEAPEAUIContactCardExperienceDelayedDataLoader@Internal@345@@Z @ 0x1801A5320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@PlatformExtensions@Internal@Windows@@@Z @ 0x1801A65C0 (-_GetContactCardExperience@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAUIContactCardExperience@P.c)
 *     ?_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@@Z @ 0x1801A66A4 (-_ValidateCallingAppAndGetItsCurrentWindowAsHost@CContactManagerBroker@@CAJPEAUHWND__@@PEAPEAU2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CContactManagerBroker::ShowContactCard2(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        _QWORD *a9)
{
  __int64 v12; // rdx
  unsigned int ItsCurrentWindowAsHost; // ebx
  int ContactCardExperience; // eax
  __int128 v16; // xmm0
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v17; // rbx
  char v18; // si
  __int64 (__fastcall *v19)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, HWND, __int64, struct Windows::Internal::PlatformExtensions::IContactCardExperience **, int, __int64, int, char, __int64 *); // rax
  int v20; // eax
  unsigned int v21; // edi
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct Windows::Internal::PlatformExtensions::IContactCardExperience *v25[2]; // [rsp+50h] [rbp-20h] BYREF
  HWND v26; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v28; // [rsp+90h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v12 = 80LL;
LABEL_3:
    ItsCurrentWindowAsHost = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)ItsCurrentWindowAsHost);
    return ItsCurrentWindowAsHost;
  }
  if ( a2 && !IsWindow(a2) )
  {
    v12 = 87LL;
    goto LABEL_3;
  }
  v26 = 0LL;
  ItsCurrentWindowAsHost = CContactManagerBroker::_ValidateCallingAppAndGetItsCurrentWindowAsHost(a2, &v26);
  if ( (ItsCurrentWindowAsHost & 0x80000000) != 0 )
  {
    v12 = 91LL;
    goto LABEL_4;
  }
  v25[0] = 0LL;
  ContactCardExperience = CContactManagerBroker::_GetContactCardExperience(v26, v25);
  ItsCurrentWindowAsHost = ContactCardExperience;
  if ( ContactCardExperience < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)ContactCardExperience);
    if ( v25[0] )
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v25[0] + 16LL))(v25[0]);
    return ItsCurrentWindowAsHost;
  }
  v16 = *a4;
  v17 = v25[0];
  v28 = 0LL;
  v18 = a8;
  v19 = *(__int64 (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *, HWND, __int64, struct Windows::Internal::PlatformExtensions::IContactCardExperience **, int, __int64, int, char, __int64 *))(*(_QWORD *)v25[0] + 56LL);
  *(_OWORD *)v25 = v16;
  v20 = v19(v17, v26, a3, v25, a5, a6, a7, a8, &v28);
  v21 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C,
      (__int64)"shell\\twinui\\contacts\\contactmanager\\lib\\brokeredcontactmanager.cpp",
      (const char *)(unsigned int)v20);
    v22 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    if ( v17 )
      (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v17 + 16LL))(v17);
    return v21;
  }
  v23 = v28;
  if ( !v18 )
    goto LABEL_24;
  if ( v28 )
  {
    if ( a9 )
    {
      v24 = v28;
      v23 = 0LL;
      v28 = 0LL;
      *a9 = v24;
    }
LABEL_24:
    if ( v23 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  if ( v17 )
    (*(void (__fastcall **)(struct Windows::Internal::PlatformExtensions::IContactCardExperience *))(*(_QWORD *)v17 + 16LL))(v17);
  return 0LL;
}
