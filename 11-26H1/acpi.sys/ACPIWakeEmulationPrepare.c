/*
 * XREFs of ACPIWakeEmulationPrepare
 * Callers:
 *     ACPIDeviceInitializePowerRequest
 * Callees:
 *     ACPICreateWakeInterruptRegistrationEntries
 */

__int64 __fastcall ACPIWakeEmulationPrepare(__int64 a1)
{
  __int64 v1; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  char v5; // si
  __int64 v7; // rbp
  void *v8; // rdi
  int v9; // eax
  PVOID Pool2; // rax
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 40);
  v3 = *(_DWORD **)(v1 + 680);
  if ( v3 && *v3 == 1 )
  {
    if ( (*(_DWORD *)(v1 + 1008) & 0x100000) != 0 )
    {
      v7 = (__int64)(v3 + 3);
      v11 = 1;
      v5 = 0;
      v8 = (void *)(a1 + 152);
      v9 = ACPICreateWakeInterruptRegistrationEntries((__int64)(v3 + 3), a1, a1 + 152, &v11);
      v4 = v9;
      if ( v9 >= 0 )
      {
        goto LABEL_10;
      }
      if ( v9 != -1073741789 )
      {
        goto LABEL_5;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 40 * v11, 'PpcA');
      v8 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v4 = ACPICreateWakeInterruptRegistrationEntries(v7, a1, (__int64)Pool2, &v11);
      v5 = 1;
      if ( v4 >= 0 )
      {
LABEL_10:
        *(_DWORD *)(a1 + 116) = v11;
        if ( v5 )
        {
          *(_QWORD *)(a1 + 152) = v8;
        }
      }
      else
      {
LABEL_5:
        v4 = -1073741637;
        if ( v8 && v5 )
        {
          ExFreePoolWithTag(v8, 'PpcA');
          return (unsigned int)-1073741637;
        }
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}
