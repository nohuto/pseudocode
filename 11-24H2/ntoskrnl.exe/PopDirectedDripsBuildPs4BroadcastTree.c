/*
 * XREFs of PopDirectedDripsBuildPs4BroadcastTree
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreeFull
 * Callees:
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsFindPs4RootDevice
 *     PopDirectedDripsFlushDeviceQueue
 *     PopDirectedDripsInsertQueueDevice
 *     PopDirectedDripsRemoveQueueDevice
 *     PopDirectedDripsVisitDevice
 *     PopDirectedDripsVisitPs4Device
 */

__int64 __fastcall PopDirectedDripsBuildPs4BroadcastTree(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  __int64 Ps4RootDevice; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rax
  unsigned int v13; // r9d
  _QWORD v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v15[1] = v15;
  v15[0] = v15;
  PopDirectedDripsInsertQueueDevice((__int64)v15, (_QWORD *)(a1 + 728));
  while ( (_QWORD *)v15[0] != v15 )
  {
    v5 = PopDirectedDripsRemoveQueueDevice((__int64)v15);
    v6 = v5;
    v7 = (__int64)(v5 - 91);
    if ( (v5[4] & 0x20000) == 0 )
    {
      PopDirectedDripsVisitDevice(a2, (__int64)v5, a3, 4);
      Ps4RootDevice = PopDirectedDripsFindPs4RootDevice(v7);
      v9 = (_QWORD *)Ps4RootDevice;
      if ( !Ps4RootDevice )
      {
        *((_DWORD *)v6 + 8) |= 0x40000u;
        PopDirectedDripsDiagTraceProblemDevice(v7, a3, 3);
LABEL_16:
        PopDirectedDripsFlushDeviceQueue(v15);
        return v13;
      }
      if ( (int)PopDirectedDripsVisitPs4Device(Ps4RootDevice, (__int64)v15, a2, a3) < 0 )
      {
        goto LABEL_16;
      }
      v10 = (_QWORD *)v9[1];
      v11 = v9;
      while ( v10 )
      {
        v11 = v10;
        v10 = (_QWORD *)v10[1];
      }
      while ( v11 != v9 )
      {
        if ( (int)PopDirectedDripsVisitPs4Device((__int64)v11, (__int64)v15, a2, a3) < 0 )
        {
          goto LABEL_16;
        }
        v12 = (_QWORD *)*v11;
        if ( *v11 )
        {
          do
          {
            v11 = v12;
            v12 = (_QWORD *)v12[1];
          }
          while ( v12 );
        }
        else
        {
          v11 = (_QWORD *)v11[2];
        }
      }
    }
  }
  return 0;
}
