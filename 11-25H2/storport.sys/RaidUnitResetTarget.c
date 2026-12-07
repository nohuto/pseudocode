/*
 * XREFs of RaidUnitResetTarget
 * Callers:
 *     RaidUnitHierarchicalReset
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     McTemplateK0quu_EtwWriteTransfer
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     StorBuildSynchronousScsiRequest
 *     StorFreeSynchronousScsiRequest
 */

__int64 __fastcall RaidUnitResetTarget(__int64 a1)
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
  __int64 v21; // rcx
  char v23; // [rsp+38h] [rbp-89h] BYREF
  char v24; // [rsp+39h] [rbp-88h] BYREF
  char v25; // [rsp+3Ah] [rbp-87h] BYREF
  int v26; // [rsp+3Ch] [rbp-85h]
  int v27; // [rsp+40h] [rbp-81h] BYREF
  __int64 v28; // [rsp+48h] [rbp-79h] BYREF
  _IO_STATUS_BLOCK v29; // [rsp+50h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+68h] [rbp-59h] BYREF
  __int64 v31; // [rsp+88h] [rbp-39h]
  __int64 v32; // [rsp+90h] [rbp-31h]
  int *v33; // [rsp+98h] [rbp-29h]
  __int64 v34; // [rsp+A0h] [rbp-21h]
  char *v35; // [rsp+A8h] [rbp-19h]
  __int64 v36; // [rsp+B0h] [rbp-11h]
  char *v37; // [rsp+B8h] [rbp-9h]
  __int64 v38; // [rsp+C0h] [rbp-1h]
  char *v39; // [rsp+C8h] [rbp+7h]
  __int64 v40; // [rsp+D0h] [rbp+Fh]
  __int64 *v41; // [rsp+D8h] [rbp+17h]
  __int64 v42; // [rsp+E0h] [rbp+1Fh]

  v29 = 0LL;
  v2 = *(_DWORD **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 104);
  v26 = v3;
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
  Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 19, *(_BYTE *)v4, 0);
  v7 = (unsigned __int64)Srb;
  if ( Srb )
  {
    if ( *(_BYTE *)v4 == 1 )
    {
      v9 = *((unsigned int *)Srb + 13);
      *((_DWORD *)Srb + 5) = 19;
      *((_BYTE *)Srb + v9 + 8) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + v9 + 9) = *(_BYTE *)(a1 + 105);
      *((_BYTE *)Srb + v9 + 10) = 0;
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
      *((_BYTE *)Srb + 2) = 19;
      *((_BYTE *)Srb + 5) = *(_BYTE *)(a1 + 104);
      *((_BYTE *)Srb + 6) = *(_BYTE *)(a1 + 105);
      *(_WORD *)((char *)Srb + 7) = -256;
      *(_QWORD *)(Srb + 6) = 524560LL;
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
    v14 = StorBuildSynchronousScsiRequest(*(_QWORD *)(a1 + 8), v7, v6, &v29);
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
        ++*(_DWORD *)(v18 + 5152);
        if ( (v19 & 0x3F) == 1 )
        {
          ++*(_DWORD *)(v18 + 5156);
        }
        else
        {
          *(_BYTE *)(v18 + 5160) = v19;
        }
      }
      v20 = BYTE1(v26);
      if ( (unsigned int)dword_140175178 > 5 )
      {
        v21 = *(_QWORD *)(a1 + 24);
        v32 = 16LL;
        v31 = v21 + 5064;
        v27 = *(_DWORD *)(v21 + 56);
        v33 = &v27;
        v35 = &v23;
        v37 = &v24;
        v34 = 4LL;
        v23 = v3;
        v36 = 1LL;
        v24 = BYTE1(v26);
        v38 = 1LL;
        v25 = *(_BYTE *)(v7 + 3);
        v39 = &v25;
        v41 = &v28;
        v40 = 1LL;
        v28 = 0LL;
        v42 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(8LL, (unsigned __int8 *)dword_140162AAA, v17, 0LL, 8u, &v30);
      }
      if ( (Microsoft_Windows_StorPortEnableBits & 1) != 0 )
      {
        McTemplateK0quu_EtwWriteTransfer(v18, v16, v17, *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL), v3, v20);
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
