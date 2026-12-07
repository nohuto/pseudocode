/*
 * XREFs of PoFxRegisterCoreDevice
 * Callers:
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxRegisterDebugger
 * Callees:
 *     ExFreePoolWithTag
 *     memset_0
 *     PopFxConvertV1Components
 *     PopFxInsertDevice
 *     PopFxRegisterDeviceWorker
 */

__int64 __fastcall PoFxRegisterCoreDevice(UNICODE_STRING *a1, __int64 a2, _QWORD *a3)
{
  char *v6; // rdi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v11; // [rsp+50h] [rbp-58h] BYREF
  __int64 v12; // [rsp+60h] [rbp-48h]
  __int64 v13; // [rsp+80h] [rbp-28h]
  _QWORD *v14; // [rsp+B0h] [rbp+8h] BYREF

  v14 = 0LL;
  if ( a1 && *(_DWORD *)a2 == 1 && *(_QWORD *)(a2 + 24) )
  {
    v6 = PopFxConvertV1Components(a2 + 48, *(_DWORD *)(a2 + 4));
    if ( v6 )
    {
      memset_0(&v11, 0, 0x50uLL);
      v11 = *(_OWORD *)(a2 + 8);
      v12 = *(_QWORD *)(a2 + 32);
      v13 = *(_QWORD *)(a2 + 24);
      v7 = PopFxRegisterDeviceWorker(
             0LL,
             a1,
             &v11,
             (__int64)v6,
             *(_DWORD *)(a2 + 4),
             *(_QWORD *)(a2 + 40),
             0,
             0LL,
             &v14);
      if ( v7 >= 0 )
      {
        PopFxInsertDevice(v9, v8, v14);
        v7 = 0;
      }
      else
      {
        v14 = 0LL;
      }
      ExFreePoolWithTag(v6, 'MXFP');
    }
    else
    {
      v7 = -1073741670;
    }
  }
  else
  {
    v7 = -1073741811;
  }
  *a3 = v14;
  return (unsigned int)v7;
}
