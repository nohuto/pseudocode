/*
 * XREFs of OpenStateExplicitForUserSidString @ 0x18011D8C0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_87d0edfd12eef1d5a51b488e21cdc16d_::operator() @ 0x1801469C8 (_lambda_87d0edfd12eef1d5a51b488e21cdc16d_--operator().c)
 */

__int64 __fastcall OpenStateExplicitForUserSidString(__int64 a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  char *v6[2]; // [rsp+28h] [rbp-39h] BYREF
  int v7; // [rsp+38h] [rbp-29h]
  _QWORD v8[3]; // [rsp+40h] [rbp-21h] BYREF
  _QWORD v9[4]; // [rsp+58h] [rbp-9h] BYREF
  __int64 (__fastcall **v10)(); // [rsp+78h] [rbp+17h] BYREF
  _BYTE v11[48]; // [rsp+80h] [rbp+1Fh] BYREF
  _QWORD *v12; // [rsp+B0h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int64 v14; // [rsp+C8h] [rbp+67h] BYREF
  __int64 v15; // [rsp+D0h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+D8h] [rbp+77h] BYREF

  v15 = a2;
  v14 = a1;
  v7 = 0;
  v8[1] = v6;
  v8[0] = &Common::StringBufferBuilder::`vftable';
  v8[2] = v6;
  *(_OWORD *)v6 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v8, L"OpenStateExplicitForUserSidString");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v8, 58);
  v10 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v11,
    (struct wil::details::IFailureCallback *)&v10,
    0LL,
    1);
  v16 = 0LL;
  v12 = v8;
  v9[0] = &v14;
  v9[1] = &v15;
  v9[2] = &v16;
  v2 = lambda_87d0edfd12eef1d5a51b488e21cdc16d_::operator()(v9);
  v3 = v2;
  if ( v2 < 0 )
  {
    Logging::LogApiSetError(v6[1], v2);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xD9,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        (int)v6[0]);
  }
  SetLastError_0((unsigned __int16)v3);
  v4 = v16;
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v11);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v6);
  return v4;
}
