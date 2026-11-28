/*
 * XREFs of ?ExistsByUserAndPackageFamily@PackageFamilyUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x18013008C
 * Callers:
 *     ?LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C31C (-LookupDisplayNameFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18015C6F0 (-LookupMonikerFromSRCache@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x180046648 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800A34A0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800D13A0 (-Open@Context_NoThrow@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@23@PEBGW4SRCacheFlags@@AEA.c)
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800E66EC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z @ 0x1800FDC04 (-IsEmpty@Context_NoThrow@Cache@StateRepository@@QEAAJAEA_N@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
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
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  bool v20[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v24[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25; // [rsp+258h] [rbp+158h]
  __int64 v26; // [rsp+260h] [rbp+160h]
  _BYTE *v27; // [rsp+268h] [rbp+168h]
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
  v20[0] = 0;
  v21 = 0LL;
  IsEmpty = StateRepository::Cache::Context_NoThrow::Open(
              &v21,
              a1,
              (__int64)L"PackageFamilyUser\\Index\\UserAndPackageFamily",
              (__int64)a4,
              v20);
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
    v11 = v21;
    v21 = 0LL;
    if ( v11 )
      SRCacheContext_Close(v11);
    return (unsigned int)IsEmpty;
  }
  if ( !v20[0] )
  {
    IsEmpty = -2140733422;
    v10 = 118LL;
    goto LABEL_9;
  }
  v23 = 0LL;
  memset_0(v24, 0, sizeof(v24));
  v25 = 0LL;
  v27 = v24;
  v26 = 256LL;
  IsEmpty = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v23, a2);
  if ( IsEmpty < 0 )
  {
    v12 = 121LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\srcache-entity-packagefamilyuser.hpp",
      (const char *)(unsigned int)IsEmpty);
LABEL_17:
    v13 = v23;
    v23 = 0LL;
    if ( v13 )
      SRCache_Free(v13);
    goto LABEL_10;
  }
  IsEmpty = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v23);
  if ( IsEmpty < 0 )
  {
    v12 = 122LL;
    goto LABEL_16;
  }
  IsEmpty = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v23, a3);
  if ( IsEmpty < 0 )
  {
    v12 = 123LL;
    goto LABEL_16;
  }
  v22[0] = 0LL;
  v20[0] = 0;
  IsEmpty = StateRepository::Cache::Context_NoThrow::OpenSubContext(v22, &v21, (__int64)v27, v14, v20);
  if ( IsEmpty < 0 )
  {
    v15 = 127LL;
    goto LABEL_25;
  }
  if ( v20[0] )
  {
    v20[0] = 0;
    IsEmpty = StateRepository::Cache::Context_NoThrow::IsEmpty((StateRepository::Cache::Context_NoThrow *)v22, v20);
    if ( IsEmpty < 0 )
    {
      v15 = 131LL;
      goto LABEL_25;
    }
    *a4 = !v20[0];
  }
  IsEmpty = StateRepository::Cache::Context_NoThrow::AddToCache(
              (StateRepository::Cache::Context_NoThrow *)&v21,
              L"PackageFamilyUser\\Index\\UserAndPackageFamily");
  if ( IsEmpty < 0 )
  {
    v15 = 135LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\private\\base\\inc\\appmodel\\StateRepository\\cache\\srcache-entity-packagefamilyuser.hpp",
      (const char *)(unsigned int)IsEmpty);
    v16 = v22[0];
    v22[0] = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    goto LABEL_17;
  }
  v17 = v22[0];
  v22[0] = 0LL;
  if ( v17 )
    SRCacheContext_Close(v17);
  v18 = v23;
  v23 = 0LL;
  if ( v18 )
    SRCache_Free(v18);
  v19 = v21;
  v21 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  return 0LL;
}
