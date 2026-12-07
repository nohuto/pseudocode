/*
 * XREFs of RaUnitAtaPassThroughIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_AtaOutOfBoundAccessFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pd_EtwWriteTransfer
 *     PortPassThroughBuildIrpEx
 *     PortPassThroughFreeIrpEx
 *     RaidAllocatePool
 *     RaidAllocateSrb
 *     RaSendIrpSynchronous
 *     RaUnitAtaPassThroughMarshalResults
 *     RaUnitAtaPassThroughValidateInput
 *     RaUnitSetAtaPassThroughCdb
 */

__int64 __fastcall RaUnitAtaPassThroughIoctl(__int64 a1, _IRP *a2, char a3)
{
  __int64 v3; // rax
  _WORD *v4; // r13
  _IRP *v6; // r14
  __int64 v7; // rcx
  int Status; // edi
  _IRP *MasterIrp; // rdi
  _IRP *v12; // rbx
  _IRP *v13; // rcx
  __int128 v14; // xmm0
  __int64 v15; // xmm1_8
  __int64 MdlAddress_low; // rdx
  __int64 v17; // rcx
  unsigned int v18; // eax
  ULONG *p_MdlAddress; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  unsigned int v22; // eax
  KPROCESSOR_MODE RequestorMode; // al
  PIRP v24; // r12
  _WORD *Srb; // rbx
  char v26; // cl
  int v27; // ecx
  __int64 v28; // rcx
  char *v29; // rax
  _BYTE *v30; // rdx
  int v31; // ecx
  int MdlAddress; // eax
  _IRP *v33; // rcx
  __int64 v34; // rcx
  __int64 AccessMode; // [rsp+20h] [rbp-69h]
  PVOID P; // [rsp+58h] [rbp-31h]
  GUID Guid; // [rsp+60h] [rbp-29h] BYREF
  __int128 v40; // [rsp+70h] [rbp-19h] BYREF
  __int128 v41; // [rsp+80h] [rbp-9h]
  __int128 v42; // [rsp+90h] [rbp+7h]

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0LL;
  P = 0LL;
  *(_QWORD *)&Guid.Data1 = 0LL;
  v6 = 0LL;
  v7 = *(_QWORD *)(v3 + 608);
  v40 = 0LL;
  LODWORD(v3) = *(_DWORD *)(v7 + 184);
  v41 = 0LL;
  v42 = 0LL;
  if ( (v3 & 2) == 0 && (*(_BYTE *)(a1 + 506) & 0x10) == 0 )
  {
    Status = -1073741808;
    goto LABEL_72;
  }
  Status = RaUnitAtaPassThroughValidateInput(a1, a2, a3);
  if ( Status < 0 )
  {
    goto LABEL_72;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v12 = MasterIrp;
  if ( IoIs32bitProcess(a2) )
  {
    v13 = a2->AssociatedIrp.MasterIrp;
    MasterIrp = (_IRP *)&v40;
    v14 = *(_OWORD *)&v13->Type;
    *((_QWORD *)&v42 + 1) = v13->ThreadListEntry.Flink;
    v15 = *(_QWORD *)&v13->Flags;
    *(_QWORD *)&v42 = v13->AssociatedIrp.MasterIrp;
    *((_QWORD *)&v41 + 1) = *(&v13->Flags + 1);
    v40 = v14;
    *(_QWORD *)&v41 = v15;
  }
  if ( DisableIEEE1667
    && ((BYTE6(MasterIrp->ThreadListEntry.Blink) - 92) & 0xFD) == 0
    && LOBYTE(MasterIrp->ThreadListEntry.Blink) == 0xEE )
  {
    Status = -1073741637;
    goto LABEL_72;
  }
  if ( (unsigned int)Feature_Servicing_AtaOutOfBoundAccessFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (MasterIrp->Size & 6) != 0 )
    {
      MdlAddress_low = LODWORD(MasterIrp->MdlAddress);
      if ( (_DWORD)MdlAddress_low )
      {
        v6 = MasterIrp->AssociatedIrp.MasterIrp;
        if ( !a3 )
        {
          v6 = (_IRP *)((char *)v6 + (_QWORD)v12);
        }
        v17 = *(_QWORD *)(a1 + 24);
        if ( *(_BYTE *)(v17 + 4370) )
        {
          v18 = *(_DWORD *)(v17 + 892);
          if ( *(_DWORD *)(v17 + 412) < v18 )
          {
            v18 = *(_DWORD *)(v17 + 412);
          }
        }
        else
        {
          v18 = *(_DWORD *)(v17 + 412);
        }
        if ( (unsigned int)MdlAddress_low > *(_DWORD *)(v17 + 408)
          || (unsigned int)((MdlAddress_low + (unsigned __int64)((unsigned __int16)v6 & 0xFFF) + 4095) >> 12) > v18 )
        {
LABEL_23:
          Status = -1073741811;
          goto LABEL_72;
        }
      }
    }
    p_MdlAddress = (ULONG *)&MasterIrp->MdlAddress;
  }
  else
  {
    p_MdlAddress = (ULONG *)&MasterIrp->MdlAddress;
    v20 = LODWORD(MasterIrp->MdlAddress);
    if ( (_DWORD)v20 )
    {
      v6 = MasterIrp->AssociatedIrp.MasterIrp;
      if ( !a3 )
      {
        v6 = (_IRP *)((char *)v6 + (_QWORD)v12);
      }
      v21 = *(_QWORD *)(a1 + 24);
      if ( *(_BYTE *)(v21 + 4370) )
      {
        v22 = *(_DWORD *)(v21 + 892);
        if ( *(_DWORD *)(v21 + 412) < v22 )
        {
          v22 = *(_DWORD *)(v21 + 412);
        }
      }
      else
      {
        v22 = *(_DWORD *)(v21 + 412);
      }
      if ( (unsigned int)v20 > *(_DWORD *)(v21 + 408)
        || (unsigned int)((v20 + (unsigned __int64)((unsigned __int16)v6 & 0xFFF) + 4095) >> 12) > v22 )
      {
        goto LABEL_23;
      }
    }
  }
  if ( a3 )
  {
    RequestorMode = a2->RequestorMode;
  }
  else
  {
    RequestorMode = 0;
  }
  v24 = PortPassThroughBuildIrpEx(
          *(_QWORD *)(a1 + 8),
          v6,
          *p_MdlAddress,
          MasterIrp->Size & 2,
          RequestorMode,
          a2,
          0,
          0LL,
          0,
          0LL);
  if ( v24 )
  {
    Srb = RaidAllocateSrb(*(PVOID *)(a1 + 8), 0, *(_BYTE *)(*(_QWORD *)(a1 + 24) + 482LL), 1);
    if ( Srb && (P = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x4FuLL, 0x4E536152u, *(void **)(a1 + 8))) != 0LL )
    {
      v26 = *(_BYTE *)(*(_QWORD *)(a1 + 24) + 482LL);
      *((_BYTE *)Srb + 3) = 0;
      if ( v26 == 1 )
      {
        *((_DWORD *)Srb + 5) = 0;
        v4 = Srb;
        if ( (MasterIrp->Size & 2) != 0 )
        {
          *((_DWORD *)Srb + 6) |= 0x40u;
        }
        if ( (MasterIrp->Size & 4) != 0 )
        {
          *((_DWORD *)Srb + 6) |= 0x80u;
        }
        v27 = *((_DWORD *)Srb + 6) | 0x100;
        *((_DWORD *)Srb + 6) = v27;
        if ( (*(_BYTE *)(a1 + 505) & 0x10) == 0 )
        {
          v27 |= 0x80000u;
        }
        *((_DWORD *)Srb + 6) = v27 | 0x2000000;
        v28 = *((unsigned int *)Srb + 13);
        *((_DWORD *)Srb + 15) = MasterIrp->MdlAddress;
        *((_QWORD *)Srb + 8) = v6;
        *((_QWORD *)Srb + 10) = v24;
        *((_DWORD *)Srb + 10) = HIDWORD(MasterIrp->MdlAddress);
        *((_BYTE *)Srb + v28 + 8) = *((_BYTE *)&MasterIrp->Size + 2);
        *((_BYTE *)Srb + v28 + 9) = *((_BYTE *)&MasterIrp->Size + 3);
        *((_BYTE *)Srb + v28 + 10) = *((_BYTE *)&MasterIrp->Size + 4);
        v29 = (char *)Srb + *((unsigned int *)Srb + 30);
        *(_QWORD *)&Guid.Data1 = v29;
        *((_QWORD *)v29 + 2) = P;
        v30 = v29 + 24;
        *(_DWORD *)v29 = 64;
        *((_DWORD *)v29 + 1) = 32;
        *(_WORD *)(v29 + 9) = 4175;
      }
      else
      {
        *Srb = 88;
        *((_BYTE *)Srb + 2) = 0;
        *((_BYTE *)Srb + 5) = *((_BYTE *)&MasterIrp->Size + 2);
        *((_BYTE *)Srb + 6) = *((_BYTE *)&MasterIrp->Size + 3);
        *((_BYTE *)Srb + 7) = *((_BYTE *)&MasterIrp->Size + 4);
        *((_BYTE *)Srb + 10) = 16;
        if ( (MasterIrp->Size & 2) != 0 )
        {
          *((_DWORD *)Srb + 3) |= 0x40u;
        }
        if ( (MasterIrp->Size & 4) != 0 )
        {
          *((_DWORD *)Srb + 3) |= 0x80u;
        }
        v31 = *((_DWORD *)Srb + 3) | 0x100;
        *((_DWORD *)Srb + 3) = v31;
        if ( (*(_BYTE *)(a1 + 505) & 0x10) == 0 )
        {
          v31 |= 0x80000u;
        }
        *((_DWORD *)Srb + 3) = v31 | 0x2000000;
        MdlAddress = (int)MasterIrp->MdlAddress;
        *((_QWORD *)Srb + 4) = P;
        v30 = Srb + 36;
        *((_DWORD *)Srb + 4) = MdlAddress;
        *((_QWORD *)Srb + 3) = v6;
        *((_BYTE *)Srb + 11) = 79;
        *((_QWORD *)Srb + 6) = v24;
        *((_DWORD *)Srb + 5) = HIDWORD(MasterIrp->MdlAddress);
      }
      RaUnitSetAtaPassThroughCdb((__int64)MasterIrp, v30);
      v24->Tail.Overlay.CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)Srb;
      RaSendIrpSynchronous(*(PDEVICE_OBJECT *)(a1 + 8), v24);
      RaUnitAtaPassThroughMarshalResults((__int64)Srb, (unsigned __int16 *)MasterIrp, a3, (__int64)&a2->IoStatus);
      if ( IoIs32bitProcess(a2) )
      {
        v33 = a2->AssociatedIrp.MasterIrp;
        *(_OWORD *)&v33->Type = *(_OWORD *)&MasterIrp->Type;
        *(_QWORD *)&v33->Flags = *(_QWORD *)&MasterIrp->Flags;
        v33->ThreadListEntry.Flink = MasterIrp->ThreadListEntry.Blink;
        v33->AssociatedIrp.MasterIrp = (_IRP *)MasterIrp->ThreadListEntry.Flink;
      }
      Status = a2->IoStatus.Status;
    }
    else
    {
      Status = -1073741801;
    }
    PortPassThroughFreeIrpEx(v24);
    if ( Srb )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 'NSaR');
      }
      if ( *((_BYTE *)Srb + 2) == 40 )
      {
        if ( !v4 )
        {
          v4 = Srb;
        }
        if ( *(_QWORD *)&Guid.Data1 )
        {
          *(_QWORD *)(*(_QWORD *)&Guid.Data1 + 16LL) = 0LL;
        }
        *((_QWORD *)v4 + 10) = 0LL;
        *((_QWORD *)v4 + 13) = 0LL;
      }
      else
      {
        *((_QWORD *)Srb + 4) = 0LL;
        *((_QWORD *)Srb + 6) = 0LL;
        *((_QWORD *)Srb + 7) = 0LL;
      }
      ExFreePoolWithTag(Srb, 'rSaR');
    }
  }
  else
  {
    Status = -1073741801;
  }
LABEL_72:
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_140176522 & 8) != 0 )
    {
      LODWORD(AccessMode) = Status;
      McTemplateK0pd_EtwWriteTransfer(v34, &EventNonReadWriteRequestComplete, &Guid, a2, AccessMode);
    }
  }
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  return (unsigned int)Status;
}
