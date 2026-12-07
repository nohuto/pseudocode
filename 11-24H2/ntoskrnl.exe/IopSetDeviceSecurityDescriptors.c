/*
 * XREFs of IopSetDeviceSecurityDescriptors
 * Callers:
 *     IopGetSetSecurityObject
 * Callees:
 *     IopSetDeviceSecurityDescriptor
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopSetDeviceSecurityDescriptors(
        PVOID *a1,
        PVOID *a2,
        unsigned int *a3,
        __int64 a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v7; // edi
  PVOID *v10; // rbx
  unsigned int v11; // eax
  PVOID *v12; // rsi

  v7 = 0;
  v10 = a2;
  PsReferenceSiloContext(a2);
  do
  {
    v11 = IopSetDeviceSecurityDescriptor((__int64)v10, a3, a4, a5, a6);
    v12 = (PVOID *)v10[3];
    if ( v10 == a1 )
    {
      v7 = v11;
    }
    if ( v12 )
    {
      PsReferenceSiloContext(v10[3]);
    }
    ObfDereferenceObject(v10);
    v10 = v12;
  }
  while ( v12 );
  return v7;
}
