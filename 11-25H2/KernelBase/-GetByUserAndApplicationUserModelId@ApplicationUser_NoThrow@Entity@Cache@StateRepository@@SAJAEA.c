/*
 * XREFs of ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x1801246E4
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18007E500 (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 * Callees:
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007E6CC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x18007F3F0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x18007FFA0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080060 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x180086CC0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x1800EAADC (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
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
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+58h] [rbp-A8h]
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v31[512]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v32; // [rsp+268h] [rbp+168h]
  __int64 v33; // [rsp+270h] [rbp+170h]
  _BYTE *v34; // [rsp+278h] [rbp+178h]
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
  v27 = &v25;
  v25 = 0LL;
  v28 = 0LL;
  v29 = 1;
  v7 = SRCacheContext_Open(v9, L"ApplicationUser\\Index\\UserAndApplicationUserModelId", 0LL, &v28);
  if ( v29 )
  {
    v10 = *v27;
    *v27 = v28;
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
    v12 = v25;
    v25 = 0LL;
    if ( v12 )
      SRCacheContext_Close(v12);
    return (unsigned int)v7;
  }
  if ( !v25 )
  {
    v7 = -2140733422;
    v11 = 426LL;
    goto LABEL_9;
  }
  v30 = 0LL;
  memset_0(v31, 0, sizeof(v31));
  v32 = 0LL;
  v34 = v31;
  v33 = 256LL;
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v30, a2);
  if ( v7 < 0 )
  {
    v15 = 429LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v7);
LABEL_17:
    v16 = v30;
    v30 = 0LL;
    if ( v16 )
      SRCache_Free(v16);
    goto LABEL_10;
  }
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v30, v13, v14);
  if ( v7 < 0 )
  {
    v15 = 430LL;
    goto LABEL_16;
  }
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v30, a3, v17);
  if ( v7 < 0 )
  {
    v15 = 431LL;
    goto LABEL_16;
  }
  v26 = 0LL;
  LOBYTE(v24) = 0;
  v7 = StateRepository::Cache::Context_NoThrow::OpenSubContext(&v26, &v25, (__int64)v34, v18, (bool *)&v24);
  if ( v7 < 0 )
  {
    v19 = 435LL;
    goto LABEL_25;
  }
  if ( (_BYTE)v24 )
  {
    v7 = StateRepository::Cache::Context_NoThrow::EnumerateData(
           (StateRepository::Cache::Context_NoThrow *)&v26,
           0LL,
           a4);
    if ( v7 < 0 )
    {
      v19 = 438LL;
      goto LABEL_25;
    }
  }
  v7 = StateRepository::Cache::Context_NoThrow::AddToCache(
         (StateRepository::Cache::Context_NoThrow *)&v25,
         L"ApplicationUser\\Index\\UserAndApplicationUserModelId");
  if ( v7 < 0 )
  {
    v19 = 441LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v7);
    v20 = v26;
    v26 = 0LL;
    if ( v20 )
      SRCacheContext_Close(v20);
    goto LABEL_17;
  }
  v21 = v26;
  v26 = 0LL;
  if ( v21 )
    SRCacheContext_Close(v21);
  v22 = v30;
  v30 = 0LL;
  if ( v22 )
    SRCache_Free(v22);
  v23 = v25;
  v25 = 0LL;
  if ( v23 )
    SRCacheContext_Close(v23);
  return 0LL;
}
