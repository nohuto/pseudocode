/*
 * XREFs of OpenState @ 0x18011D540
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
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18011DCEC (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180122B38 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

struct StateSpace *OpenState()
{
  int v0; // eax
  unsigned int v1; // ebx
  struct StateSpace *v2; // rdi
  char *v4[2]; // [rsp+20h] [rbp-19h] BYREF
  int v5; // [rsp+30h] [rbp-9h]
  _QWORD v6[3]; // [rsp+38h] [rbp-1h] BYREF
  __int64 (__fastcall **v7)(); // [rsp+50h] [rbp+17h] BYREF
  _BYTE v8[48]; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD *v9; // [rsp+88h] [rbp+4Fh]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]
  struct StateSpace *v11; // [rsp+A0h] [rbp+67h] BYREF

  v5 = 0;
  v6[1] = v4;
  v6[0] = &Common::StringBufferBuilder::`vftable';
  v6[2] = v4;
  *(_OWORD *)v4 = 0LL;
  Common::StringBuilder::AppendString((Common::StringBuilder *)v6, L"OpenState");
  Common::StringBuilder::AppendChar((Common::StringBuilder *)v6, 58);
  v7 = off_180232A68;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v8,
    (struct wil::details::IFailureCallback *)&v7,
    0LL,
    1);
  v11 = 0LL;
  v9 = v6;
  v0 = StateSpace::Create(&v11);
  v1 = v0;
  if ( v0 < 0 )
  {
    if ( v0 != -2147009196 )
    {
      Logging::LogApiSetError(v4[1], v0);
      if ( (v1 & 0x1FFF0000) != 0x70000 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0x52,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
          (const char *)v1,
          (int)v4[0]);
    }
    v2 = 0LL;
  }
  else
  {
    v2 = v11;
    LOWORD(v1) = 0;
  }
  SetLastError_0((unsigned __int16)v1);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v4);
  return v2;
}
