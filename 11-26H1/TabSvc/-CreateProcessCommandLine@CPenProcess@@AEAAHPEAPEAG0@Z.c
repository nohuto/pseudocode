/*
 * XREFs of ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z @ 0x18000EFAC
 * Callers:
 *     ?CreateProcessW@CPenProcess@@MEAAHPEAX@Z @ 0x180030D60 (-CreateProcessW@CPenProcess@@MEAAHPEAX@Z.c)
 * Callees:
 *     ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F050 (-StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPenProcess::CreateProcessCommandLine(
        CPenProcess *this,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  if ( StringAllocateAndCopyCore(a2, (unsigned __int16 *)this + 22, (int)a3) )
    return 0LL;
  v7 = *((_QWORD *)this + 1);
  v9[0] = *((_QWORD *)this + 142);
  v9[1] = *((_QWORD *)this + 143);
  v10 = *((_DWORD *)this + 5);
  v11 = *((_DWORD *)this + 7);
  if ( !(*(unsigned int (__fastcall **)(__int64, unsigned __int16 **, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a3, v9) )
  {
    operator delete(*a2, v8);
    *a2 = 0LL;
    return 0LL;
  }
  return 1LL;
}
