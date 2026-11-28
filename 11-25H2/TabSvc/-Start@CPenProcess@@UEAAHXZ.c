/*
 * XREFs of ?Start@CPenProcess@@UEAAHXZ @ 0x180034080
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenProcess::Start(CPenProcess *this)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = (*(__int64 (__fastcall **)(CPenProcess *, _QWORD))(*(_QWORD *)this + 56LL))(this, *((_QWORD *)this + 142));
  if ( (_DWORD)result )
  {
    v3 = *(_QWORD *)this;
    *((_DWORD *)this + 274) = 1;
    (*(void (__fastcall **)(CPenProcess *))(v3 + 40))(this);
    return 1LL;
  }
  return result;
}
