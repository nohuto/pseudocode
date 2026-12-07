/*
 * XREFs of ACPICacheCoherencyInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiGetDriverProxyWrappedEndpoint
 */

__int64 __fastcall ACPICacheCoherencyInterface(__int64 a1, __int64 a2)
{
  unsigned int v3; // edx
  int v4; // ecx
  char v5; // cl
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  _WORD *v9; // rax
  __int16 v10; // r10

  if ( *(_WORD *)(a2 + 16) >= 0x28u )
  {
    v3 = -1073741637;
    if ( *(_WORD *)(a2 + 18) && (*(_DWORD *)(a1 + 1008) & 0x1000000) != 0 )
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
      v6 = *(_QWORD *)(a2 + 24);
      *(_BYTE *)(v6 + 32) = v5;
      *(_WORD *)(v6 + 2) = 1;
      *(_QWORD *)(v6 + 8) = 0LL;
      AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v6 + 16), (__int64)AcpiNullReference);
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
