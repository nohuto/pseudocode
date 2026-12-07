/*
 * XREFs of ExpCenturyDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _local_unwind
 *     ExQueueWorkItem
 *     KiCustomAccessRoutine9
 *     memset_0
 *     ObfReferenceObjectWithTag
 *     PsGetServerSiloGlobals
 */

void __fastcall ExpCenturyDpcRoutine(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rcx
  __int64 v12; // rdi
  _DWORD v13[32]; // [rsp+0h] [rbp-158h] BYREF
  _BYTE v14[82]; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v15; // [rsp+D2h] [rbp-86h]
  __int64 v16; // [rsp+DAh] [rbp-7Eh]
  _DWORD *v17; // [rsp+140h] [rbp-18h]

  v17 = v13;
  memset_0(v14, 0, 0x62uLL);
  if ( a2 >> 47 != -1 && a2 >> 47 != 0 )
  {
    v13[12] = 0;
    *(_BYTE *)a1 = 0;
    *(_QWORD *)(a1 + 32) = a4 >> 8;
    v16 = a3;
    v15 = __ROL8__(a2, a3);
    *(_QWORD *)&v14[10] = __ROR8__(a1, a3);
    *(_QWORD *)(a1 + 40) ^= a4;
    *(_QWORD *)(a1 + 48) ^= a3;
    KiCustomAccessRoutine9((unsigned int *)a2, v8, v9, v10);
  }
  v12 = *((_QWORD *)PsGetServerSiloGlobals(a2) + 153);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v12 + 928)) == 1 )
  {
    if ( a2 )
    {
      ObfReferenceObjectWithTag(v11, 'SpxE');
    }
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v12 + 736), DelayedWorkQueue);
  }
}
