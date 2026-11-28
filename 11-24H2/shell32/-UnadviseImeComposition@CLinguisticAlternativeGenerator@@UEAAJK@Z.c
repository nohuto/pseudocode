/*
 * XREFs of ?UnadviseImeComposition@CLinguisticAlternativeGenerator@@UEAAJK@Z @ 0x180341C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::UnadviseImeComposition(
        CLinguisticAlternativeGenerator *this,
        int a2)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // r9
  __int64 *v4; // rdx
  __int64 v5; // r8

  v2 = 0;
  if ( a2
    && a2 - 1 < *((_DWORD *)this + 50)
    && (v3 = a2 - 1LL, v4 = (__int64 *)(*((_QWORD *)this + 24) + 8 * v3), (v5 = *v4) != 0) )
  {
    if ( v3 < *((_QWORD *)this + 25) && v4 )
      *v4 = 0LL;
    --*((_DWORD *)this + 56);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
