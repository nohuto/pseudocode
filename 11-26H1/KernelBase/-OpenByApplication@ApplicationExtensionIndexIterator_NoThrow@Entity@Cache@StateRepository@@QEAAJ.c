/*
 * XREFs of ?OpenByApplication@ApplicationExtensionIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJAEAVManager_NoThrow@34@_J@Z @ 0x180111738
 * Callers:
 *     ?GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApplication_NoThrow@Entity@Cache@StateRepository@@0AEAVManager_NoThrow@56@PEAVExtendedPackagedAppContext@@2@Z @ 0x18012DF10 (-GetMatchingAppExtensionIfPresent@PackagedCreateProcess@@CAJPEBGAEBU_FILE_ID_INFO@@00_N00AEBVApp.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180046410 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z @ 0x1800A34A0 (-OpenSubContext@Context_NoThrow@Cache@StateRepository@@QEAAJAEAV123@PEBGW4SRCacheFlags@@AEA_N@Z.c)
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x1800E66EC (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow::OpenByApplication(
        StateRepository::Cache::Entity::ApplicationExtensionIndexIterator_NoThrow *this,
        struct StateRepository::Cache::Manager_NoThrow *a2,
        unsigned __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v27[512]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+268h] [rbp+168h]
  __int64 v29; // [rsp+270h] [rbp+170h]
  _BYTE *v30; // [rsp+278h] [rbp+178h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  if ( !a3 )
  {
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D1,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)0x80070057LL);
    return v15;
  }
  v6 = *(_QWORD *)this;
  *(_QWORD *)this = 0LL;
  if ( v6 )
    SRCacheContext_Close(v6);
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  v7 = *(_QWORD *)a2;
  v23 = &v22;
  v22 = 0LL;
  v24 = 0LL;
  v25 = 1;
  v8 = SRCacheContext_Open(v7, L"ApplicationExtension\\Index\\Application", 0LL, &v24);
  if ( v25 )
  {
    v9 = *v23;
    *v23 = v24;
    if ( v9 )
      SRCacheContext_Close(v9);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v8);
LABEL_13:
    v13 = v22;
    v22 = 0LL;
    if ( v13 )
      SRCacheContext_Close(v13);
    return (unsigned int)v8;
  }
  if ( !v22 )
  {
    v15 = -2140733422;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)0x80670012LL);
LABEL_17:
    v16 = v22;
    v22 = 0LL;
    if ( v16 )
      SRCacheContext_Close(v16);
    return v15;
  }
  v26 = 0LL;
  memset_0(v27, 0, sizeof(v27));
  v28 = 0LL;
  v30 = v27;
  v29 = 256LL;
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v26, a3);
  if ( v8 < 0 )
  {
    v11 = 731LL;
    goto LABEL_11;
  }
  LOBYTE(v21) = 0;
  v8 = StateRepository::Cache::Context_NoThrow::OpenSubContext((__int64 *)this, &v22, (__int64)v30, v10, (bool *)&v21);
  if ( v8 < 0 )
  {
    v11 = 734LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v8);
    v12 = v26;
    v26 = 0LL;
    if ( v12 )
      SRCache_Free(v12);
    goto LABEL_13;
  }
  if ( (_BYTE)v21 )
    *((_QWORD *)this + 2) = a2;
  v20 = StateRepository::Cache::Context_NoThrow::AddToCache(
          (StateRepository::Cache::Context_NoThrow *)&v22,
          L"ApplicationExtension\\Index\\Application");
  v15 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E4,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)(unsigned int)v20);
    v17 = v26;
    v26 = 0LL;
    if ( v17 )
      SRCache_Free(v17);
    goto LABEL_17;
  }
  v18 = v26;
  v26 = 0LL;
  if ( v18 )
    SRCache_Free(v18);
  v19 = v22;
  v22 = 0LL;
  if ( v19 )
    SRCacheContext_Close(v19);
  return 0LL;
}
