/*
 * XREFs of ?Open@Activation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800A284C
 * Callers:
 *     ?Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800A2758 (-Get@Activation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800A34A0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800E66EC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Activation_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  __int64 v4; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  char v19; // [rsp+48h] [rbp-B8h]
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+258h] [rbp+158h]
  __int64 v23; // [rsp+260h] [rbp+160h]
  _BYTE *v24; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4 = *(_QWORD *)a1;
  v17 = &v16;
  v19 = 1;
  v16 = 0LL;
  v18 = 0LL;
  v7 = SRCacheContext_Open(v4, L"Activation\\Data", 0LL, &v18);
  if ( v19 )
  {
    v8 = *v17;
    *v17 = v18;
    if ( v8 )
      SRCacheContext_Close(v8);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v7);
    v9 = 391LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Activation.hpp",
      (const char *)(unsigned int)v7);
LABEL_7:
    v10 = v16;
    v16 = 0LL;
    if ( v10 )
      SRCacheContext_Close(v10);
    return (unsigned int)v7;
  }
  if ( !v16 )
  {
    v7 = -2140733422;
    v9 = 392LL;
    goto LABEL_6;
  }
  v20 = 0LL;
  memset_0(v21, 0, sizeof(v21));
  v22 = 0LL;
  v24 = v21;
  v23 = 256LL;
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v20, a2);
  if ( v7 < 0 )
  {
    v12 = 395LL;
    goto LABEL_14;
  }
  v7 = StateRepository::Cache::Context_NoThrow::OpenSubContext(a3, &v16, v24);
  if ( v7 < 0 )
  {
    v12 = 396LL;
    goto LABEL_14;
  }
  v7 = StateRepository::Cache::Context_NoThrow::AddToCache(
         (StateRepository::Cache::Context_NoThrow *)&v16,
         L"Activation\\Data");
  if ( v7 < 0 )
  {
    v12 = 398LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Activation.hpp",
      (const char *)(unsigned int)v7);
    v13 = v20;
    v20 = 0LL;
    if ( v13 )
      SRCache_Free(v13);
    goto LABEL_7;
  }
  v14 = v20;
  v20 = 0LL;
  if ( v14 )
    SRCache_Free(v14);
  v15 = v16;
  v16 = 0LL;
  if ( v15 )
    SRCacheContext_Close(v15);
  return 0LL;
}
