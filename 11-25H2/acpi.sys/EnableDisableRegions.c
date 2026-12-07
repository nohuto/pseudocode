/*
 * XREFs of EnableDisableRegions
 * Callers:
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIDetectFilterDevices
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterRemoveNonPresentDevices
 *     EnableDisableRegions
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetFirstChild
 *     AMLIGetNamedChild
 *     AMLIGetNSObjectType
 *     AMLIIterateSiblingsNext
 *     EnableDisableRegions
 *     IsNsobjPciBus
 *     memset
 */

__int64 __fastcall EnableDisableRegions(__int64 *a1, char a2, char a3)
{
  unsigned int v6; // edi
  __int64 *v7; // rsi
  __int64 i; // rax
  __int64 **v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  _QWORD v14[10]; // [rsp+20h] [rbp-58h] BYREF

  v6 = 0;
  v7 = AMLIGetNamedChild(a1, 1195725407);
  if ( v7 )
  {
    memset(v14, 0, sizeof(v14));
    WORD1(v14[0]) = 1;
    WORD1(v14[5]) = 1;
    v14[2] = 2LL;
    v14[7] = a2 != 0;
    v6 = AMLIEvalNameSpaceObject(v7, 0LL, 2, (__int64)v14);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  }
  if ( IsNsobjPciBus((__int64)a1) || a3 )
  {
    for ( i = AMLIGetFirstChild(a1); ; i = AMLIIterateSiblingsNext(v9) )
    {
      v9 = (__int64 **)i;
      if ( !i )
      {
        break;
      }
      if ( (unsigned int)AMLIGetNSObjectType(i) == 6 && !IsNsobjPciBus(v10) )
      {
        LOBYTE(v11) = a2;
        v12 = EnableDisableRegions(v9, v11, 0LL);
        if ( v12 < 0 )
        {
          v6 = v12;
        }
      }
    }
  }
  return v6;
}
