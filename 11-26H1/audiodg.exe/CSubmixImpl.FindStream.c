/*
 * XREFs of ?FindStream@CSubmixImpl@@IEAAPEAUIStreamInstanceInternal@@_K@Z
 * Callers:
 *     ?DestroyExclusiveModeStream@CStreamGroup@@UEAAJ_K@Z
 *     ?GetStreamVpo@CSubmixImpl@@UEAAJ_KIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 *     ?OnStreamStarted@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnStreamStopped@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
struct IStreamInstanceInternal *__fastcall CSubmixImpl::FindStream(CSubmixImpl *this, __int64 a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rsi
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx

  v3 = (_QWORD *)*((_QWORD *)this + 9);
  while ( v3 )
  {
    v4 = (_QWORD *)*v3;
    v5 = (__int64 *)v3[2];
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64 *))(*v5 + 8))(v5);
    }
    v6 = (*(__int64 (__fastcall **)(__int64 *))(*v5 + 88))(v5);
    v7 = *v5;
    if ( v6 == a2 )
    {
      (*(void (__fastcall **)(__int64 *))(v7 + 16))(v5);
      return (struct IStreamInstanceInternal *)v5;
    }
    v3 = v4;
    (*(void (__fastcall **)(__int64 *))(v7 + 16))(v5);
  }
  return 0LL;
}
