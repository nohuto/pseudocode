/*
 * XREFs of ?Resolve@?$weak_ref@$00$00@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1802D84E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z @ 0x180153C70 (--$narrow_cast@K_K@gsl@@YAK$$QEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::Resolve(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  signed __int32 v2; // eax
  _QWORD *v3; // r8
  __int64 v4; // r9
  signed __int32 v5; // ett
  __int64 result; // rax

  v1 = (volatile signed __int32 *)(a1 + 24);
  v2 = gsl::narrow_cast<unsigned long,unsigned __int64>((unsigned int *)(a1 + 24));
  while ( v2 )
  {
    v5 = v2;
    v2 = _InterlockedCompareExchange(v1, v2 + 1, v2);
    if ( v5 == v2 )
    {
      result = (***(__int64 (__fastcall ****)(_QWORD))(v4 + 16))(*(_QWORD *)(v4 + 16));
      _InterlockedDecrement(v1);
      return result;
    }
  }
  *v3 = 0LL;
  return 0LL;
}
