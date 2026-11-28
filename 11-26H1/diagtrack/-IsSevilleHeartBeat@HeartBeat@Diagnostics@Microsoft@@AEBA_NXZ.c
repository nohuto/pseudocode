/*
 * XREFs of ?IsSevilleHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18002D6E0
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::HeartBeat::IsSevilleHeartBeat(Microsoft::Diagnostics::HeartBeat *this)
{
  __int64 v1; // r8
  Microsoft::Diagnostics::HeartBeat *v2; // rax
  unsigned __int64 v3; // rbx
  int v4; // eax
  bool v5; // zf

  v1 = 7LL;
  v2 = this;
  if ( *((_QWORD *)this + 3) > 7uLL )
    v2 = *(Microsoft::Diagnostics::HeartBeat **)this;
  v3 = *((_QWORD *)this + 2);
  if ( v3 <= 7 )
    v1 = *((_QWORD *)this + 2);
  v4 = _o__wcsnicmp(v2, Microsoft::Diagnostics::HeartBeat::k_sevilleHeartBeatName, v1);
  v5 = v4 == 0;
  if ( !v4 )
    return (_DWORD)v3 == 7;
  return v5;
}
