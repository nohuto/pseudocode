/*
 * XREFs of IppUninitializeIpnLockedSet @ 0x14017903C
 * Callers:
 *     IppCleanupCompartmentWorkerRoutine @ 0x14017E720 (IppCleanupCompartmentWorkerRoutine.c)
 *     IppCreateCompartment @ 0x14017E800 (IppCreateCompartment.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeIpnLockedSet(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx

  v1 = a1 + 72;
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 != a1 + 72 )
  {
    if ( *(_QWORD *)(v3 + 8) != v1 || (v4 = *(_QWORD **)(a1 + 80), *v4 != v1) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
  }
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 16));
}
