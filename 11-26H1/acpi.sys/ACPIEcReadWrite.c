/*
 * XREFs of ACPIEcReadWrite
 * Callers:
 *     ACPIEcOtherIrpDispatch
 * Callees:
 *     ACPIEcQueueEcIrp
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIEcReadWrite(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( *(_BYTE *)(a2 + 64) )
  {
    *(_DWORD *)(a2 + 48) = -1073741790;
    IofCompleteRequest((PIRP)a2, 0);
    return 3221225506LL;
  }
  else
  {
    v5 = *(_QWORD *)(DeviceExtension + 184);
    v6 = *(_QWORD *)(a2 + 184);
    *(_QWORD *)(a2 + 56) = *(unsigned int *)(v6 + 8);
    *(_DWORD *)(a2 + 48) = 259;
    *(_BYTE *)(v6 + 3) |= 1u;
    v7 = ACPIEcQueueEcIrp(
           v5,
           (*(_BYTE *)v6 != 3) + 0x80,
           *(_QWORD *)(v6 + 24),
           *(_DWORD *)(v6 + 8),
           *(_QWORD *)(a2 + 24),
           (__int64)ACPIEcReadWriteCompletion,
           a2);
    if ( v7 < 0 )
    {
      *(_DWORD *)(a2 + 48) = v7;
      *(_QWORD *)(a2 + 56) = 0LL;
      IofCompleteRequest((PIRP)a2, 0);
    }
    return 259LL;
  }
}
