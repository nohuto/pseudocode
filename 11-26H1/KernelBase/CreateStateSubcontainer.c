/*
 * XREFs of CreateStateSubcontainer @ 0x18011C890
 * Callers:
 *     ?GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z @ 0x18014BFF0 (-GetNext@Containers@WalkStructuredState@@QEAAJPEAPEAX@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_75327f82f97e78d0564a762e371de3f7_::operator() @ 0x180146488 (_lambda_75327f82f97e78d0564a762e371de3f7_--operator().c)
 */

__int64 __fastcall CreateStateSubcontainer(__int64 a1, char *a2, int a3)
{
  const char *v3; // rbx
  __int64 v4; // rbx
  int v6; // [rsp+28h] [rbp-69h]
  char *v7[2]; // [rsp+48h] [rbp-49h] BYREF
  int v8; // [rsp+58h] [rbp-39h]
  _QWORD v9[3]; // [rsp+60h] [rbp-31h] BYREF
  _QWORD v10[4]; // [rsp+78h] [rbp-19h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+98h] [rbp+7h] BYREF
  _BYTE v12[48]; // [rsp+A0h] [rbp+Fh] BYREF
  _QWORD *v13; // [rsp+D0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  __int64 v15; // [rsp+F8h] [rbp+67h] BYREF
  char *v16; // [rsp+100h] [rbp+6Fh] BYREF
  int v17; // [rsp+108h] [rbp+77h] BYREF
  __int64 v18; // [rsp+110h] [rbp+7Fh] BYREF

  v17 = a3;
  v16 = a2;
  v15 = a1;
  v8 = 0;
  v9[1] = v7;
  v9[0] = &Common::StringBufferBuilder::`vftable';
  v9[2] = v7;
  *(_OWORD *)v7 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v9, L"CreateStateSubcontainer");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v9, 58);
  v11 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)&v11,
    0LL,
    1);
  v18 = 0LL;
  v13 = v9;
  v10[0] = &v15;
  v10[1] = &v16;
  v10[2] = &v17;
  v10[3] = &v18;
  v3 = (const char *)(unsigned int)lambda_75327f82f97e78d0564a762e371de3f7_::operator()(v10);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x59A,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v3,
    (unsigned __int64)"Path %ws %u",
    v16);
  if ( (int)((_DWORD)v3 + 0x80000000) >= 0 && (_DWORD)v3 != -2147020584 )
  {
    Logging::LogApiSetError(v7[1], (int)v3);
    if ( ((unsigned int)v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x5A2,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v3,
        v6);
  }
  SetLastError_0((unsigned __int16)v3);
  v4 = v18;
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v7);
  return v4;
}
