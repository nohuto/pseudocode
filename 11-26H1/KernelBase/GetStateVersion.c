/*
 * XREFs of GetStateVersion @ 0x1801481E0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x180067DCC (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18012E95C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 */

__int64 __fastcall GetStateVersion(StateSpace *this, unsigned int *a2, int *a3)
{
  unsigned int StateVersion; // ebx
  __int64 v7; // rdx
  char *v9[2]; // [rsp+20h] [rbp-39h] BYREF
  int v10; // [rsp+30h] [rbp-29h]
  _QWORD v11[3]; // [rsp+38h] [rbp-21h] BYREF
  __int64 (__fastcall **v12)(); // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[48]; // [rsp+58h] [rbp-1h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v10 = 0;
  v11[1] = v9;
  v11[0] = &Common::StringBufferBuilder::`vftable';
  v11[2] = v9;
  *(_OWORD *)v9 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v11, L"GetStateVersion");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v11, 58);
  v12 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)&v12,
    0LL,
    1);
  v14 = v11;
  if ( this )
  {
    StateVersion = StateSpace::GetStateVersion(this, a2, a3);
    if ( (StateVersion & 0x80000000) == 0 )
    {
      SetLastError_0(0);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v9);
      return 1LL;
    }
    v7 = 269LL;
  }
  else
  {
    StateVersion = -2147024890;
    v7 = 268LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)StateVersion);
  Logging::LogApiSetError(v9[1], StateVersion);
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x115,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)StateVersion);
  if ( (StateVersion & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x115,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)StateVersion,
      (int)v9[0]);
  SetLastError_0((unsigned __int16)StateVersion);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v13);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v9);
  return 0LL;
}
