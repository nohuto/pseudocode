/*
 * XREFs of ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1801561B4
 * Callers:
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015671C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180156AE8 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007E6CC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x18007FFA0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080060 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x180086CC0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800DC8E0 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 *     ?IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z @ 0x1800FA3A0 (-IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamilyUser_NoThrow::ExistsByUserAndPackageFamily(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        bool *a4)
{
  __int64 v7; // rdx
  int IsEmpty; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  bool v22[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v26[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+258h] [rbp+158h]
  __int64 v28; // [rsp+260h] [rbp+160h]
  _BYTE *v29; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *a4 = 0;
  if ( !a2 )
  {
    v7 = 112LL;
LABEL_3:
    IsEmpty = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\srcache-entity-packagefamilyuser.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)IsEmpty;
  }
  if ( !a3 )
  {
    v7 = 113LL;
    goto LABEL_3;
  }
  v22[0] = 0;
  v23 = 0LL;
  IsEmpty = StateRepository::Cache::Context_NoThrow::Open(
              &v23,
              a1,
              (__int64)L"PackageFamilyUser\\Index\\UserAndPackageFamily",
              (__int64)a4,
              v22);
  if ( IsEmpty < 0 )
  {
    v10 = 117LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\srcache-entity-packagefamilyuser.hpp",
      (const char *)(unsigned int)IsEmpty);
LABEL_10:
    v11 = v23;
    v23 = 0LL;
    if ( v11 )
      SRCacheContext_Close(v11);
    return (unsigned int)IsEmpty;
  }
  if ( !v22[0] )
  {
    IsEmpty = -2140733422;
    v10 = 118LL;
    goto LABEL_9;
  }
  v25 = 0LL;
  memset_0(v26, 0, sizeof(v26));
  v27 = 0LL;
  v29 = v26;
  v28 = 256LL;
  IsEmpty = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v25, a2);
  if ( IsEmpty < 0 )
  {
    v14 = 121LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\srcache-entity-packagefamilyuser.hpp",
      (const char *)(unsigned int)IsEmpty);
LABEL_17:
    v15 = v25;
    v25 = 0LL;
    if ( v15 )
      SRCache_Free(v15);
    goto LABEL_10;
  }
  IsEmpty = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v25, v12, v13);
  if ( IsEmpty < 0 )
  {
    v14 = 122LL;
    goto LABEL_16;
  }
  IsEmpty = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v25, a3);
  if ( IsEmpty < 0 )
  {
    v14 = 123LL;
    goto LABEL_16;
  }
  v24[0] = 0LL;
  v22[0] = 0;
  IsEmpty = StateRepository::Cache::Context_NoThrow::OpenSubContext(v24, &v23, (__int64)v29, v16, v22);
  if ( IsEmpty < 0 )
  {
    v17 = 127LL;
    goto LABEL_25;
  }
  if ( v22[0] )
  {
    v22[0] = 0;
    IsEmpty = StateRepository::Cache::Context_NoThrow::IsEmpty((StateRepository::Cache::Context_NoThrow *)v24, v22);
    if ( IsEmpty < 0 )
    {
      v17 = 131LL;
      goto LABEL_25;
    }
    *a4 = !v22[0];
  }
  IsEmpty = StateRepository::Cache::Context_NoThrow::AddToCache(
              (StateRepository::Cache::Context_NoThrow *)&v23,
              L"PackageFamilyUser\\Index\\UserAndPackageFamily");
  if ( IsEmpty < 0 )
  {
    v17 = 135LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\srcache-entity-packagefamilyuser.hpp",
      (const char *)(unsigned int)IsEmpty);
    v18 = v24[0];
    v24[0] = 0LL;
    if ( v18 )
      SRCacheContext_Close(v18);
    goto LABEL_17;
  }
  v19 = v24[0];
  v24[0] = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  v20 = v25;
  v25 = 0LL;
  if ( v20 )
    SRCache_Free(v20);
  v21 = v23;
  v23 = 0LL;
  if ( v21 )
    SRCacheContext_Close(v21);
  return 0LL;
}
