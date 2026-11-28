/*
 * XREFs of ?StringAllocateAndCopyCore@@YAJPEAPEAGPEAGH@Z @ 0x18000F050
 * Callers:
 *     ?CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z @ 0x18000EFAC (-CreateProcessCommandLine@CPenProcess@@AEAAHPEAPEAG0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001451C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18001602C (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall StringAllocateAndCopyCore(unsigned __int16 **a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // rbx
  unsigned __int16 *v6; // rax
  unsigned __int64 v7; // rdx
  int v8; // ebx

  *a1 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = (int)v4 + 1;
  v6 = (unsigned __int16 *)operator new[](saturated_mul(v5, 2uLL));
  *a1 = v6;
  v8 = StringCchCopyW(v6, v5, a2);
  if ( v8 < 0 )
  {
    operator delete(*a1, v7);
    *a1 = 0LL;
  }
  return (unsigned int)v8;
}
