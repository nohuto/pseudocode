/*
 * XREFs of ?TryOpenSessionPropertyStore@CPerStreamVolumeAudioSession@@AEAAJPEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 *     ?EnsurePropertyStore@CPerStreamVolumeAudioSession@@EEAAJXZ
 * Callees:
 *     ?GetAudioSessionPropertyStore@CPolicyConfig@@QEAAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fcad347b7f9f488256274e75efe67266_::_lambda_fcad347b7f9f488256274e75efe67266_
 *     wil::details::lambda_call__lambda_71fa1989f06d7370f1fe28a884f0811f___::_lambda_call__lambda_71fa1989f06d7370f1fe28a884f0811f___
 *     wil::scope_exit__lambda_47d1fc67d67779a599de58b5c2f87016___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::TryOpenSessionPropertyStore(
        const void **this,
        struct IPropertyStore **a2)
{
  int v4; // eax
  unsigned int AudioSessionPropertyStore; // ebx
  __int128 *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  char *v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = (char *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v4 = CAudioSessionInstanceId::ToPersistedString(this + 73, (const void **)&v12, 1);
  AudioSessionPropertyStore = v4;
  if ( v4 >= 0 )
  {
    v11 = -2147023728;
    v6 = (__int128 *)lambda_fcad347b7f9f488256274e75efe67266_::_lambda_fcad347b7f9f488256274e75efe67266_(
                       &v8,
                       (__int64)&v12,
                       (__int64)&v11);
    wil::scope_exit__lambda_47d1fc67d67779a599de58b5c2f87016___((__int64)v9, v6);
    AudioSessionPropertyStore = CPolicyConfig::GetAudioSessionPropertyStore(
                                  g_PolicyConfig,
                                  (struct IAudioSessionInfo *)((unsigned __int64)(this + 1) & -(__int64)(this != 0LL)),
                                  a2);
    v11 = AudioSessionPropertyStore;
    wil::details::lambda_call__lambda_71fa1989f06d7370f1fe28a884f0811f___::_lambda_call__lambda_71fa1989f06d7370f1fe28a884f0811f___((__int64)v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4084LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v4);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v12 - 24));
  return AudioSessionPropertyStore;
}
