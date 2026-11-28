/*
 * XREFs of CreateStateChangeNotification @ 0x1801187B0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450C4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x1800A8B78 (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4EC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB38 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012363C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateChangeNotification *__fastcall CreateStateChangeNotification(struct StateSpace *a1)
{
  struct StateChangeNotification *v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r9
  int v6; // eax
  char *v8[2]; // [rsp+20h] [rbp-19h] BYREF
  int v9; // [rsp+30h] [rbp-9h]
  _QWORD v10[3]; // [rsp+38h] [rbp-1h] BYREF
  __int64 (__fastcall **v11)(); // [rsp+50h] [rbp+17h] BYREF
  _BYTE v12[48]; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD *v13; // [rsp+88h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  struct StateChangeNotification *v15; // [rsp+A8h] [rbp+6Fh] BYREF

  v9 = 0;
  v10[1] = v8;
  v10[0] = &Common::StringBufferBuilder::`vftable';
  v10[2] = v8;
  *(_OWORD *)v8 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v10, L"CreateStateChangeNotification");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v10, 58);
  v11 = off_180234610;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v12,
    (struct wil::details::IFailureCallback *)&v11,
    0LL,
    1);
  v2 = 0LL;
  v13 = v10;
  if ( a1 )
  {
    v15 = 0LL;
    v6 = StateChangeNotification::Create(a1, (struct _WNF_STATE_NAME **)&v15);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v2 = v15;
      LOWORD(v3) = 0;
      goto LABEL_8;
    }
    v5 = (unsigned int)v6;
    v4 = 1158LL;
  }
  else
  {
    v3 = -2147024890;
    v4 = 1155LL;
    v5 = 2147942406LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5);
  Logging::LogApiSetError(v8[1], v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x490,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v3,
      (int)v8[0]);
LABEL_8:
  SetLastError_0((unsigned __int16)v3);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v12);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v8);
  return v2;
}
