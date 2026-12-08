/*
 * XREFs of CpcReinitializeHandler
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     EnableCpcResourcePriorityRegisters
 *     WriteGenAddrMaybeHiddenEx
 */

void __fastcall CpcReinitializeHandler(__int64 a1)
{
  __int64 v2; // rdi
  unsigned __int8 *v3; // rdx

  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_BYTE *)(a1 + 124) )
  {
    WriteGenAddrMaybeHiddenEx(*(_QWORD *)a1, (unsigned __int8 *)(v2 + 344), 1uLL);
  }
  v3 = *(unsigned __int8 **)(v2 + 536);
  if ( v3 )
  {
    EnableCpcResourcePriorityRegisters(*(_QWORD *)a1, v3);
  }
  if ( *(_BYTE *)(a1 + 136) )
  {
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 80LL) )
    {
      ((void (*)(void))qword_140019510)();
      ((void (*)(void))qword_140019520)();
    }
  }
}
