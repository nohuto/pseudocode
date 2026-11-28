/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x1801565B4
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012072C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x1801221DC (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     GetTokenInformation @ 0x18001B7A0 (GetTokenInformation.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     CopySid @ 0x180076C90 (CopySid.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18007D8EC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetLengthSid @ 0x180082C70 (GetLengthSid.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4EC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18013ED2C (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(const struct _GUID *a1, void *a2, void **a3)
{
  const char *v5; // r9
  unsigned int LastErrorMsg; // edi
  DWORD LengthSid; // eax
  DWORD v8; // edi
  int v9; // eax
  int v10; // ebx
  PSID v11; // rbx
  const char *ReturnLength; // [rsp+20h] [rbp-79h]
  char *v14; // [rsp+28h] [rbp-71h]
  DWORD v15; // [rsp+30h] [rbp-69h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-61h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+40h] [rbp-59h] BYREF
  _BYTE v18[48]; // [rsp+48h] [rbp-51h] BYREF
  const struct _GUID **v19; // [rsp+78h] [rbp-21h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]
  const struct _GUID *v22; // [rsp+100h] [rbp+67h] BYREF

  v22 = a1;
  v17 = off_180234648;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (struct wil::details::IFailureCallback *)&v17,
    0LL,
    1);
  v19 = &v22;
  v15 = 76;
  if ( GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v15) )
  {
    LengthSid = GetLengthSid(TokenInformation[0]);
    pDestinationSid = 0LL;
    v8 = LengthSid;
    v9 = Common::GlobalHeap::Alloc(LengthSid, &pDestinationSid);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v11 = pDestinationSid;
      if ( CopySid(v8, pDestinationSid, TokenInformation[0]) )
      {
        *a3 = v11;
        Common::GlobalHeap::Free(0LL);
        LastErrorMsg = 0;
      }
      else
      {
        LODWORD(ReturnLength) = v8;
        LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                         retaddr,
                         (void *)0x70,
                         (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                         "len %u",
                         ReturnLength);
        Common::GlobalHeap::Free(v11);
      }
    }
    else
    {
      LODWORD(v14) = v8;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9,
        (unsigned __int64)"len %u",
        v14);
      Common::GlobalHeap::Free(pDestinationSid);
      LastErrorMsg = v10;
    }
  }
  else
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x63,
                     (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v5);
  }
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
  return LastErrorMsg;
}
