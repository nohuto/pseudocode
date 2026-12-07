/*
 * XREFs of ?DrainAndResetQueue@?$CCrossProcessBaseEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@IEAAXXZ
 * Callers:
 *     ?Reset@?$CCrossProcessControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJXZ
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 */

void __fastcall CCrossProcessBaseEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::DrainAndResetQueue(
        __int64 a1)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  _DWORD *v3; // rax
  unsigned int i; // edx
  __int64 v5; // rcx
  unsigned int j; // edx
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  v3 = *(_DWORD **)(a1 + 96);
  v10 = v1;
  for ( i = 0; i < v3[33]; v3 = *(_DWORD **)(a1 + 96) )
  {
    v5 = i++;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + (v5 << 6) + 4) = 0;
  }
  for ( j = 0; j < v3[36]; v3 = *(_DWORD **)(a1 + 96) )
  {
    v7 = j++;
    *(_DWORD *)(*(_QWORD *)(a1 + 152) + (v7 << 6) + 4) = 0;
  }
  v8 = 0;
  if ( v3[37] )
  {
    do
    {
      v9 = v8++;
      *(_DWORD *)(*(_QWORD *)(a1 + 144) + (v9 << 6) + 4) = -1;
    }
    while ( v8 < *(_DWORD *)(*(_QWORD *)(a1 + 96) + 148LL) );
  }
  _InterlockedExchange(*(volatile __int32 **)(a1 + 88), 0);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 88) + 4LL), 0);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 88) + 8LL), 0);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 88) + 12LL), 0);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 88) + 184LL), 0);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 88) + 188LL), 0);
  CSAutoLock<1>::~CSAutoLock<1>(&v10);
}
