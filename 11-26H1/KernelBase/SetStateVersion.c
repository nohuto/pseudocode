/*
 * XREFs of SetStateVersion @ 0x180148690
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_a0c45b57733a06d1a24b812e863410ec_::operator() @ 0x180146D24 (_lambda_a0c45b57733a06d1a24b812e863410ec_--operator().c)
 */

__int64 __fastcall SetStateVersion(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  char *v5[2]; // [rsp+28h] [rbp-29h] BYREF
  int v6; // [rsp+38h] [rbp-19h]
  _QWORD v7[3]; // [rsp+40h] [rbp-11h] BYREF
  _QWORD v8[2]; // [rsp+58h] [rbp+7h] BYREF
  __int64 (__fastcall **v9)(); // [rsp+68h] [rbp+17h] BYREF
  _BYTE v10[48]; // [rsp+70h] [rbp+1Fh] BYREF
  _QWORD *v11; // [rsp+A0h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v13; // [rsp+B8h] [rbp+67h] BYREF
  int v14; // [rsp+C0h] [rbp+6Fh] BYREF

  v14 = a2;
  v13 = a1;
  v6 = 0;
  v7[1] = v5;
  v7[0] = &Common::StringBufferBuilder::`vftable';
  v7[2] = v5;
  *(_OWORD *)v5 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v7, L"SetStateVersion");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v7, 58);
  v9 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v11 = v7;
  v8[0] = &v13;
  v8[1] = &v14;
  v2 = lambda_a0c45b57733a06d1a24b812e863410ec_::operator()((__int64)v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    SetLastError_0(0);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v5);
    return 1LL;
  }
  else
  {
    Logging::LogApiSetError(v5[1], v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x139,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x139,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v3,
        (int)v5[0]);
    SetLastError_0((unsigned __int16)v3);
    wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v5);
    return 0LL;
  }
}
