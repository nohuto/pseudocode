/*
 * XREFs of CreateStateChangeNotification @ 0x18011C5E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180070FDC (-Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateChangeNotification *__fastcall CreateStateChangeNotification(struct StateSpace *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  struct StateChangeNotification *v4; // rdi
  char *v6[2]; // [rsp+20h] [rbp-19h] BYREF
  int v7; // [rsp+30h] [rbp-9h]
  _QWORD v8[3]; // [rsp+38h] [rbp-1h] BYREF
  __int64 (__fastcall **v9)(); // [rsp+50h] [rbp+17h] BYREF
  _BYTE v10[48]; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD *v11; // [rsp+88h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  struct StateChangeNotification *v13; // [rsp+A8h] [rbp+6Fh] BYREF

  v7 = 0;
  v8[1] = v6;
  v8[0] = &Common::StringBufferBuilder::`vftable';
  v8[2] = v6;
  *(_OWORD *)v6 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v8, L"CreateStateChangeNotification");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v8, 58);
  v9 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v10,
    (struct wil::details::IFailureCallback *)&v9,
    0LL,
    1);
  v11 = v8;
  if ( a1 )
  {
    v13 = 0LL;
    v2 = StateChangeNotification::Create(a1, (struct _WNF_STATE_NAME **)&v13);
    if ( v2 >= 0 )
    {
      v4 = v13;
      LOWORD(v2) = 0;
      goto LABEL_8;
    }
    v3 = 1158LL;
  }
  else
  {
    v2 = -2147024890;
    v3 = 1155LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v3,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)(unsigned int)v2);
  Logging::LogApiSetError(v6[1], v2);
  v4 = 0LL;
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x490,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2,
      (int)v6[0]);
LABEL_8:
  SetLastError_0((unsigned __int16)v2);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v10);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v6);
  return v4;
}
