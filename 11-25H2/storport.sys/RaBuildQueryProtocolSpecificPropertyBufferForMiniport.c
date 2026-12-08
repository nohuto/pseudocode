/*
 * XREFs of RaBuildQueryProtocolSpecificPropertyBufferForMiniport
 * Callers:
 *     RaidGetStorageAdapterProtocolSpecificProperty
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall RaBuildQueryProtocolSpecificPropertyBufferForMiniport(
        _QWORD *a1,
        _IRP *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  __int64 v4; // r14
  int v5; // edi
  _IRP *MasterIrp; // r15
  char *v7; // r10
  unsigned int v8; // esi
  unsigned __int8 v9; // bp
  int v10; // r13d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // ebx
  char *Pool; // rax
  int v15; // eax
  unsigned int v17; // eax
  int v18; // [rsp+70h] [rbp+8h]
  __int64 v19; // [rsp+78h] [rbp+10h]

  v4 = a1[8];
  v5 = 0;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v7 = 0LL;
  v8 = 0;
  if ( *(_DWORD *)v4 == 1431193940 )
  {
    v19 = *(_QWORD *)(v4 + 24);
  }
  else
  {
    v19 = a1[8];
  }
  if ( *(_DWORD *)v4 != 1431193940 )
  {
    v4 = 0LL;
  }
  if ( *(_DWORD *)&MasterIrp->Type == 49 || *(_DWORD *)&MasterIrp->Type == 50 )
  {
    v9 = 0;
  }
  else
  {
    if ( (unsigned int)(*(_DWORD *)&MasterIrp->Type - 67) >= 2 )
    {
      v13 = -1073741585;
      goto LABEL_19;
    }
    v9 = 1;
  }
  v10 = *(&MasterIrp->AssociatedIrp.IrpCount + 2 * v9);
  v11 = v9 != 0 ? 104 : 80;
  v18 = *((_DWORD *)&MasterIrp->AssociatedIrp.SystemBuffer + 2 * v9 + 1);
  v12 = v18 + v11;
  if ( !v10 )
  {
    if ( v12 >= v11 )
    {
      v8 = v18 + v11;
      goto LABEL_11;
    }
    goto LABEL_21;
  }
  v17 = v10 - (v9 != 0 ? 64 : 40);
  if ( v12 < v11 )
  {
    goto LABEL_22;
  }
  v8 = v12 + v17;
  if ( v12 + v17 < v17 )
  {
LABEL_21:
    v8 = -1;
LABEL_22:
    v13 = -1073741675;
    goto LABEL_19;
  }
LABEL_11:
  v13 = 0;
  Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v8, 0x72536152u, a1);
  v7 = Pool;
  if ( Pool )
  {
    *(_DWORD *)Pool = 28;
    *((_DWORD *)Pool + 4) = 2954240;
    *(_QWORD *)(Pool + 4) = 0x4C4F434F544F5250LL;
    if ( v4 )
    {
      v15 = *(_DWORD *)(v4 + 1392);
    }
    else
    {
      v15 = *(_DWORD *)(v19 + 4124);
    }
    *((_DWORD *)v7 + 3) = v15;
    *((_DWORD *)v7 + 6) = v8 - 28;
    *((_DWORD *)v7 + 7) = v9 != 0 ? 1 : 48;
    *((_DWORD *)v7 + 8) = v9 != 0 ? 72 : 48;
    *((_DWORD *)v7 + 9) = *((_DWORD *)&MasterIrp->MdlAddress + 2 * v9);
    *((_DWORD *)v7 + 10) = *((_DWORD *)&MasterIrp->MdlAddress + 2 * v9 + 1);
    *((_DWORD *)v7 + 11) = *(&MasterIrp->Flags + 2 * v9);
    *((_DWORD *)v7 + 12) = *(&MasterIrp->Flags + 2 * v9 + 1);
    *((_DWORD *)v7 + 16) = *((_DWORD *)&MasterIrp->ThreadListEntry.Flink + 2 * v9 + 1);
    *((_DWORD *)v7 + 17) = *((_DWORD *)&MasterIrp->ThreadListEntry.Blink + 2 * v9);
    *((_DWORD *)v7 + 18) = *((_DWORD *)&MasterIrp->ThreadListEntry.Blink + 2 * v9 + 1);
    if ( v9 )
    {
      *((_DWORD *)v7 + 19) = *(&MasterIrp->IoStatus.Status + 2 * v9);
      *((_DWORD *)v7 + 20) = *((_DWORD *)&MasterIrp->IoStatus.Pointer + 2 * v9 + 1);
      *(_OWORD *)(v7 + 84) = 0LL;
    }
    if ( v10 )
    {
      v5 = v9 != 0 ? 68 : 44;
    }
    *((_DWORD *)v7 + 13) = v5;
    *((_DWORD *)v7 + 14) = v18;
  }
  else
  {
    v13 = -1073741670;
  }
LABEL_19:
  *a3 = v7;
  *a4 = v8;
  return v13;
}
