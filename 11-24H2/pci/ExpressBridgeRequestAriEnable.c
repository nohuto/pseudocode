/*
 * XREFs of ExpressBridgeRequestAriEnable @ 0x14005B498
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x1400267B0 (PciDevice_SurpriseRemoval.c)
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 *     ExpressProcessAriCapability @ 0x14005C6FC (ExpressProcessAriCapability.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140034470 (_guard_dispatch_icall.c)
 */

char __fastcall ExpressBridgeRequestAriEnable(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 (__fastcall *v5)(_QWORD, __int64); // rax
  char v6; // bl

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 88), Executive, 0, 0, 0LL);
  if ( *(_BYTE *)(a1 + 86) && (v5 = *(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 48), v6 = 1, v5) )
  {
    LOBYTE(v4) = a2;
    *(_BYTE *)(a1 + 87) = v5(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 1040LL), v4);
  }
  else
  {
    v6 = 0;
  }
  KeSetEvent((PRKEVENT)(a1 + 88), 0, 0);
  KeLeaveCriticalRegion();
  return v6;
}
