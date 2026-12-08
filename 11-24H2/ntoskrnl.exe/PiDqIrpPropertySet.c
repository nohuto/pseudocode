/*
 * XREFs of PiDqIrpPropertySet
 * Callers:
 *     PiDqDispatch
 * Callees:
 *     _PnpSetGenericStoreProperty
 *     _PnpValidatePropertyData
 *     ExFreePoolWithTag
 *     Feature_1851932986__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     PiAuDoesClientHaveAccess
 *     PiDqGetPnpObjectType
 *     PiDqOpenObjectRegKey
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlSetObjectProperty
 *     ZwClose
 */

__int64 __fastcall PiDqIrpPropertySet(PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  char v3; // r15
  char v4; // si
  struct _IRP *MasterIrp; // rcx
  NTSTATUS v6; // edi
  __int64 v7; // r10
  int PnpObjectType; // r12d
  unsigned int v9; // eax
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  unsigned int i; // r15d
  __int64 v13; // rsi
  __int64 v15; // [rsp+20h] [rbp-A8h]
  HANDLE v16; // [rsp+50h] [rbp-78h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-70h] BYREF
  __int64 v18; // [rsp+60h] [rbp-68h] BYREF
  PVOID v19; // [rsp+68h] [rbp-60h] BYREF
  _QWORD v20[11]; // [rsp+70h] [rbp-58h] BYREF
  PVOID P; // [rsp+E8h] [rbp+20h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v18 = 0LL;
  Handle = 0LL;
  v16 = 0LL;
  P = 0LL;
  v3 = 0;
  v4 = 0;
  v19 = 0LL;
  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    goto LABEL_36;
  }
  v6 = MesDecodeBufferHandleCreate((__int64)MasterIrp, CurrentStackLocation->Parameters.Create.Options, (__int64)&v18);
  if ( v6 < 0 )
  {
    goto LABEL_37;
  }
  LODWORD(v15) = 2;
  NdrMesTypeDecode3(v18, (__int64)"TP 3\a", (__int64)&off_1400023C0, (__int64)&off_140E07000, v15, (__int64)&P);
  if ( P
    && *((_QWORD *)P + 1)
    && *((_QWORD *)P + 3)
    && *((_DWORD *)P + 4)
    && (PnpObjectType = PiDqGetPnpObjectType(*(_DWORD *)P)) != 0 )
  {
    v6 = PiDqOpenObjectRegKey(0, v7, PnpObjectType, 7u, 0, 0LL, &Handle);
    if ( v6 < 0 )
    {
      goto LABEL_37;
    }
    v9 = *((_DWORD *)P + 4);
    if ( v9 )
    {
      v10 = (_DWORD *)(*((_QWORD *)P + 3) + 20LL);
      v11 = v9;
      do
      {
        if ( !*v10 )
        {
          v3 = 1;
        }
        if ( *v10 == 1 )
        {
          v4 = 1;
        }
        v10 += 12;
        --v11;
      }
      while ( v11 );
    }
    if ( v3 && !PiAuDoesClientHaveAccess(2u) )
    {
      goto LABEL_18;
    }
    if ( !v4 )
    {
      goto LABEL_22;
    }
    if ( !PiAuDoesClientHaveAccess(0x100u) )
    {
LABEL_18:
      v6 = STATUS_ACCESS_DENIED;
      goto LABEL_37;
    }
    v6 = PiDqOpenObjectRegKey(1, *((_QWORD *)P + 1), PnpObjectType, 7u, 1, 0LL, &v16);
    if ( v6 >= 0 )
    {
LABEL_22:
      v6 = PiPnpRtlBeginOperation((__int64 **)&v19);
      if ( v6 >= 0 )
      {
        for ( i = 0; i < *((_DWORD *)P + 4); ++i )
        {
          v13 = *((_QWORD *)P + 3) + 48LL * i;
          if ( *(_DWORD *)(v13 + 20) )
          {
            if ( !(unsigned int)Feature_1851932986__private_IsEnabledDeviceUsageNoInline()
              || (v6 = PnpValidatePropertyData(*(char **)(v13 + 40), *(_DWORD *)(v13 + 36), *(_DWORD *)(v13 + 32)),
                  v6 >= 0) )
            {
              v6 = PnpSetGenericStoreProperty(
                     *(__int64 *)&PiPnpRtlCtx,
                     v16,
                     *(const WCHAR **)(v13 + 24),
                     v13,
                     *(_DWORD *)(v13 + 32),
                     *(void **)(v13 + 40),
                     *(_DWORD *)(v13 + 36));
            }
            if ( v6 >= 0 )
            {
              v20[0] = 0LL;
              v20[1] = *(_QWORD *)(v13 + 24);
              v20[2] = v13;
              PiPnpRtlObjectEventWorker(*((unsigned __int16 **)P + 1), PnpObjectType, 4, (__int64)v20, 1u);
            }
          }
          else
          {
            v6 = PiPnpRtlSetObjectProperty(
                   *(_QWORD **)&PiPnpRtlCtx,
                   *((unsigned __int16 **)P + 1),
                   PnpObjectType,
                   (char *)Handle,
                   *(_QWORD *)(v13 + 24),
                   (const DEVPROPKEY *)v13,
                   *(_DWORD *)(v13 + 32),
                   *(STRSAFE_PCNZWCH *)(v13 + 40),
                   *(_DWORD *)(v13 + 36),
                   0);
          }
          if ( v6 == STATUS_NOT_FOUND )
          {
            v6 = *(_DWORD *)(v13 + 32) != 0 ? 0xC0000225 : 0;
          }
          if ( v6 < 0 )
          {
            break;
          }
        }
      }
    }
  }
  else
  {
LABEL_36:
    v6 = STATUS_INVALID_PARAMETER;
  }
LABEL_37:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v16 )
  {
    ZwClose(v16);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'cprk');
  }
  if ( v18 )
  {
    MesHandleFree();
  }
  if ( v19 )
  {
    PiPnpRtlEndOperation((PVOID **)v19);
  }
  Irp->IoStatus.Status = v6;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)v6;
}
