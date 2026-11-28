/*
 * XREFs of CreateStateContainer @ 0x18011C720
 * Callers:
 *     _lambda_e73b05ba5ad3e182393fc6292e431afe_::operator() @ 0x18014BC6C (_lambda_e73b05ba5ad3e182393fc6292e431afe_--operator().c)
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
 *     _lambda_eb0d64eb273800acde1f5779cb477eaa_::operator() @ 0x1801478CC (_lambda_eb0d64eb273800acde1f5779cb477eaa_--operator().c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  __int64 v5; // rbx
  int v7; // [rsp+28h] [rbp-79h]
  char *v8; // [rsp+30h] [rbp-71h]
  __int64 v9; // [rsp+48h] [rbp-59h] BYREF
  char *v10[2]; // [rsp+50h] [rbp-51h] BYREF
  int v11; // [rsp+60h] [rbp-41h]
  _QWORD v12[3]; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v13[5]; // [rsp+80h] [rbp-21h] BYREF
  __int64 (__fastcall **v14)(); // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v15[48]; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD *v16; // [rsp+E0h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  __int64 v18; // [rsp+108h] [rbp+67h] BYREF
  char *v19; // [rsp+110h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+118h] [rbp+77h] BYREF
  int v21; // [rsp+120h] [rbp+7Fh] BYREF

  v21 = a4;
  v20 = a3;
  LODWORD(v19) = a2;
  v18 = a1;
  v11 = 0;
  v12[1] = v10;
  v12[0] = &Common::StringBufferBuilder::`vftable';
  v12[2] = v10;
  *(_OWORD *)v10 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v12, L"CreateStateContainer");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v12, 58);
  v14 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)&v14,
    0LL,
    1);
  v9 = 0LL;
  v16 = v12;
  v13[0] = &v18;
  v13[1] = &v19;
  v13[2] = &v21;
  v13[3] = &v20;
  v13[4] = &v9;
  v4 = lambda_eb0d64eb273800acde1f5779cb477eaa_::operator()(v13);
  if ( v4 < 0 )
  {
    LODWORD(v8) = (_DWORD)v19;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x565,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v4,
      (unsigned __int64)"Persist %u %ws %u",
      v8);
    Logging::LogApiSetError(v10[1], v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x568,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)(unsigned int)v4,
        v7);
  }
  SetLastError_0((unsigned __int16)v4);
  v5 = v9;
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v15);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v10);
  return v5;
}
