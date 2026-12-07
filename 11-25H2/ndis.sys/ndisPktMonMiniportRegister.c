/*
 * XREFs of ndisPktMonMiniportRegister
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisPktMonRegisterAllMiniports@@YAXXZ
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ndisMDereferenceIfBlock@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMReferenceIfBlock@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     __security_check_cookie
 *     PktMonClientAddEdge
 *     PktMonClientComponentRegister
 *     PktMonClientComponentUnregister
 *     PktMonClientSetCompProperty
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisPktMonMiniportRegister(struct _NDIS_MINIPORT_BLOCK *a1)
{
  int *p_MiniportMediaType; // r14
  int v3; // r8d
  __int64 v4; // r10
  _UNICODE_STRING *p_ImageName; // rdx
  unsigned int v6; // ebx
  unsigned __int16 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  _NDIS_IF_BLOCK *IfBlock; // r8
  unsigned __int16 Length; // r9
  char v13[8]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v15[2]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  int v17; // [rsp+70h] [rbp-10h]

  p_MiniportMediaType = (int *)&a1->MiniportMediaType;
  v17 = *(_DWORD *)L"r";
  v15[1] = &v16;
  v14[1] = L"netadaptercx.sys";
  v16 = *(_QWORD *)L"Upper";
  v15[0] = 786442LL;
  v14[0] = 2228256LL;
  v13[0] = 1;
  if ( (mem::ReadNoFence<unsigned long,void>(&a1->Flags) & 0x80u) == 0LL )
  {
    p_ImageName = &a1->DriverHandle->ImageName;
  }
  else
  {
    p_ImageName = (_UNICODE_STRING *)v14;
  }
  v6 = PktMonClientComponentRegister((__int64)&a1->PktMonComp, (__int64)p_ImageName, v4, 2LL, v3);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 15;
LABEL_28:
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        v7,
        (LPGUID)&WPP_b67d52e016e53df42fe58c4d7d12b5af_Traceguids,
        a1,
        v6);
      goto LABEL_29;
    }
    goto LABEL_29;
  }
  v6 = PktMonClientSetCompProperty((__int64)&a1->PktMonComp, 9, (__int64)v13, 1u);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 16;
      goto LABEL_28;
    }
LABEL_29:
    PktMonClientComponentUnregister((__int64 *)&a1->PktMonComp);
    return v6;
  }
  v6 = PktMonClientSetCompProperty((__int64)&a1->PktMonComp, 1, (__int64)&a1->IfIndex, 4u);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 17;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  v6 = PktMonClientSetCompProperty((__int64)&a1->PktMonComp, 4, (__int64)&a1->InterfaceGuid, 0x10u);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 18;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  v6 = PktMonClientSetCompProperty((__int64)&a1->PktMonComp, 5, (__int64)p_MiniportMediaType, 4u);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 19;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  if ( ndisMReferenceIfBlock(a1, 0x1Bu) )
  {
    IfBlock = a1->IfBlock;
    Length = IfBlock->ifPhysAddress.Length;
    if ( Length )
    {
      v6 = PktMonClientSetCompProperty((__int64)&a1->PktMonComp, 6, (__int64)IfBlock->ifPhysAddress.Address, Length);
    }
    ndisMDereferenceIfBlock(a1, 0x1Bu);
    if ( v6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 20;
        goto LABEL_28;
      }
      goto LABEL_29;
    }
  }
  v6 = PktMonClientAddEdge(
         (__int64)&a1->PktMonComp,
         (__int64)v15,
         v8,
         v9,
         *p_MiniportMediaType,
         (__int64)&a1->PktMonEdge);
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 21;
      goto LABEL_28;
    }
    goto LABEL_29;
  }
  return v6;
}
