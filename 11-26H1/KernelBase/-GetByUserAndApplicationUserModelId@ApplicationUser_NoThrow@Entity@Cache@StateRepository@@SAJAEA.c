/*
 * XREFs of ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x180128F84
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800D0910 (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x180046648 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180058540 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800A34A0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800E66EC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x1800ECFE4 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationUser_NoThrow::GetByUserAndApplicationUserModelId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        __int64 *a4)
{
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[512]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+268h] [rbp+168h]
  __int64 v30; // [rsp+270h] [rbp+170h]
  _BYTE *v31; // [rsp+278h] [rbp+178h]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *a4 = 0LL;
  if ( !a2 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)0x80070057LL);
    return (unsigned int)v7;
  }
  v9 = *(_QWORD *)a1;
  v24 = &v22;
  v22 = 0LL;
  v25 = 0LL;
  v26 = 1;
  v7 = SRCacheContext_Open(v9, L"ApplicationUser\\Index\\UserAndApplicationUserModelId", 0LL, &v25);
  if ( v26 )
  {
    v10 = *v24;
    *v24 = v25;
    if ( v10 )
      SRCacheContext_Close(v10);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v7);
    v11 = 425LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v7);
LABEL_10:
    v12 = v22;
    v22 = 0LL;
    if ( v12 )
      SRCacheContext_Close(v12);
    return (unsigned int)v7;
  }
  if ( !v22 )
  {
    v7 = -2140733422;
    v11 = 426LL;
    goto LABEL_9;
  }
  v27 = 0LL;
  memset_0(v28, 0, sizeof(v28));
  v29 = 0LL;
  v31 = v28;
  v30 = 256LL;
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v27, a2);
  if ( v7 < 0 )
  {
    v13 = 429LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v7);
LABEL_17:
    v14 = v27;
    v27 = 0LL;
    if ( v14 )
      SRCache_Free(v14);
    goto LABEL_10;
  }
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v27);
  if ( v7 < 0 )
  {
    v13 = 430LL;
    goto LABEL_16;
  }
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v27, a3);
  if ( v7 < 0 )
  {
    v13 = 431LL;
    goto LABEL_16;
  }
  v23 = 0LL;
  LOBYTE(v21) = 0;
  v7 = StateRepository::Cache::Context_NoThrow::OpenSubContext(&v23, &v22, (__int64)v31, v15, (bool *)&v21);
  if ( v7 < 0 )
  {
    v16 = 435LL;
    goto LABEL_25;
  }
  if ( (_BYTE)v21 )
  {
    v7 = StateRepository::Cache::Context_NoThrow::EnumerateData(
           (StateRepository::Cache::Context_NoThrow *)&v23,
           0LL,
           a4);
    if ( v7 < 0 )
    {
      v16 = 438LL;
      goto LABEL_25;
    }
  }
  v7 = StateRepository::Cache::Context_NoThrow::AddToCache(
         (StateRepository::Cache::Context_NoThrow *)&v22,
         L"ApplicationUser\\Index\\UserAndApplicationUserModelId");
  if ( v7 < 0 )
  {
    v16 = 441LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v7);
    v17 = v23;
    v23 = 0LL;
    if ( v17 )
      SRCacheContext_Close(v17);
    goto LABEL_17;
  }
  v18 = v23;
  v23 = 0LL;
  if ( v18 )
    SRCacheContext_Close(v18);
  v19 = v27;
  v27 = 0LL;
  if ( v19 )
    SRCache_Free(v19);
  v20 = v22;
  v22 = 0LL;
  if ( v20 )
    SRCacheContext_Close(v20);
  return 0LL;
}
