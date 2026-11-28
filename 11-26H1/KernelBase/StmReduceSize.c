/*
 * XREFs of StmReduceSize @ 0x180094234
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180092F44 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall StmReduceSize(__int64 a1, int a2)
{
  unsigned int i; // edi
  __int64 *v4; // rdx
  __int64 *v5; // rax
  __int64 **v6; // rcx
  unsigned int v7; // eax
  unsigned int v8; // ecx

  for ( i = *(_DWORD *)(a1 + 28) - a2; i; i -= v8 )
  {
    v4 = *(__int64 **)(a1 + 16);
    if ( !*((_DWORD *)v4 + 5) )
    {
      v5 = (__int64 *)*v4;
      if ( *(__int64 **)(*v4 + 8) != v4 || (v6 = (__int64 **)v4[1], *v6 != v4) )
        __fastfail(3u);
      *v6 = v5;
      v5[1] = (__int64)v6;
      (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40))(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 48));
      v4 = *(__int64 **)(a1 + 8);
      *(_QWORD *)(a1 + 16) = v4;
    }
    v7 = *((_DWORD *)v4 + 5);
    v8 = i;
    if ( i >= v7 )
      v8 = *((_DWORD *)v4 + 5);
    *((_DWORD *)v4 + 5) = v7 - v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) += v8;
    *(_DWORD *)(a1 + 28) -= v8;
  }
}
