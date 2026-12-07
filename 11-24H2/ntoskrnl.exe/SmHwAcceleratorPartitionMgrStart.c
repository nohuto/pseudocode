/*
 * XREFs of SmHwAcceleratorPartitionMgrStart
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     SmAllocEx
 *     SmHwAcceleratorMgrPartitionRegister
 */

__int64 __fastcall SmHwAcceleratorPartitionMgrStart(_QWORD *a1, ULONG_PTR a2, _KPROCESS *a3)
{
  _QWORD *v3; // rbp
  SIZE_T v4; // rsi
  __int64 v6; // rdi
  PVOID *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // rcx
  int v13; // ebx
  _OWORD v15[3]; // [rsp+20h] [rbp-78h] BYREF

  v3 = a1 + 4;
  v4 = 16LL * (unsigned __int16)KeNumberNodes;
  v6 = 0LL;
  v9 = (PVOID *)(a1 + 4);
  memset(v15, 0, sizeof(v15));
  while ( v6 < 2 )
  {
    *v9 = SmAllocEx(v4, 'lAms', 0xFFFFFFFF);
    if ( !v3 )
    {
      return (unsigned int)-1073741670;
    }
    if ( KeNumberNodes )
    {
      v10 = 0LL;
      v11 = (unsigned __int16)KeNumberNodes;
      do
      {
        v12 = (char *)*v9 + v10;
        v10 += 16LL;
        v12[1] = v12;
        *v12 = v12;
        --v11;
      }
      while ( v11 );
    }
    ++v6;
    ++v9;
  }
  KiStackAttachProcess(a3, 0, (__int64)v15);
  v13 = SmHwAcceleratorMgrPartitionRegister(a2, a1);
  KiUnstackDetachProcess((__int64)v15, 0);
  if ( v13 >= 0 )
  {
    return 0;
  }
  return (unsigned int)v13;
}
