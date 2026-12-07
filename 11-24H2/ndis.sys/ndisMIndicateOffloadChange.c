/*
 * XREFs of ?ndisMIndicateOffloadChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KPEAXK@Z
 * Callers:
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_LLq
 */

char __fastcall ndisMIndicateOffloadChange(struct _NDIS_MINIPORT_BLOCK *a1, int a2, _WORD *a3, unsigned int a4)
{
  char v5; // bp
  __int64 v9; // r8
  _NDIS_MINIPORT_OFFLOAD *Offload; // rcx
  unsigned int v11; // eax
  size_t v12; // rdi
  int v13; // ebp
  char v14; // r14
  _NDIS_MINIPORT_OFFLOAD *v15; // rcx
  unsigned int Flags; // eax
  unsigned int v17; // eax
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  NewIrql = 0;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  Offload = a1->Offload;
  if ( Offload )
  {
    if ( a4 >= 0x70 && *(_BYTE *)a3 == 0xA7 )
    {
      v11 = (unsigned __int16)a3[1];
      if ( (unsigned __int16)v11 >= 0x70u )
      {
        if ( *((_BYTE *)a3 + 1) )
        {
          if ( v11 <= a4 )
          {
            v12 = 220LL;
            v13 = (a1->DeviceFlags & 2) != 0 ? -7 : -1;
            if ( a2 == 1073872902 )
            {
              memset(&Offload->MiniportCurrentConfig, 0, sizeof(Offload->MiniportCurrentConfig));
              if ( a3[1] < 0xDCu )
              {
                v12 = (unsigned __int16)a3[1];
              }
              memmove(&a1->Offload->MiniportCurrentConfig, a3, v12);
              a1->Offload->MiniportCurrentConfig.Flags &= v13;
            }
            else
            {
              v14 = Offload->MiniportHardwareCapabilities.Flags & 1;
              memset(&Offload->MiniportHardwareCapabilities, 0, sizeof(Offload->MiniportHardwareCapabilities));
              if ( a3[1] < 0xDCu )
              {
                v12 = (unsigned __int16)a3[1];
              }
              memmove(&a1->Offload->MiniportHardwareCapabilities, a3, v12);
              v15 = a1->Offload;
              Flags = v15->MiniportHardwareCapabilities.Flags;
              if ( v14 )
              {
                v17 = Flags | 1;
              }
              else
              {
                v17 = Flags & 0xFFFFFFFE;
              }
              v15->MiniportHardwareCapabilities.Flags = v17;
              a1->Offload->MiniportHardwareCapabilities.Flags &= v13;
            }
            v5 = 1;
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_LLq(
              WPP_GLOBAL_Control->AutoLogContext,
              112LL,
              v9,
              0xCu,
              (LPGUID)&WPP_f3d30eb90b8e3b9a625ef36c70181564_Traceguids,
              (unsigned __int16)a3[1],
              a4,
              a1);
          }
        }
      }
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
  return v5;
}
