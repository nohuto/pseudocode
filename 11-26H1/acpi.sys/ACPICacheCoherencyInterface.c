/*
 * XREFs of ACPICacheCoherencyInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 */

__int64 __fastcall ACPICacheCoherencyInterface(__int64 a1, _IO_STACK_LOCATION *a2)
{
  unsigned int v3; // edx
  int v4; // ecx
  char v5; // cl
  _LARGE_INTEGER ByteOffset; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  _WORD *v9; // rax
  __int16 v10; // r10

  if ( a2->Parameters.QueryInterface.Size >= 0x28u )
  {
    v3 = -1073741637;
    if ( a2->Parameters.QueryInterface.Version && (*(_DWORD *)(a1 + 1008) & 0x1000000) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 940) - 2;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          return v3;
        }
        v5 = 0;
      }
      else
      {
        v5 = 1;
      }
      ByteOffset = a2->Parameters.Read.ByteOffset;
      *(_BYTE *)(ByteOffset.QuadPart + 32) = v5;
      *(_WORD *)(ByteOffset.QuadPart + 2) = 1;
      *(_QWORD *)(ByteOffset.QuadPart + 8) = 0LL;
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(ByteOffset.QuadPart + 16), (__int64)AcpiNullReference);
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v7 + 24), v8);
      v3 = 0;
      *v9 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
