/*
 * XREFs of RaidGetStorageAdapterPhysicalTopologyProperty
 * Callers:
 *     RaidAdapterStorageQueryPropertyIoctl
 * Callees:
 *     memmove
 *     memset_0
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAllocatePool
 *     StorpLogPhysicalTopologyInfo
 */

__int64 __fastcall RaidGetStorageAdapterPhysicalTopologyProperty(__int64 a1, _IRP *a2, _QWORD *a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IRP *MasterIrp; // r15
  size_t Length; // rbp
  char *Pool; // rax
  unsigned int *v10; // r14
  int v11; // eax
  int v12; // esi
  unsigned int *v13; // rcx
  unsigned int v15; // ebx
  unsigned int v16; // eax
  __int64 v17; // rbx
  int v18; // eax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *a3 = 0LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = CurrentStackLocation->Parameters.Read.Length;
  if ( CurrentStackLocation->Parameters.Create.Options < 8 )
  {
    return (unsigned int)-1073741585;
  }
  else if ( (unsigned int)Length < 0x38 )
  {
    if ( (unsigned int)Length < 8 )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      *(_DWORD *)&MasterIrp->Type = 56;
      *(_DWORD *)(&MasterIrp->Size + 1) = 56;
      v12 = 0;
      *a3 = 8LL;
    }
  }
  else if ( (unsigned int)Length >= 0xFFFFFFE4 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned int)(Length + 28), 0x72536152u, *(void **)(a1 + 8));
    v10 = (unsigned int *)Pool;
    if ( Pool )
    {
      *(_DWORD *)Pool = 28;
      *((_DWORD *)Pool + 4) = 2954240;
      *(_QWORD *)(Pool + 4) = 0x59474F4C4F504F54LL;
      *((_DWORD *)Pool + 3) = 60;
      *((_DWORD *)Pool + 6) = Length;
      *((_DWORD *)Pool + 7) = 56;
      *((_DWORD *)Pool + 8) = Length;
      v11 = RaidAdapterSendSrbIoControlSynchronously(a1, a2, (unsigned int *)Pool, (int)Length + 28, 0LL, 0, 64, 0);
      v12 = v11;
      if ( v11 >= 0 || (v13 = v10, v11 == -2147483643) )
      {
        v15 = v10[8];
        memset_0(MasterIrp, 0, Length);
        v16 = Length;
        if ( (unsigned int)Length >= v15 )
        {
          v16 = v15;
        }
        v17 = v16;
        memmove(MasterIrp, v10 + 7, v16);
        *(_DWORD *)&MasterIrp->Type = 56;
        v13 = v10;
        *a3 = v17;
        if ( v12 >= 0 )
        {
          v18 = *(_DWORD *)(a1 + 5344);
          if ( (v18 & 1) == 0 && *(_DWORD *)(&MasterIrp->Size + 1) <= (unsigned int)Length )
          {
            *(_DWORD *)(a1 + 5344) = v18 | 1;
            StorpLogPhysicalTopologyInfo(a1, (__int64)MasterIrp, Length);
            v13 = v10;
          }
        }
      }
      ExFreePoolWithTag(v13, 'rSaR');
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v12;
}
