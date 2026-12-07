/*
 * XREFs of DpiLiveMigrationWaitForFence
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     DpiFdoGetVirtualGpuType
 *     DxgkLiveMigrationWaitForFence
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DpiLiveMigrationWaitForFence(
        __int64 a1,
        struct _IRP *a2,
        struct _LUID *a3,
        __int64 a4,
        unsigned int a5)
{
  int Object; // eax
  __int64 v10; // rdi
  const wchar_t *v11; // r9
  int VirtualGpuType; // eax
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-59h]
  __int64 v16; // [rsp+38h] [rbp-51h]
  __int64 v17; // [rsp+40h] [rbp-49h]
  PRKEVENT Event; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v19[4]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v20; // [rsp+80h] [rbp-9h]
  _BYTE v21[16]; // [rsp+90h] [rbp+7h] BYREF
  void *v22; // [rsp+A0h] [rbp+17h]
  int v23; // [rsp+B0h] [rbp+27h]

  v19[0] = 48LL;
  Event = 0LL;
  LODWORD(v17) = 0;
  LODWORD(v16) = 0;
  LODWORD(v15) = 24;
  v19[3] = 512LL;
  v19[1] = 0LL;
  v19[2] = 0LL;
  v20 = 0LL;
  Object = ObCreateObject(0LL, (__int64)ExEventObjectType, (__int64)v19, 0LL, 0LL, v15, v16, v17, (__int64)&Event);
  v10 = Object;
  if ( Object < 0 )
  {
    WdLogSingleEntry1(2LL, Object);
    WdLogGlobalForLineNumber = 3549;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"LiveMigrationWaitForFence failed - kernel event object creation failed. Status = 0x%I64p",
      v10,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v10;
  }
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  ObfReferenceObject(Event);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v21, a1, a2, 1, 0, 0);
  v10 = v23;
  if ( v23 >= 0 )
  {
    VirtualGpuType = DpiFdoGetVirtualGpuType((__int64)a2);
    v13 = DxgkLiveMigrationWaitForFence(v22, VirtualGpuType, a3, a4, (__int64)Event, a5);
    v10 = v13;
    if ( v13 >= 0 )
    {
      CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v21);
      do
      {
        LODWORD(v10) = KeWaitForSingleObject(Event, Executive, 0, 1u, 0LL);
        if ( PsIsThreadTerminating(KeGetCurrentThread()) )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 3598;
          LODWORD(v10) = -1073741130;
          goto LABEL_14;
        }
      }
      while ( (_DWORD)v10 == 257 );
      if ( (int)v10 < 0 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 3606;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to wait for the Live Migration Fence",
          3606LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      goto LABEL_14;
    }
    WdLogSingleEntry1(2LL, v13);
    v11 = L"DxgkLiveMigrationWaitForFence failed with Status: 0x%I64x";
    WdLogGlobalForLineNumber = 3582;
  }
  else
  {
    WdLogSingleEntry1(2LL, v23);
    v11 = L"Failed to acquire the adapter lock in DpiLiveMigrationWaitForFence with Status: 0x%I64x";
    WdLogGlobalForLineNumber = 3569;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, v10, 0LL, 0LL, 0LL, 0LL);
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v21);
LABEL_14:
  if ( Event )
  {
    ObfDereferenceObject(Event);
  }
  return (unsigned int)v10;
}
