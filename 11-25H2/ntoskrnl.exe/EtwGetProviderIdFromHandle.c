/*
 * XREFs of EtwGetProviderIdFromHandle
 * Callers:
 *     EtwWriteEndScenario
 *     EtwWriteStartScenario
 *     WdiDispatchControl
 * Callees:
 *     EtwpReferenceGuidEntry
 *     EtwpUnreferenceGuidEntry
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwGetProviderIdFromHandle(ULONG_PTR *a1, char a2, _OWORD *a3)
{
  NTSTATUS v3; // edi
  PVOID v7; // rcx
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( a2 )
  {
    Object = 0LL;
    v3 = ObReferenceObjectByHandle(a1, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
    if ( v3 >= 0 )
    {
      v7 = Object;
      *a3 = *(_OWORD *)(*((_QWORD *)Object + 4) + 40LL);
      ObfDereferenceObjectWithTag(v7, 'tlfD');
    }
    return (unsigned int)v3;
  }
  if ( a1 && EtwpReferenceGuidEntry(a1[4]) )
  {
    *a3 = *(_OWORD *)(a1[4] + 40);
    EtwpUnreferenceGuidEntry((_QWORD *)a1[4]);
    return (unsigned int)v3;
  }
  return 3221225480LL;
}
