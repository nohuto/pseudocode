/*
 * XREFs of ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18004602C
 * Callers:
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180045BC0 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180045F84 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z @ 0x180046648 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 *a4)
{
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+28h] [rbp-D8h] BYREF
  int *v26; // [rsp+30h] [rbp-D0h]
  __int64 v27; // [rsp+38h] [rbp-C8h] BYREF
  char v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v30[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+258h] [rbp+158h]
  __int64 v32; // [rsp+260h] [rbp+160h]
  _BYTE *v33; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *a4 = 0LL;
  if ( !a3 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)0x80070057LL,
      v24[0]);
    return (unsigned int)v8;
  }
  v7 = *(_QWORD *)a1;
  v26 = v24;
  *(_QWORD *)v24 = 0LL;
  v27 = 0LL;
  v28 = 1;
  v8 = SRCacheContext_Open(v7, L"PackageExternalLocation\\Index\\UserAndPackage", 0LL, &v27);
  if ( v28 )
  {
    v9 = *(_QWORD *)v26;
    *(_QWORD *)v26 = v27;
    if ( v9 )
      SRCacheContext_Close(v9);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8,
      v24[0]);
    v23 = 185LL;
    goto LABEL_36;
  }
  if ( !*(_QWORD *)v24 )
  {
    v8 = -2140733422;
    v23 = 186LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v8,
      v24[0]);
LABEL_28:
    v20 = *(_QWORD *)v24;
    *(_QWORD *)v24 = 0LL;
    if ( v20 )
      SRCacheContext_Close(v20);
    return (unsigned int)v8;
  }
  v29 = 0LL;
  memset_0(v30, 0, sizeof(v30));
  v31 = 0LL;
  v33 = v30;
  v32 = 256LL;
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v29, a2);
  if ( v8 < 0 )
  {
    v22 = 189LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v8,
      v24[0]);
LABEL_26:
    v19 = v29;
    v29 = 0LL;
    if ( v19 )
      SRCache_Free();
    goto LABEL_28;
  }
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v29, v10);
  if ( v8 < 0 )
  {
    v22 = 190LL;
    goto LABEL_34;
  }
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v29, a3);
  if ( v8 < 0 )
  {
    v22 = 191LL;
    goto LABEL_34;
  }
  v26 = (int *)&v25;
  v25 = 0LL;
  v27 = 0LL;
  v28 = 1;
  v8 = SRCacheContext_OpenSubContext(*(_QWORD *)v24, v33, 0LL, &v27);
  if ( v28 )
  {
    v11 = *(_QWORD *)v26;
    *(_QWORD *)v26 = v27;
    if ( v11 )
      SRCacheContext_Close(v11);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8,
      v24[0]);
    v17 = 195LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v8,
      v24[0]);
    v18 = v25;
    v25 = 0LL;
    if ( v18 )
      SRCacheContext_Close(v18);
    goto LABEL_26;
  }
  if ( v25 )
  {
    v21 = SRCacheContext_EnumerateData(v25, 0LL, a4);
    v8 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v21,
        v24[0]);
      v17 = 198LL;
      goto LABEL_24;
    }
  }
  v12 = SRCacheContext_AddToCache(*(_QWORD *)v24, L"PackageExternalLocation\\Index\\UserAndPackage");
  v8 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B6,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v12,
      v24[0]);
    v17 = 201LL;
    goto LABEL_24;
  }
  v13 = v25;
  v25 = 0LL;
  if ( v13 )
    SRCacheContext_Close(v13);
  v14 = v29;
  v29 = 0LL;
  if ( v14 )
    SRCache_Free();
  v15 = *(_QWORD *)v24;
  *(_QWORD *)v24 = 0LL;
  if ( v15 )
    SRCacheContext_Close(v15);
  return 0LL;
}
