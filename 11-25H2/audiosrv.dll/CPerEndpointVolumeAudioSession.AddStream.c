/*
 * XREFs of ?AddStream@CPerEndpointVolumeAudioSession@@EEAAJPEAVCAudioStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?GetPolicyVolumeForAudioStream@@YAXPEAUIAudioPolicyManager@@PEAUIAudioStreamPolicyVolumeClient@@PEBU_tlgProvider_t@@PEAMPEA_JW4GPV_REASON@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPolicyVolume@CAudioStream@@QEAAJM_J_N@Z
 */

__int64 __fastcall CPerEndpointVolumeAudioSession::AddStream(
        CPerEndpointVolumeAudioSession *this,
        struct CAudioStream *a2)
{
  struct AudioSrvTelemetryProvider *v4; // rax
  int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  float v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *((_QWORD *)a2 + 8) = this;
  v9 = 1.0;
  v10 = 0LL;
  v4 = AudioSrvTelemetryProvider::Instance();
  GetPolicyVolumeForAudioStream(
    (__int64)g_PolicyManager,
    (__int64 *)(((unsigned __int64)a2 + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)a2 >> 64)),
    *((_QWORD *)v4 + 1),
    &v9,
    &v10,
    0);
  v5 = CAudioStream::SetPolicyVolume(a2, v9, v10, 1);
  if ( v5 < 0 )
  {
    v6 = 3008LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)(unsigned int)v5);
    *((_QWORD *)a2 + 8) = 0LL;
    return (unsigned int)v5;
  }
  v5 = CAudioSession::AddStream(this, a2);
  if ( v5 < 0 )
  {
    v6 = 3010LL;
    goto LABEL_3;
  }
  return 0LL;
}
