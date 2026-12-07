/*
 * XREFs of PopDirectedDripsBuildBroadcastTreeFull
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreePartial
 * Callees:
 *     PopDirectedDripsBuildPs4BroadcastTree
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsFlushDeviceQueue
 *     PopDirectedDripsInsertQueueDevice
 *     PopDirectedDripsIsLikelySpecialDevice
 *     PopDirectedDripsIsPnpSoftwareDeviceNode
 *     PopDirectedDripsMarkDfxDevice
 *     PopDirectedDripsRemoveQueueDevice
 *     PopDirectedDripsVisitDevice
 *     PopFxIsDirectedPowerTransitionSupported
 */

__int64 __fastcall PopDirectedDripsBuildBroadcastTreeFull(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  int v5; // esi
  _QWORD *v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r15
  __int64 v11; // rcx
  int v12; // r8d
  __int64 v13; // rax
  int v14; // r8d
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v17; // rax
  int v19; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v21[3]; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+80h] [rbp+30h] BYREF

  v19 = 0;
  v22 = 0;
  v21[1] = v21;
  v5 = 0;
  v21[0] = v21;
  v20[1] = v20;
  v20[0] = v20;
  if ( (*(_DWORD *)(a1 + 760) & 0x30000) == 0 )
  {
    PopDirectedDripsInsertQueueDevice((__int64)v21, (_QWORD *)(a1 + 728));
    while ( 1 )
    {
      do
      {
        if ( (_QWORD *)v21[0] == v21 )
        {
          goto LABEL_21;
        }
        v8 = PopDirectedDripsRemoveQueueDevice((__int64)v21);
        v9 = (__int64)(v8 - 91);
        v10 = *(v8 - 81);
      }
      while ( (v8[4] & 0x30000) != 0 );
      PopDirectedDripsVisitDevice((__int64)v20, (__int64)v8, a2, 0);
      if ( PopDirectedDripsIsLikelySpecialDevice(v9, &v19) )
      {
        v14 = v19;
        *((_DWORD *)v8 + 8) |= 0x40000u;
        PopDirectedDripsDiagTraceProblemDevice(v11, a2, v14);
LABEL_20:
        PopDirectedDripsFlushDeviceQueue(v21);
        goto LABEL_22;
      }
      if ( (a3 & 1) == 0 )
      {
        v12 = 8;
        goto LABEL_15;
      }
      v22 = 0;
      if ( PopDirectedDripsIsPnpSoftwareDeviceNode(v11) )
      {
        goto LABEL_13;
      }
      if ( !v10 )
      {
        goto LABEL_12;
      }
      if ( PopFxIsDirectedPowerTransitionSupported(v10, &v22) )
      {
LABEL_13:
        PopDirectedDripsMarkDfxDevice((__int64)v21, (__int64)v20, (__int64)v8, a2);
        v5 |= 1u;
      }
      else
      {
        if ( v22 != 2 )
        {
LABEL_12:
          v12 = (4 * (v8[4] & 2)) | 1;
          goto LABEL_15;
        }
        v12 = 4;
LABEL_15:
        PopDirectedDripsDiagTraceProblemDevice(v9, a2, v12);
        if ( (a3 & 2) == 0 || (int)PopDirectedDripsBuildPs4BroadcastTree(v9, (__int64)v20, a2) < 0 )
        {
          goto LABEL_20;
        }
        v13 = *(_QWORD *)(v9 + 776);
        v5 |= 2u;
        if ( v13 )
        {
          *(_DWORD *)(v13 + 152) |= 0x10000u;
        }
      }
    }
  }
LABEL_21:
  v15 = 0;
LABEL_22:
  while ( 1 )
  {
    v16 = v20[0];
    if ( (_QWORD *)v20[0] == v20 )
    {
      break;
    }
    if ( *(_QWORD **)(v20[0] + 8LL) != v20 || (v17 = *(_QWORD *)v20[0], *(_QWORD *)(*(_QWORD *)v20[0] + 8LL) != v20[0]) )
    {
      __fastfail(3u);
    }
    v20[0] = *(_QWORD *)v20[0];
    *(_QWORD *)(v17 + 8) = v20;
    if ( v15 < 0 )
    {
      *(_DWORD *)(v16 + 16) = *(_DWORD *)(v16 + 20);
    }
    *(_QWORD *)(v16 + 8) = v16;
    *(_QWORD *)v16 = v16;
    *(_DWORD *)(v16 + 20) = 0;
  }
  if ( v15 >= 0 )
  {
    *a4 |= v5;
  }
  return (unsigned int)v15;
}
