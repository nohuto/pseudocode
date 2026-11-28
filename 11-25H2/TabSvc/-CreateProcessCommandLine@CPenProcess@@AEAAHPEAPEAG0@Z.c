/*
 * XREFs of ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z @ 0x18000FB04
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x1800329C0 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 * Callees:
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000FBB0 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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

  if ( StringAllocateAndCopyCore(a2, (unsigned __int16 *)this + 26, (int)a3) )
    return 0LL;
  v7 = *((_QWORD *)this + 2);
  v8[0] = *((_QWORD *)this + 143);
  v8[1] = *((_QWORD *)this + 144);
  v9 = *((_DWORD *)this + 7);
  v10 = *((_DWORD *)this + 9);
  if ( !(*(unsigned int (__fastcall **)(__int64, unsigned __int16 **, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a3, v8) )
  {
    operator delete[](*a2);
    *a2 = 0LL;
    return 0LL;
  }
  return 1LL;
}
