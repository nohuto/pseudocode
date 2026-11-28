/*
 * XREFs of ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180086954
 * Callers:
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18008685C (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180080060 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x180086CC0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  __int64 v4; // rcx
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-C8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  char v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v22[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+258h] [rbp+158h]
  __int64 v24; // [rsp+260h] [rbp+160h]
  _BYTE *v25; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4 = *(_QWORD *)a1;
  v18 = &v17;
  v20 = 1;
  v17 = 0LL;
  v19 = 0LL;
  v7 = SRCacheContext_Open(v4, L"PackageExternalLocation\\Data", 0LL, &v19);
  if ( v20 )
  {
    v8 = *v18;
    *v18 = v19;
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
    v16 = 250LL;
    goto LABEL_21;
  }
  if ( !v17 )
  {
    v7 = -2140733422;
    v16 = 251LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v7);
    goto LABEL_17;
  }
  v21 = 0LL;
  memset_0(v22, 0, sizeof(v22));
  v23 = 0LL;
  v25 = v22;
  v24 = 256LL;
  v7 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v21, a2);
  if ( v7 < 0 )
  {
    v13 = 254LL;
  }
  else
  {
    v7 = StateRepository::Cache::Context_NoThrow::OpenSubContext(a3, &v17, v25);
    if ( v7 < 0 )
    {
      v13 = 255LL;
    }
    else
    {
      v9 = SRCacheContext_AddToCache(v17, L"PackageExternalLocation\\Data");
      v7 = v9;
      if ( v9 >= 0 )
      {
        v10 = v21;
        v21 = 0LL;
        if ( v10 )
          SRCache_Free(v10);
        v11 = v17;
        v17 = 0LL;
        if ( v11 )
          SRCacheContext_Close(v11);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B6,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v9);
      v13 = 257LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    (const char *)(unsigned int)v7);
  v14 = v21;
  v21 = 0LL;
  if ( v14 )
    SRCache_Free(v14);
LABEL_17:
  v15 = v17;
  v17 = 0LL;
  if ( v15 )
    SRCacheContext_Close(v15);
  return (unsigned int)v7;
}
