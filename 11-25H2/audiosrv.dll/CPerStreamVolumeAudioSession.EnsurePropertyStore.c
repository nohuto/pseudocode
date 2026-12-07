/*
 * XREFs of ?EnsurePropertyStore@CPerStreamVolumeAudioSession@@EEAAJXZ
 * Callers:
 *     ?CompleteConstruction@CPerStreamVolumeAudioSession@@EEAAJK@Z
 * Callees:
 *     ?LoadSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryOpenSessionPropertyStore@CPerStreamVolumeAudioSession@@AEAAJPEAPEAUIPropertyStore@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::EnsurePropertyStore(CPerStreamVolumeAudioSession *this)
{
  _QWORD *v2; // rdi
  unsigned int v3; // eax
  int SessionConfiguration; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_BYTE *)this + 984) )
  {
    return 0LL;
  }
  v2 = (_QWORD *)((char *)this + 992);
  if ( *((_QWORD *)this + 124) )
  {
    return 0LL;
  }
  *v2 = 0LL;
  v3 = CPerStreamVolumeAudioSession::TryOpenSessionPropertyStore((char **)this, (struct IPropertyStore **)this + 124);
  v7 = -2147024891;
  if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              (void *)0x10DB,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
              (const char *)v3,
              2u,
              0x80070002,
              v7) < 0 )
  {
    return 0LL;
  }
  if ( !*v2 )
  {
    return 0LL;
  }
  SessionConfiguration = CPerStreamVolumeAudioSession::LoadSessionConfiguration(this);
  v5 = SessionConfiguration;
  if ( SessionConfiguration >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4319LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)SessionConfiguration);
  return v5;
}
