/*
 * XREFs of EtwpTrackProviderBinary
 * Callers:
 *     NtTraceControl
 * Callees:
 *     EtwpTrackProviderBinaryKm
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

__int64 __fastcall EtwpTrackProviderBinary(void *a1, void **a2, char a3)
{
  void *v3; // rcx
  __int64 v5; // rdx
  int v6; // edi
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  Object = a1;
  v3 = *a2;
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(v3, 0x800u, EtwpRegistrationObjectType, 1, &Object, 0LL);
  if ( v6 >= 0 )
  {
    v6 = EtwpTrackProviderBinaryKm((__int64)Object, v5, a3);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
