/*
 * XREFs of ?Open@Package_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1802906A0
 * Callers:
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18028BC08 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??1?$out_param_t@V?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@@details@wil@@QEAA@XZ @ 0x18027EB6C (--1-$out_param_t@V-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@.c)
 *     ?AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x18028067C (-AddToCache@Context_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z @ 0x1802806C4 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEB_W@Z.c)
 *     ?reset@?$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEAAXPEAUSRCacheContext@@@Z @ 0x18029663C (-reset@-$unique_ptr@USRCacheContext@@Usrcache_context_deleter@Cache@StateRepository@@@wistd@@QEA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Package_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  __int64 v4; // rcx
  int v8; // ebx
  __int64 v9; // rdx
  bool v10; // r8
  __int64 v11; // rdx
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v17[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[512]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+238h] [rbp+138h]
  __int64 v21; // [rsp+240h] [rbp+140h]
  _BYTE *v22; // [rsp+248h] [rbp+148h]
  wchar_t v23[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v24; // [rsp+258h] [rbp+158h] BYREF
  char v25; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v4 = *(_QWORD *)a1;
  *(_QWORD *)v23 = v17;
  *(_QWORD *)v17 = 0LL;
  v24 = 0LL;
  v25 = 1;
  v8 = SRCacheContext_Open(v4, L"Package\\Data", 0LL, &v24);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>((__int64)v23);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8);
    v9 = 1192LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)(unsigned int)v8);
    goto LABEL_20;
  }
  if ( !*(_QWORD *)v17 )
  {
    v8 = -2140733422;
    v9 = 1193LL;
    goto LABEL_5;
  }
  v18 = 0LL;
  memset_0(v19, 0, sizeof(v19));
  v20 = 0LL;
  v21 = 256LL;
  v22 = v19;
  if ( (unsigned int)_o__ui64tow_s(a2, v23, 17LL) )
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x176,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
LABEL_9:
    v11 = 1196LL;
LABEL_10:
    v12 = (unsigned int)v8;
    goto LABEL_11;
  }
  v8 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v18, v23, v10);
  if ( v8 < 0 )
    goto LABEL_9;
  *(_QWORD *)v23 = a3;
  v24 = 0LL;
  v25 = 1;
  v8 = SRCacheContext_OpenSubContext(*(_QWORD *)v17, v22, 0LL, &v24);
  wil::details::out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>::~out_param_t<wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>>((__int64)v23);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C0,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v8);
    v11 = 1197LL;
    goto LABEL_10;
  }
  *a4 = *(_QWORD *)a3 != 0LL;
  v14 = StateRepository::Cache::Context_NoThrow::AddToCache(
          (StateRepository::Cache::Context_NoThrow *)v17,
          L"Package\\Data");
  v8 = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v11 = 1199LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"OneCore\\private\\Base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Package.hpp",
      (const char *)v12);
    v13 = v18;
    v18 = 0LL;
    if ( v13 )
      SRCache_Free(v13);
    goto LABEL_20;
  }
  v15 = v18;
  v18 = 0LL;
  if ( v15 )
    SRCache_Free(v15);
  v8 = 0;
LABEL_20:
  wistd::unique_ptr<SRCacheContext,StateRepository::Cache::srcache_context_deleter>::reset(v17, 0LL);
  return (unsigned int)v8;
}
