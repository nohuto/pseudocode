/*
 * XREFs of ?ndisWriteWmiStatusIndication@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEBU_NDIS_STATUS_INDICATION@@HPEBXK@Z
 * Callers:
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ndisCoIndicateStatusInternal
 * Callees:
 *     ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisWriteWmiStatusIndication(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const struct _UNICODE_STRING *a2,
        const struct _NDIS_STATUS_INDICATION *a3,
        unsigned int a4,
        int *Src,
        unsigned int Size)
{
  unsigned int Flags; // eax
  const struct _NDIS_STATUS_INDICATION *v8; // r10
  bool v11; // r8
  _NDIS_GUID *pNdisGuidMap; // r9
  unsigned int i; // eax
  unsigned int v14; // edx
  int v15; // ecx
  size_t v16; // rbx
  int *v17; // r15
  unsigned int v18; // ebp
  unsigned int v19; // esi
  int v20; // esi
  __int64 v21; // rcx
  PVOID v22; // rdi
  NTSTATUS v23; // ebx
  __int64 result; // rax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int64 v26; // rcx
  _NDIS_GUID *v27; // rcx
  unsigned int *v28; // r14
  _DWORD *v29; // r14
  wchar_t **p_Buffer; // rsi
  unsigned int v31; // eax
  int v32; // [rsp+40h] [rbp-58h] BYREF
  _NDIS_GUID *v33; // [rsp+48h] [rbp-50h] BYREF
  PVOID WnodeEventItem; // [rsp+50h] [rbp-48h] BYREF
  bool v35; // [rsp+A0h] [rbp+8h]

  Flags = a1->Flags;
  WnodeEventItem = 0LL;
  v32 = 0;
  v8 = a3;
  v33 = 0LL;
  if ( (Flags & 0x100) != 0 )
  {
    return 0LL;
  }
  v11 = a4 - 1073807371 <= 1;
  v35 = v11;
  if ( (a1->Flags & 0x80u) != 0 )
  {
    CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(a1);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _NDIS_GUID **))CxBlockFromMiniport->Chars.EvtCxGetWmiEventGuid)(
               *(_QWORD *)(v26 + 24),
               a4,
               &v33);
    v14 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    pNdisGuidMap = v33;
    v11 = v35;
    v8 = a3;
LABEL_10:
    if ( !pNdisGuidMap )
    {
      return v14;
    }
    v15 = pNdisGuidMap->Flags;
    if ( v15 >= 0 || (v8->Flags & 1) != 0 )
    {
      return v14;
    }
    v16 = 0LL;
    v17 = Src;
    if ( Src )
    {
      v16 = Size;
    }
    v18 = v16 + 4;
    if ( (v15 & 0x10) == 0 )
    {
      v18 = v16;
    }
    v19 = v18;
    if ( (v15 & 0x200) != 0 )
    {
      v20 = a1->MiniportName.Length + 46;
    }
    else
    {
      if ( !v11 )
      {
LABEL_20:
        ndisSetupWmiNode(a1, a2, v19, (__int128 *)pNdisGuidMap, (struct tagWNODE_SINGLE_INSTANCE **)&WnodeEventItem);
        v22 = WnodeEventItem;
        if ( WnodeEventItem )
        {
          v27 = v33;
          v28 = (unsigned int *)((char *)WnodeEventItem + *((unsigned int *)WnodeEventItem + 14));
          if ( (v33->Flags & 0x200) != 0 )
          {
            *v28 = v19 - 4;
            v29 = v28 + 1;
            *v29 = 2621699;
            v29[1] = a1->IfIndex;
            *((_QWORD *)v29 + 1) = a1->NetLuid.Value;
            v29[6] = a3->PortNumber;
            if ( a3->DestinationHandle == &ndisIntReqWmi )
            {
              *((_QWORD *)v29 + 2) = a3->RequestId;
            }
            p_Buffer = &a1->MiniportName.Buffer;
            v29[7] = a1->MiniportName.Length;
            v29[8] = v18 + 40;
            memmove((char *)v29 + v18 + 40, a1->MiniportName.Buffer, a1->MiniportName.Length);
            v27 = v33;
            v28 = v29 + 10;
          }
          else
          {
            p_Buffer = &a1->MiniportName.Buffer;
          }
          v31 = v27->Flags;
          if ( (_DWORD)v16 )
          {
            if ( (v31 & 0x10) != 0 )
            {
              *v28++ = (unsigned int)v16 / v27->Size;
            }
            else if ( a4 == 1073807384 && (a3->Flags & 4) != 0 )
            {
              v32 = 3;
              v17 = &v32;
              v16 = 4LL;
              p_Buffer = &a1->MiniportName.Buffer;
            }
            memmove(v28, v17, v16);
            v28 = (unsigned int *)((char *)v28 + v16);
          }
          else if ( (v31 & 0x10) != 0 )
          {
            *v28++ = 0;
          }
          if ( v35 )
          {
            memmove(v28, *p_Buffer, a1->MiniportName.Length);
          }
          v23 = IoWMIWriteEvent(v22);
          if ( v23 >= 0 )
          {
            return (unsigned int)v23;
          }
        }
        else
        {
          v23 = STATUS_INSUFFICIENT_RESOURCES;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0x18u,
            0x37u,
            (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
            a1,
            v23);
        }
        if ( (byte_140120101 & 0x10) != 0 )
        {
          McTemplateK0qqq_EtwWriteTransfer(v21, &IoWMIWriteEventFailed, &a1->InterfaceGuid, v23, 3, 0);
        }
        if ( v22 )
        {
          ExFreePoolWithTag(v22, 0);
        }
        return (unsigned int)v23;
      }
      v20 = a1->MiniportName.Length + 2;
    }
    v19 = v18 + v20;
    goto LABEL_20;
  }
  pNdisGuidMap = a1->pNdisGuidMap;
  if ( pNdisGuidMap )
  {
    for ( i = 0; i < a1->cNdisGuidMap; ++i )
    {
      if ( (pNdisGuidMap->Flags & 2) != 0 && pNdisGuidMap->Oid == a4 )
      {
        v33 = pNdisGuidMap;
        v14 = 0;
        goto LABEL_10;
      }
      ++pNdisGuidMap;
    }
  }
  return 3221225473LL;
}
