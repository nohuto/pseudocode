/*
 * XREFs of DpiQueryDisplayIDDescriptor
 * Callers:
 *     ?GetDisplayIdDescriptor@KernelDriver@@UEBAJPEAIPEAE@Z
 * Callees:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     DpiDxgkDdiQueryMonitorDescriptor
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall DpiQueryDisplayIDDescriptor(__int64 a1, unsigned int *a2, void *a3)
{
  __int64 v3; // rdi
  _QWORD *v6; // rsi
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // rax
  char v10; // al
  unsigned int v11; // eax
  unsigned int v12; // ecx
  __int64 v14; // rcx
  unsigned int MonitorDescriptor; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned int v18; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v19; // [rsp+34h] [rbp-3Ch]
  void *v20; // [rsp+38h] [rbp-38h]
  struct _DXGKARG_QUERYADAPTERINFO v21; // [rsp+40h] [rbp-30h] BYREF
  int v22; // [rsp+90h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 64);
  v6 = *(_QWORD **)(*(_QWORD *)(v3 + 32) + 64LL);
  v7 = *(_DWORD *)(v6[5] + 28LL);
  if ( v7 < 0x8001 )
  {
    return 3223126017LL;
  }
  v8 = *(_QWORD *)(v3 + 936);
  v9 = *(_QWORD *)(v8 + 104);
  if ( v9 && v7 >= 0xA00B )
  {
    v10 = *(_BYTE *)(v9 + 123);
    if ( v10 == 2 )
    {
      v11 = *(unsigned __int16 *)(v8 + 96);
      if ( (_WORD)v11 )
      {
        if ( a3 )
        {
          v12 = *a2;
          if ( *a2 > v11 )
          {
            *a2 = v11;
            v12 = v11;
          }
          memmove(a3, *(const void **)(*(_QWORD *)(v3 + 936) + 120LL), v12);
          return 0LL;
        }
        else
        {
          *a2 = v11;
          return 3221225507LL;
        }
      }
      return 3223126017LL;
    }
    if ( v10 == 1 )
    {
      return 3223126017LL;
    }
  }
  if ( (unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() && v6[805] )
  {
    v14 = v6[504];
    v19 = *a2;
    v18 = 2;
    v20 = a3;
    DxgkAcquireAdapterOpmI2CSync(v14);
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v3 + 936) + 72LL), Executive, 0, 0, 0LL);
    DxgkAcquireAdapterDdiSync(v6[504], 1);
    MonitorDescriptor = DpiDxgkDdiQueryMonitorDescriptor(
                          (__int64)v6,
                          *(_DWORD *)(*(_QWORD *)(v3 + 936) + 24LL),
                          (int *)&v18);
    DxgkReleaseAdapterDdiSync((DXGADAPTER *)v6[504]);
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v3 + 936) + 72LL), 0);
    DxgkReleaseAdapterOpmI2CSync(v6[504]);
    *a2 = v19;
  }
  else
  {
    v16 = *(_QWORD *)(v3 + 936);
    v22 = *(_DWORD *)(v16 + 24);
    v18 = *a2;
    v19 = 0;
    v21.pInputData = &v22;
    v21.pOutputData = &v18;
    v20 = a3;
    *(_QWORD *)&v21.Type = 20LL;
    *(_QWORD *)&v21.InputDataSize = 4LL;
    *(_QWORD *)&v21.Flags.0 = 0LL;
    HIDWORD(v21.hKmdProcessHandle) = 0;
    v21.OutputDataSize = 16;
    KeWaitForSingleObject(*(PVOID *)(v16 + 72), Executive, 0, 0, 0LL);
    MonitorDescriptor = DXGADAPTER::DdiQueryAdapterInfo((DXGADAPTER *)v6[504], &v21, v17);
    KeReleaseMutex(*(PRKMUTEX *)(*(_QWORD *)(v3 + 936) + 72LL), 0);
    *a2 = v18;
  }
  return MonitorDescriptor;
}
