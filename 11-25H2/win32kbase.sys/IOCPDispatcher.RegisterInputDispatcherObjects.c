/*
 * XREFs of ?RegisterInputDispatcherObjects@IOCPDispatcher@@UEAAJPEAXIPEAUInputDispatcherObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Cleanup@SensorIOCPWCP@IOCPDispatcher@@QEAAXXZ
 *     ?SetupIOCPForDispatcherHandle@IOCPDispatcher@@AEAAPEAXPEAX0W4WaitCompletionPacketPurpose@@I@Z
 *     Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall IOCPDispatcher::RegisterInputDispatcherObjects(
        IOCPDispatcher *this,
        void *a2,
        unsigned int a3,
        void **a4)
{
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // r12
  __int64 v11; // rsi
  __int64 v12; // rbp
  HANDLE v13; // r13
  IOCPDispatcher::SensorIOCPWCP *v14; // rbx
  void *v15; // [rsp+20h] [rbp-38h]

  if ( a3 + *((_DWORD *)this + 642) >= 0x40 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  while ( 1 )
  {
    v9 = *((_DWORD *)this + 642);
    if ( (unsigned int)v8 >= a3 )
    {
      *((_DWORD *)this + 642) = a3 + v9;
      return 0LL;
    }
    v10 = (unsigned int)v8;
    v11 = 5LL * (unsigned int)(v9 + v8);
    LODWORD(v15) = v9 + v8;
    v12 = 3 * v8;
    v13 = IOCPDispatcher::SetupIOCPForDispatcherHandle((__int64)this, 0LL, a4[3 * v8 + 1], 0x80000000, v15);
    if ( (unsigned int)Feature_NoBugcheckForSetupIOCP__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !v13 )
      {
        break;
      }
    }
    *((_QWORD *)this + v11 + 3) = v13;
    v8 = (unsigned int)(v8 + 1);
    *((_QWORD *)this + v11 + 2) = a4[v12];
    *((_QWORD *)this + v11 + 1) = a4[v12 + 1];
    *((_QWORD *)this + v11 + 4) = a4[v12 + 2];
    *((_QWORD *)this + v11 + 5) = a2;
  }
  if ( (_DWORD)v8 )
  {
    v14 = (IOCPDispatcher *)((char *)this + 8);
    do
    {
      IOCPDispatcher::SensorIOCPWCP::Cleanup(v14);
      v14 = (IOCPDispatcher::SensorIOCPWCP *)((char *)v14 + 40);
      --v10;
    }
    while ( v10 );
  }
  return 3221225626LL;
}
