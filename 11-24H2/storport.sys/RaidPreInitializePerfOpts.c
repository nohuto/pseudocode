/*
 * XREFs of RaidPreInitializePerfOpts
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     RaidAllocatePool
 */

__int64 __fastcall RaidPreInitializePerfOpts(__int64 a1)
{
  void *Data; // rbx
  unsigned int v2; // edi
  __int64 MaximumGroupCount; // rbp
  _QWORD *v5; // rbx
  PVOID Pool; // rax
  unsigned __int16 i; // r8
  unsigned int j; // r9d
  __int64 v9; // rdx
  ULONG Type; // [rsp+40h] [rbp-48h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-44h] BYREF
  DEVPROPKEY PropertyKey; // [rsp+48h] [rbp-40h] BYREF

  Data = (void *)(a1 + 4656);
  v2 = 0;
  PropertyKey = DEVPKEY_Device_Numa_Proximity_Domain;
  Type = 0;
  *(_DWORD *)(a1 + 4656) = 0;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  RequiredSize = 4;
  IoGetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 32), &PropertyKey, 0, 0, 4u, Data, &RequiredSize, &Type);
  if ( *(_BYTE *)(a1 + 4369) == 1 )
  {
    v5 = (_QWORD *)(a1 + 4680);
    if ( *(char *)(a1 + 110) < 0 && *v5
      || (Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, MaximumGroupCount << 6, 0x72446152u, *(void **)(a1 + 8)),
          (*v5 = Pool) != 0LL) )
    {
      for ( i = 0; i < (unsigned __int16)MaximumGroupCount; ++i )
      {
        for ( j = 0; j < 0x40; ++j )
        {
          v9 = (i << 6) + j;
          *(_BYTE *)(v9 + *v5) = -1;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
