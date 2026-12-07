/*
 * XREFs of RaidUnitResetUnit
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0quuu_EtwWriteTransfer
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitResetUnit(__int64 a1)
{
  _DWORD *v2; // r15
  int v3; // ebx
  __int64 v4; // r15
  _WORD *Srb; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // rsi
  NTSTATUS Status; // r15d
  __int64 v9; // rcx
  unsigned int LockArray_high; // eax
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // eax
  _IRP *v14; // rax
  _IRP *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rcx
  char v19; // r10
  char v20; // di
  char v21; // r12
  __int64 v22; // rcx
  char v24; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v25; // [rsp+49h] [rbp-BFh] BYREF
  char v26; // [rsp+4Bh] [rbp-BDh] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh]
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v29[4]; // [rsp+58h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+78h] [rbp-90h] BYREF
  __int64 v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  __int64 v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  __int64 *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char *v37; // [rsp+C8h] [rbp-40h]
  __int64 v38; // [rsp+D0h] [rbp-38h]
  __int16 *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  char *v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  char *v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  _QWORD *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]

  *(_OWORD *)&v29[1] = 0LL;
  v2 = *(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 104);
  v27 = v3;
  if ( *v2 == 1314275652 )
  {
    v4 = (__int64)v2 + 274;
  }
  else if ( *v2 == 1094997074 )
  {
    v4 = (__int64)v2 + 482;
  }
  else
  {
    v4 = 98LL;
  }
  Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 32, *(_BYTE *)v4, 0);
  v7 = (unsigned __int64)Srb;
  if ( Srb )
  {
    if ( *(_BYTE *)v4 == 1 )
    {
      v9 = *((unsigned int *)Srb + 13);
      *((_DWORD *)Srb + 5) = 32;
      *((_BYTE *)Srb + v9 + 8) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + v9 + 9) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + v9 + 10) = *(_BYTE *)(a1 + 106);
      *((_DWORD *)Srb + 6) = 524560;
      v6 = *(_QWORD *)(a1 + 24);
      if ( *(_DWORD *)v6 == 1094997074 && (*(_BYTE *)(v6 + 111) & 4) != 0 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        _InterlockedIncrement(*(volatile signed __int32 **)(*(_QWORD *)(v6 + 6168) + 8LL * LockArray_high));
        v11 = **(_QWORD **)(*(_QWORD *)(v6 + 6168) + 8LL * LockArray_high);
        *(_DWORD *)(v7 + 44) = HIDWORD(v11);
      }
      else
      {
        LODWORD(v11) = -1;
      }
      *(_DWORD *)(v7 + 32) = v11;
      *(_QWORD *)(v7 + 64) = 0LL;
      *(_DWORD *)(v7 + 60) = 0;
      *(_QWORD *)(v7 + 80) = 0LL;
      if ( *(_BYTE *)(a1 + 3368) )
      {
        v12 = *(_DWORD *)(a1 + 3388);
      }
      else
      {
        v12 = *(_DWORD *)(a1 + 1392);
        if ( v12 < 0x1E )
        {
          v12 = 30;
        }
      }
      *(_DWORD *)(v7 + 40) = v12;
    }
    else
    {
      *Srb = 88;
      *((_BYTE *)Srb + 2) = 32;
      *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + 7) = *(_BYTE *)(a1 + 106);
      *(_QWORD *)(Srb + 6) = 524560LL;
      *((_BYTE *)Srb + 8) = -1;
      *((_QWORD *)Srb + 3) = 0LL;
      *((_QWORD *)Srb + 6) = 0LL;
      if ( *(_BYTE *)(a1 + 3368) )
      {
        v13 = *(_DWORD *)(a1 + 3388);
      }
      else
      {
        v13 = *(_DWORD *)(a1 + 1392);
        if ( v13 < 0x1E )
        {
          v13 = 30;
        }
      }
      *(_DWORD *)(v7 + 20) = v13;
    }
    v14 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v7, v6, (_IO_STATUS_BLOCK *)&v29[1]);
    v15 = v14;
    if ( v14 )
    {
      Status = RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v14);
      if ( Status >= 0 )
      {
        Status = v15->IoStatus.Status;
      }
      StorFreeSynchronousScsiRequest(v15);
      v18 = *(_QWORD *)(a1 + 24);
      v19 = *(_BYTE *)(v7 + 3);
      if ( v18 )
      {
        v16 = 0LL;
        v17 = 0LL;
        ++*(_DWORD *)(v18 + 5092);
        if ( (v19 & 0x3F) == 1 )
        {
          ++*(_DWORD *)(v18 + 5096);
        }
        else
        {
          *(_BYTE *)(v18 + 5100) = v19;
        }
      }
      v20 = BYTE2(v27);
      v21 = BYTE1(v27);
      if ( (unsigned int)dword_140175178 > 5 )
      {
        v22 = *(_QWORD *)(a1 + 24);
        v32 = 16LL;
        v34 = 16LL;
        v31 = v22 + 5064;
        v33 = a1 + 2104;
        LODWORD(v28) = *(_DWORD *)(v22 + 56);
        v35 = &v28;
        v37 = &v24;
        v39 = &v25;
        v41 = (char *)&v25 + 1;
        v36 = 4LL;
        v24 = v3;
        v38 = 1LL;
        v25 = *(_WORD *)((char *)&v27 + 1);
        v40 = 1LL;
        v42 = 1LL;
        v26 = *(_BYTE *)(v7 + 3);
        v43 = &v26;
        v45 = v29;
        v44 = 1LL;
        v29[0] = 0LL;
        v46 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(v22, (unsigned __int8 *)dword_1401629CB, v17, 0LL, 0xAu, &v30);
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 1) != 0 )
      {
        McTemplateK0quuu_EtwWriteTransfer(v18, v16, v17, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL), v3, v21, v20);
      }
    }
    else
    {
      Status = STATUS_NO_MEMORY;
    }
    ExFreePoolWithTag((PVOID)v7, 'rSaR');
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)Status;
}
