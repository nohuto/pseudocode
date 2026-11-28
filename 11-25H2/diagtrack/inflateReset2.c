/*
 * XREFs of inflateReset2 @ 0x180170DF4
 * Callers:
 *     inflateInit2_ @ 0x1802E974C (inflateInit2_.c)
 * Callees:
 *     inflateReset @ 0x180170DC0 (inflateReset.c)
 *     inflateStateCheck @ 0x1802E98A4 (inflateStateCheck.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall inflateReset2(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v4; // rbx

  if ( (unsigned int)inflateStateCheck() )
    return 4294967294LL;
  v4 = *(_QWORD *)(v2 + 40);
  if ( *(_QWORD *)(v4 + 64) )
  {
    if ( *(_DWORD *)(v4 + 48) != 15 )
    {
      (*(void (__fastcall **)(_QWORD))(a1 + 56))(*(_QWORD *)(v2 + 64));
      *(_QWORD *)(v4 + 64) = 0LL;
    }
  }
  *(_DWORD *)(v4 + 16) = 0;
  *(_DWORD *)(v4 + 48) = 15;
  return inflateReset();
}
