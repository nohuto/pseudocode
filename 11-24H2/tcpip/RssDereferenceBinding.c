/*
 * XREFs of RssDereferenceBinding @ 0x140124EF0
 * Callers:
 *     RssDeleteBinding @ 0x14025E3F8 (RssDeleteBinding.c)
 *     RssBindingWorkQueueRoutine @ 0x140260AE0 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall RssDereferenceBinding(PVOID P)
{
  signed __int64 v2; // rax
  bool v3; // zf
  bool v4; // sf
  bool v5; // of
  signed __int64 v6; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 17, 0xFFFFFFFFFFFFFFFFuLL);
  v5 = __OFSUB__(v2, 1LL);
  v3 = v2 == 1;
  v4 = v2 - 1 < 0;
  v6 = v2 - 1;
  if ( v4 ^ v5 | v3 )
  {
    if ( v6 )
      __fastfail(0xEu);
    ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 5));
    ExFreeCacheAwareRundownProtection(*((PEX_RUNDOWN_REF_CACHE_AWARE *)P + 3));
    ExFreePoolWithTag(P, 0x42737352u);
  }
}
