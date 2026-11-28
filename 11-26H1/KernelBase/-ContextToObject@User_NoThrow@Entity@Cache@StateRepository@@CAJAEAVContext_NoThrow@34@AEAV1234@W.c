/*
 * XREFs of ?ContextToObject@User_NoThrow@Entity@Cache@StateRepository@@CAJAEAVContext_NoThrow@34@AEAV1234@W4CacheFlags@1234@_J@Z @ 0x180042A14
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     GetLengthSid @ 0x1800423C0 (GetLengthSid.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180042BE0 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalF.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::ContextToObject(
        __int64 *a1,
        _QWORD *a2,
        const WCHAR *a3,
        __int64 a4)
{
  __int64 v4; // rcx
  int Field_String; // eax
  int LastError; // ebx
  __int64 v9; // rcx
  LPCWSTR v10; // rcx
  BOOL v12; // ebx
  const char *v13; // r9
  PSID v14; // rbx
  DWORD LengthSid; // eax
  PSID v16; // rcx
  LPCWSTR v17; // rcx
  PSID pSid; // [rsp+20h] [rbp-20h] BYREF
  __int64 *p_StringSid; // [rsp+28h] [rbp-18h] BYREF
  PSID Sid; // [rsp+30h] [rbp-10h] BYREF
  char v21; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  LPCWSTR StringSid; // [rsp+70h] [rbp+30h] BYREF

  StringSid = a3;
  v4 = *a1;
  p_StringSid = (__int64 *)&StringSid;
  StringSid = 0LL;
  Sid = 0LL;
  v21 = 1;
  Field_String = SRCacheContext_GetField_String(v4, L"UserSid", &Sid);
  LastError = Field_String;
  if ( Field_String < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)Field_String,
      (int)pSid);
  else
    LastError = 0;
  if ( v21 )
  {
    v9 = *p_StringSid;
    *p_StringSid = (__int64)Sid;
    if ( v9 )
      SRCache_Free();
  }
  if ( LastError < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x347,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)LastError,
      (int)pSid);
  }
  else
  {
    v10 = StringSid;
    if ( !StringSid )
    {
      a2[10] = 0LL;
LABEL_9:
      StringSid = 0LL;
      if ( v10 )
        SRCache_Free();
      *a2 = a4;
      return 0LL;
    }
    pSid = 0LL;
    p_StringSid = (__int64 *)&pSid;
    Sid = 0LL;
    v21 = 1;
    v12 = ConvertStringSidToSidW(StringSid, &Sid);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>(&p_StringSid);
    if ( v12 )
    {
      v14 = pSid;
      LengthSid = GetLengthSid(pSid);
      memcpy_0(a2 + 1, v14, LengthSid);
      v16 = pSid;
      a2[10] = a2 + 1;
      if ( v16 )
        LocalFree(v16);
      v10 = StringSid;
      goto LABEL_9;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x34F,
                  (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
                  v13);
    if ( pSid )
      LocalFree(pSid);
  }
  v17 = StringSid;
  StringSid = 0LL;
  if ( v17 )
    SRCache_Free();
  return (unsigned int)LastError;
}
