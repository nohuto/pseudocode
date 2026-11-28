/*
 * XREFs of ExpressRootPortInterface_Constructor @ 0x14005C9B0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     ExpressCheckDeviceOnRootPort @ 0x14005BEE4 (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressRootPortInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 Pool2; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax

  result = ExpressCheckDeviceOnRootPort(a1);
  if ( (int)result >= 0 )
  {
    Pool2 = ExAllocatePool2(256LL, 24LL, 1114202960LL);
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1131434565;
      v8 = *(_DWORD **)(*(_QWORD *)(a1 + 144) + 144LL);
      *(_DWORD *)(Pool2 + 8) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 104LL) + 292LL);
      *(_DWORD *)(Pool2 + 12) = v8[2];
      *(_QWORD *)(Pool2 + 16) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 136LL) + 32LL);
      *(_OWORD *)a5 = 0LL;
      *(_OWORD *)(a5 + 16) = 0LL;
      *(_OWORD *)(a5 + 32) = 0LL;
      *(_DWORD *)a5 = 65584;
      *(_QWORD *)(a5 + 8) = Pool2;
      PciGetDriverProxyEndpoint((_QWORD *)(a5 + 16), (__int64)ExpressRootPortInterfaceReference);
      PciGetDriverProxyEndpoint((_QWORD *)(v9 + 24), (__int64)ExpressRootPortInterfaceDereference);
      PciGetDriverProxyEndpoint((_QWORD *)(v10 + 32), (__int64)ExpressRootPortReadConfigSpace);
      PciGetDriverProxyEndpoint((_QWORD *)(v11 + 40), (__int64)ExpressRootPortWriteConfigSpace);
      return 0LL;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
