/*
 * XREFs of ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800D0910
 * Callers:
 *     ?CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z @ 0x1800D0408 (-CheckIfValidCall@PackagedCreateProcess@@CAJPEAXPEBGAEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180117D18 (-Open@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_.c)
 *     ?ContextToObject@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18011F5D4 (-ContextToObject@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEA.c)
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x180128F84 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEA.c)
 *     ?Get@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18015D1F0 (-Get@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFl.c)
 */

__int64 StateRepository::Cache::Entity::Application_NoThrow::GetByUserAndApplicationUserModelId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        ...)
{
  bool *v3; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // rdx
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int128 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+98h] [rbp+38h]
  __int64 v24; // [rsp+A0h] [rbp+40h]
  bool *v25; // [rsp+A8h] [rbp+48h]
  va_list va1; // [rsp+B0h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, bool *);
  v3 = v25;
  *v25 = 0;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  v22 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v15 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::GetByUserAndApplicationUserModelId(
          a1,
          a2,
          a3,
          (__int64 *)va);
  if ( v15 < 0 )
  {
    v17 = 468LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v15);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5BC,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v15);
    v14 = *((_QWORD *)&v20 + 1);
    *((_QWORD *)&v20 + 1) = 0LL;
    if ( v14 )
      SRCache_Free(v14);
    return (unsigned int)v15;
  }
  if ( v22 )
  {
    v15 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::Get(a1, v22, v16, &v18, v3);
    if ( v15 < 0 )
    {
      v17 = 471LL;
      goto LABEL_19;
    }
  }
  if ( !*v3 )
    goto LABEL_16;
  v8 = *((_QWORD *)&v19 + 1);
  if ( !*((_QWORD *)&v19 + 1) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x183,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)0x80070057LL);
    goto LABEL_4;
  }
  v22 = 0LL;
  v9 = StateRepository::Cache::Entity::Application_NoThrow::Open(
         a1,
         *((__int64 *)&v19 + 1),
         (struct StateRepository::Cache::Context_NoThrow *)va,
         v3);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v9);
    v11 = v22;
    v22 = 0LL;
    if ( v11 )
LABEL_25:
      SRCacheContext_Close(v11);
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C0,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)v6);
    v7 = *((_QWORD *)&v20 + 1);
    *((_QWORD *)&v20 + 1) = 0LL;
    if ( v7 )
      SRCache_Free(v7);
    return v6;
  }
  if ( *v3 )
  {
    v10 = StateRepository::Cache::Entity::Application_NoThrow::ContextToObject((__int64 *)va, v24, 4LL, v8);
    v6 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18B,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
        (const char *)(unsigned int)v10);
      v11 = v22;
      v22 = 0LL;
      if ( v11 )
        goto LABEL_25;
      goto LABEL_4;
    }
    v12 = v22;
    v22 = 0LL;
    if ( v12 )
      goto LABEL_23;
  }
  else
  {
    v12 = v22;
    v22 = 0LL;
    if ( v12 )
LABEL_23:
      SRCacheContext_Close(v12);
  }
LABEL_16:
  v13 = *((_QWORD *)&v20 + 1);
  *((_QWORD *)&v20 + 1) = 0LL;
  if ( v13 )
    SRCache_Free(v13);
  return 0LL;
}
