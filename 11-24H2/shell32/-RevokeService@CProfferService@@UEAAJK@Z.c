/*
 * XREFs of ?RevokeService@CProfferService@@UEAAJK@Z @ 0x1801B40C0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProfferService::RevokeService(CProfferService *this, int a2)
{
  unsigned __int64 v2; // rdi
  __int64 v4; // rcx
  __int64 result; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // r8

  v2 = 0LL;
  v4 = 0LL;
  result = 2147942487LL;
  while ( v2 < *((_QWORD *)this + 2) )
  {
    v7 = *((_QWORD *)this + 1);
    if ( *(_DWORD *)(v4 + v7 + 24) == a2 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + v7) + 16LL))(*(_QWORD *)(v4 + v7));
      v8 = *((_QWORD *)this + 2);
      if ( v2 < v8 )
      {
        if ( v2 != v8 - 1 )
          memmove_0(
            (void *)(*((_QWORD *)this + 1) + 32 * v2),
            (const void *)(*((_QWORD *)this + 1) + 32 * v2 + 32),
            32 * (v8 - v2) - 32);
        --*((_QWORD *)this + 2);
      }
      return 0LL;
    }
    ++v2;
    v4 += 32LL;
  }
  return result;
}
