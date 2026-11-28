/*
 * XREFs of ?IsRunningAsSystem@Tsf3OverrideUtil@@YA_NXZ @ 0x1801831B0
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18018337C (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 *     ?IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z @ 0x180263794 (-IsTsf3TableTextProfileSupported@Tsf3OverrideUtil@@YA_NPEBG@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180067FFC (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180082E80 (--1-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180185EEC (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

bool __fastcall Tsf3OverrideUtil::IsRunningAsSystem(Tsf3OverrideUtil *this)
{
  bool v1; // di
  HLOCAL v2; // rax
  void *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r9
  void *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  BOOL IsMember; // [rsp+30h] [rbp+8h] BYREF
  DWORD cbSid; // [rsp+38h] [rbp+10h] BYREF
  void *v13; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  v2 = LocalAlloc(0, 0x44uLL);
  v6 = v2;
  v13 = v2;
  if ( v2 )
  {
    cbSid = 68;
    if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, v2, &cbSid) )
    {
      IsMember = 0;
      if ( CheckTokenMembership(0LL, v6, &IsMember) )
      {
        v1 = IsMember;
        goto LABEL_9;
      }
      v8 = 127LL;
    }
    else
    {
      v8 = 124LL;
    }
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\internal\\shell\\inc\\Tsf3OverrideUtil.h",
      v7);
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(retaddr, v3, v4, v5);
  }
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>(&v13);
  return v1;
}
