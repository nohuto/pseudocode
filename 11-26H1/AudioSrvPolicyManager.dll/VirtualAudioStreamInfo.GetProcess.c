/*
 * XREFs of ?GetProcess@VirtualAudioStreamInfo@@UEAAJPEAPEAUIAudioProcess@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall VirtualAudioStreamInfo::GetProcess(VirtualAudioStreamInfo *this, struct IAudioProcess **a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IAudioProcess **))(**((_QWORD **)this + 2) + 160LL))(
           *((_QWORD *)this + 2),
           a2);
}
