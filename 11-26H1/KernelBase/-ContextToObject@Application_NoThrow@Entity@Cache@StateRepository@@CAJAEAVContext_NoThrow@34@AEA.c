/*
 * XREFs of ?ContextToObject@Application_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x18011F5D4
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800D0910 (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 *     ?Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18011BC38 (-Get@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z @ 0x1800A342C (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z @ 0x1800A3558 (-GetField@Context_NoThrow@Cache@StateRepository@@QEAAJPEBGAEAI@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800ED02C (--1-$out_param_t@V-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::Application_NoThrow::ContextToObject(
        StateRepository::Cache::Context_NoThrow *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int Field; // r14d
  __int64 v9; // rdx
  int v11; // ebx
  __int64 *v12; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v13; // [rsp+28h] [rbp-18h] BYREF
  char v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]

  if ( a3 && (a3 & 1) == 0 )
    goto LABEL_7;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Package", (unsigned int *)(a2 + 8));
  if ( Field < 0 )
  {
    v9 = 1211LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)Field);
    return (unsigned int)Field;
  }
  if ( a3 )
  {
LABEL_7:
    if ( (a3 & 2) == 0 )
      goto LABEL_11;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Index", (unsigned int *)(a2 + 16));
  if ( Field < 0 )
  {
    v9 = 1215LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_11:
    if ( (a3 & 4) == 0 )
      goto LABEL_15;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Flags", (unsigned int *)(a2 + 20));
  if ( Field < 0 )
  {
    v9 = 1219LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_15:
    if ( (a3 & 8) == 0 )
      goto LABEL_19;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 24);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"PackageRelativeApplicationId", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1223LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_19:
    if ( (a3 & 0x10) == 0 )
      goto LABEL_23;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 32);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"ApplicationUserModelId", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1227LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_23:
    if ( (a3 & 0x20) == 0 )
      goto LABEL_27;
  }
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Activation", (unsigned int *)(a2 + 40));
  if ( Field < 0 )
  {
    v9 = 1231LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_27:
    if ( (a3 & 0x40) == 0 )
      goto LABEL_31;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 48);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"HostId", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1235LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_31:
    if ( (a3 & 0x80u) == 0LL )
      goto LABEL_35;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 56);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Parameters", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1239LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_35:
    if ( (a3 & 0x100) == 0 )
      goto LABEL_39;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 64);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"CurrentDirectoryPath", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1243LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_39:
    if ( (a3 & 0x200) == 0 )
      goto LABEL_43;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 72);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Executable", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1247LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_43:
    if ( (a3 & 0x400) == 0 )
      goto LABEL_47;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 80);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Entrypoint", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1251LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_47:
    if ( (a3 & 0x800) == 0 )
      goto LABEL_51;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 88);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"StartPage", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1255LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_51:
    if ( (a3 & 0x1000) == 0 )
      goto LABEL_55;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 96);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"DisplayName", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1259LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_55:
    if ( (a3 & 0x2000) == 0 )
      goto LABEL_59;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 104);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"Square44x44Logo", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1263LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_59:
    if ( (a3 & 0x4000) == 0 )
      goto LABEL_63;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 112);
  v14 = 1;
  Field = StateRepository::Cache::Context_NoThrow::GetField(a1, L"VisualGroup", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( Field < 0 )
  {
    v9 = 1267LL;
    goto LABEL_5;
  }
  if ( a3 )
  {
LABEL_63:
    if ( (a3 & 0x8000) == 0 )
      goto LABEL_66;
  }
  v13 = 0LL;
  v12 = (__int64 *)(a2 + 120);
  v14 = 1;
  v11 = StateRepository::Cache::Context_NoThrow::GetField(a1, L"ShortName", &v13);
  wil::details::out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>>(&v12);
  if ( v11 >= 0 )
  {
LABEL_66:
    *(_QWORD *)a2 = a4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4F7,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-Application.hpp",
      (const char *)(unsigned int)v11);
    return (unsigned int)v11;
  }
}
