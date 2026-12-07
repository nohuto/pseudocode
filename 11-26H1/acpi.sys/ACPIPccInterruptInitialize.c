/*
 * XREFs of ACPIPccInterruptInitialize
 * Callers:
 *     ACPIRootInitialize
 * Callees:
 *     ACPIPccInterruptSubspaceInitialize
 */

__int64 ACPIPccInterruptInitialize()
{
  unsigned int v0; // edi
  __int64 v1; // rsi
  unsigned int i; // ebx
  _BYTE *v3; // rdx
  int v4; // eax

  v0 = 0;
  qword_14008B9A0 = (__int64)&AcpiPccPlatformInterruptList;
  AcpiPccPlatformInterruptList = (__int64)&AcpiPccPlatformInterruptList;
  if ( AcpiPccSubspaces )
  {
    v1 = RootDeviceExtension;
    for ( i = 0; i < AcpiPccSubspaceCount; ++i )
    {
      v3 = (_BYTE *)(AcpiPccSubspaces + 824LL * i);
      if ( (unsigned __int8)(*v3 - 3) <= 1u )
      {
        v4 = ACPIPccInterruptSubspaceInitialize(v1, (__int64)v3);
        if ( v4 < 0 )
        {
          v0 = v4;
        }
      }
    }
  }
  return v0;
}
