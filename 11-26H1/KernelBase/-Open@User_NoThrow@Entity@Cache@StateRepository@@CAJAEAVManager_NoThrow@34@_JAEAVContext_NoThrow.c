/*
 * XREFs of ?Open@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180042748
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  __int64 v4; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v21; // [rsp+28h] [rbp-D8h]
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  char v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v25[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+248h] [rbp+148h]
  __int64 v27; // [rsp+250h] [rbp+150h]
  _BYTE *v28; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v4 = *(_QWORD *)a1;
  v21 = v20;
  v23 = 1;
  *(_QWORD *)v20 = 0LL;
  v22 = 0LL;
  v8 = SRCacheContext_Open(v4, L"User\\Data", 0LL, &v22);
  if ( v23 )
  {
    v9 = *(_QWORD *)v21;
    *(_QWORD *)v21 = v22;
    if ( v9 )
      ((void (*)(void))SRCacheContext_Close)();
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8,
      v20[0]);
    v19 = 267LL;
    goto LABEL_26;
  }
  if ( !*(_QWORD *)v20 )
  {
    v8 = -2140733422;
    v19 = 268LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)v8,
      v20[0]);
    goto LABEL_20;
  }
  v24 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v26 = 0LL;
  v28 = v25;
  v27 = 256LL;
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v24, a2);
  if ( v8 < 0 )
  {
    v16 = 271LL;
  }
  else
  {
    v21 = (int *)a3;
    v22 = 0LL;
    v23 = 1;
    v8 = SRCacheContext_OpenSubContext(*(_QWORD *)v20, v28, 0LL, &v22);
    if ( v23 )
    {
      v10 = *(_QWORD *)v21;
      *(_QWORD *)v21 = v22;
      if ( v10 )
        ((void (*)(void))SRCacheContext_Close)();
    }
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v8,
        v20[0]);
      v16 = 272LL;
    }
    else
    {
      v11 = *(_QWORD *)v20;
      *a4 = *(_QWORD *)a3 != 0LL;
      v12 = SRCacheContext_AddToCache(v11, L"User\\Data");
      v8 = v12;
      if ( v12 >= 0 )
      {
        v13 = v24;
        v24 = 0LL;
        if ( v13 )
          SRCache_Free();
        v14 = *(_QWORD *)v20;
        *(_QWORD *)v20 = 0LL;
        if ( v14 )
          SRCacheContext_Close(v14);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v12,
        v20[0]);
      v16 = 274LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    (const char *)(unsigned int)v8,
    v20[0]);
  v17 = v24;
  v24 = 0LL;
  if ( v17 )
    SRCache_Free();
LABEL_20:
  v18 = *(_QWORD *)v20;
  *(_QWORD *)v20 = 0LL;
  if ( v18 )
    SRCacheContext_Close(v18);
  return (unsigned int)v8;
}
