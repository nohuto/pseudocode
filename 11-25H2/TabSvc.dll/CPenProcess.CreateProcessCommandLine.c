/*
 * XREFs of ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z
 * Callees:
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPenProcess::CreateProcessCommandLine(
        CPenProcess *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  if ( (unsigned int)StringAllocateAndCopyCore(a2, (char *)this + 52) )
  {
    return 0LL;
  }
  v7 = *((_QWORD *)this + 2);
  v8[0] = *((_QWORD *)this + 143);
  v8[1] = *((_QWORD *)this + 144);
  v9 = *((_DWORD *)this + 7);
  v10 = *((_DWORD *)this + 9);
  if ( !(*(unsigned int (__fastcall **)(__int64, unsigned __int16 **, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a3, v8) )
  {
    operator delete[]((__int64)*a2);
    *a2 = 0LL;
    return 0LL;
  }
  return 1LL;
}
