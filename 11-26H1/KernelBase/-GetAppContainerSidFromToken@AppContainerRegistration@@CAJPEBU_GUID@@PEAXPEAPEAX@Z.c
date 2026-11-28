/*
 * XREFs of ?GetAppContainerSidFromToken@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAPEAX@Z @ 0x180119B8C
 * Callers:
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x180123F70 (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     _lambda_0294065d48ea527d3448105821a0fd7f_::operator() @ 0x180125650 (_lambda_0294065d48ea527d3448105821a0fd7f_--operator().c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetLengthSid @ 0x1800423C0 (GetLengthSid.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005461C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     CopySid @ 0x1800C77E0 (CopySid.c)
 *     ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18012A6CC (-Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall AppContainerRegistration::GetAppContainerSidFromToken(const struct _GUID *a1, void *a2, void **a3)
{
  int v5; // eax
  const char *v6; // r9
  unsigned int LastErrorMsg; // edi
  SIZE_T LengthSid; // rsi
  int v9; // eax
  PSID v10; // rcx
  PSID v11; // rbx
  const char *ReturnLength; // [rsp+20h] [rbp-89h]
  char *v14; // [rsp+28h] [rbp-81h]
  ULONG v15; // [rsp+30h] [rbp-79h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-71h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+40h] [rbp-69h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-61h] BYREF
  int v19; // [rsp+60h] [rbp-49h]
  __int64 v20; // [rsp+68h] [rbp-41h]
  char v21; // [rsp+70h] [rbp-39h]
  const struct _GUID **v22; // [rsp+78h] [rbp-31h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  const struct _GUID *v25; // [rsp+110h] [rbp+67h] BYREF

  v25 = a1;
  v18[0] = 0LL;
  v17 = &off_1801AA4C0;
  v18[2] = 0LL;
  v18[1] = &v17;
  v19 = 0;
  v20 = 0LL;
  v21 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching(
    (wil::details::ThreadFailureCallbackHolder *)v18,
    (__int64)a2);
  v22 = &v25;
  v15 = 76;
  v5 = NtQueryInformationToken(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &v15);
  if ( v5 >= 0 )
  {
    LengthSid = GetLengthSid(TokenInformation[0]);
    pDestinationSid = 0LL;
    v9 = Common::GlobalHeap::Alloc(LengthSid, &pDestinationSid);
    LastErrorMsg = v9;
    if ( v9 >= 0 )
    {
      v11 = pDestinationSid;
      if ( CopySid(LengthSid, pDestinationSid, TokenInformation[0]) )
      {
        *a3 = v11;
        Common::GlobalHeap::Free(0LL);
        LastErrorMsg = 0;
        goto LABEL_9;
      }
      LODWORD(ReturnLength) = LengthSid;
      LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                       retaddr,
                       (void *)0x70,
                       (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                       "len %u",
                       ReturnLength);
      v10 = v11;
    }
    else
    {
      LODWORD(v14) = LengthSid;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6A,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v9,
        (__int64)"len %u",
        v14);
      v10 = pDestinationSid;
    }
    Common::GlobalHeap::Free(v10);
  }
  else
  {
    BaseSetLastNTError(v5);
    LastErrorMsg = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x63,
                     (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                     v6);
  }
LABEL_9:
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
  return LastErrorMsg;
}
