/*
 * XREFs of ?GetSessionInfo@VirtualAudioStreamInfo@@UEAAJPEAPEAUIAudioSessionInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VirtualAudioStreamInfo::GetSessionInfo(VirtualAudioStreamInfo *this, struct IAudioSessionInfo **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IAudioSessionInfo **))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_01de3f73_63e1_4021_a563_2efba2c7fb9b,
           a2);
}
