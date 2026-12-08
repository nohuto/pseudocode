/*
 * XREFs of EnableDisableIPMIRegions
 * Callers:
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     EnableDisableIPMIRegions
 * Callees:
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetFirstChild
 *     AMLIGetNamedChild
 *     AMLIGetNSObjectData
 *     AMLIIterateSiblingsNext
 *     EnableDisableIPMIRegions
 *     memset
 */

__int64 __fastcall EnableDisableIPMIRegions(__int64 *a1, unsigned __int8 a2)
{
  __int64 v2; // r15
  unsigned int v4; // edi
  __int64 **i; // rbx
  __int16 v6; // cx
  __int64 v7; // rcx
  __int64 *v8; // rsi
  int v9; // r14d
  int v10; // eax
  _QWORD v12[10]; // [rsp+30h] [rbp-68h] BYREF

  v2 = a2;
  v4 = 0;
  for ( i = (__int64 **)AMLIGetFirstChild(a1); i; i = (__int64 **)AMLIIterateSiblingsNext(i) )
  {
    v6 = *(_WORD *)(AMLIGetNSObjectData(i) + 2);
    if ( v6 == 6 )
    {
      v10 = EnableDisableIPMIRegions((__int64 *)i, v2);
      if ( v10 < 0 )
      {
        v4 = v10;
      }
    }
    else if ( v6 == 10 )
    {
      v7 = *(_QWORD *)(AMLIGetNSObjectData(i) + 32);
      if ( v7 )
      {
        if ( *(_BYTE *)(v7 + 12) == 7 )
        {
          v8 = AMLIGetNamedChild(a1, 1195725407);
          if ( v8 )
          {
            memset(v12, 0, sizeof(v12));
            WORD1(v12[0]) = 1;
            v12[2] = 7LL;
            WORD1(v12[5]) = 1;
            v12[7] = v2;
            v9 = AMLIAsyncEvalObject(v8, 0LL, 2, (__int64)v12, 0LL, 0LL);
            AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
            if ( v9 < 0 )
            {
              v4 = v9;
            }
          }
        }
      }
    }
  }
  return v4;
}
