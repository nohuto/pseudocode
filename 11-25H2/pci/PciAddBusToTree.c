/*
 * XREFs of PciAddBusToTree @ 0x140083EB0
 * Callers:
 *     PciAddDevice @ 0x140086AC0 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void __fastcall PciAddBusToTree(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  if ( a2 )
  {
    v4 = (_QWORD *)(a2 + 120);
    v5 = a2 + 128;
  }
  else
  {
    v6 = *(_QWORD *)(a1[17] + 8LL);
    v4 = (_QWORD *)(v6 + 16);
    v5 = v6 + 24;
  }
  a1[14] = 0LL;
  a1[13] = a2;
  if ( *v4 )
  {
    *(_QWORD *)(*(_QWORD *)v5 + 112LL) = a1;
    *(_QWORD *)v5 = a1;
  }
  else
  {
    *(_QWORD *)v5 = a1;
    *v4 = a1;
  }
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
}
