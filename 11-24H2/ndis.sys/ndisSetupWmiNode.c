/*
 * XREFs of ?ndisSetupWmiNode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@KPEAXPEAPEAUtagWNODE_SINGLE_INSTANCE@@@Z
 * Callers:
 *     ?ndisAttachFilterInner@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_DRIVER_BLOCK@@KPEAUNDIS_BIND_FILTER_LINK@@@Z
 *     ?ndisDetachFilterInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyWmiAdapterArrival@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisPnPRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWriteWmiStatusIndication@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEBU_NDIS_STATUS_INDICATION@@HPEBXK@Z
 *     NdisCoDeleteVc
 * Callees:
 *     memmove
 */

void __fastcall ndisSetupWmiNode(
        struct _NDIS_MINIPORT_BLOCK *a1,
        const struct _UNICODE_STRING *a2,
        unsigned int a3,
        __int128 *a4,
        struct tagWNODE_SINGLE_INSTANCE **a5)
{
  unsigned int v7; // eax
  unsigned int v10; // r15d
  unsigned int v11; // edi
  _DWORD *Pool2; // rax
  _DWORD *v13; // rbx
  _DEVICE_OBJECT *DeviceObject; // rcx
  ULONG v15; // eax
  __int128 v16; // xmm0

  v7 = (a2->Length + 9) & 0xFFFFFFF8;
  v10 = v7 + 64;
  v11 = v7 + 64 + a3;
  if ( v11 < 0x40 || v11 < v7 || v11 < a3 )
  {
    *a5 = 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v7 + a3 + 64, '3wDN');
    v13 = Pool2;
    if ( Pool2 )
    {
      DeviceObject = a1->DeviceObject;
      *Pool2 = v11;
      v15 = IoWMIDeviceObjectToProviderId(DeviceObject);
      v13[2] = 1;
      v13[1] = v15;
      v16 = *a4;
      *((_QWORD *)v13 + 2) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      LOWORD(v15) = a2->Length;
      *(_OWORD *)(v13 + 6) = v16;
      v13[11] = 10;
      v13[12] = 64;
      v13[14] = v10;
      v13[15] = a3;
      *((_WORD *)v13 + 32) = v15;
      memmove((char *)v13 + 66, a2->Buffer, a2->Length);
    }
    *a5 = (struct tagWNODE_SINGLE_INSTANCE *)v13;
  }
}
