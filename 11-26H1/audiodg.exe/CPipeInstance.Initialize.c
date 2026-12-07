/*
 * XREFs of ?Initialize@CPipeInstance@@QEAAJXZ
 * Callers:
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?Initialize@CAudioDeviceGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 *     ?Initialize@CSubmixImpl@@UEAAJPEAUSUBMIX_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@@Z
 * Callees:
 *     ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 *     ?RemoveDummyProcessNodes@CPipeInstance@@AEAAXXZ
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPipeInstance::Initialize(CPipeInstance *this)
{
  int v1; // eax
  int v3; // edi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_DWORD *)this + 84);
  if ( v1 == 2 )
  {
    v3 = CPipeInstance::ResolveFormatConflictsLeftRight(this);
    if ( v3 >= 0 )
    {
      goto LABEL_8;
    }
    v7 = 2548LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( v1 == 1 )
  {
    v3 = CPipeInstance::ResolveFormatConflictsRightLeft(this);
    if ( v3 < 0 )
    {
      v7 = 2552LL;
      goto LABEL_13;
    }
    goto LABEL_8;
  }
  if ( (*(_QWORD *)this || *((_DWORD *)this + 2))
    && (*((_DWORD *)this + 28) == 3 || *((_DWORD *)this + 34) || (*((_BYTE *)this + 140) & 8) != 0) )
  {
    v3 = CPipeInstance::ResolveFormatConflictsLeftRight(this);
    if ( v3 >= 0 )
    {
      goto LABEL_8;
    }
    v7 = 2571LL;
    goto LABEL_13;
  }
  v3 = CPipeInstance::ResolveFormatConflictsRightLeft(this);
  if ( v3 < 0 )
  {
    v7 = 2578LL;
    goto LABEL_13;
  }
LABEL_8:
  CPipeInstance::RemoveDummyProcessNodes(this);
  v4 = CPipeInstance::FixupStreamPipe((__int64 **)this);
  v5 = v4;
  if ( v4 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2586LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
