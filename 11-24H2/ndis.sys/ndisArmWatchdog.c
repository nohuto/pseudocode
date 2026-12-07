/*
 * XREFs of ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 * Callers:
 *     ?ndisAllocateArmedWatchdog@@YAPEAUNDISWATCHDOG__@@PEAXK0K_K@Z
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisFDoOidRequestInternal@@YAXPEAX@Z
 *     ?ndisMakeWatchdog@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUNDISWATCHDOG__@@P6AXPEAU1@@Z$1?ndisFreeWatchdog@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@_J$0?0$$T@details@wil@@@details@wil@@@wil@@PEAXK0K_K@Z
 *     ?ndisMRawInvokeOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMReenumerateFailedAdapterInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?WatchdogFromHandle@@YAPEAUNdisWatchdogState@@PEAUNDISWATCHDOG__@@@Z
 */

void __fastcall ndisArmWatchdog(
        struct NDISWATCHDOG__ *a1,
        unsigned int *a2,
        int a3,
        void *a4,
        unsigned int a5,
        unsigned __int64 a6)
{
  unsigned __int8 *v9; // rdx
  struct NDISWATCHDOG__ *v10; // rdi
  int v11; // ecx
  unsigned int *v12; // r8
  __int64 v13; // r8
  _DEVICE_OBJECT *v14; // rcx
  char v15; // al
  unsigned int v16; // eax
  __int64 v17; // rbx
  int v18; // ecx
  ULONG v19; // eax
  unsigned int v20; // edx
  int v21; // ecx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  ULONG SecondsRemaining; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != (struct NDISWATCHDOG__ *)-1LL )
  {
    v10 = WatchdogFromHandle(a1);
    *((_DWORD *)v10 + 50) = 846677070;
    if ( !v9 )
    {
      goto LABEL_10;
    }
    v11 = *v9;
    if ( v11 == 5 )
    {
      v12 = (unsigned int *)*((_QWORD *)v9 + 4);
    }
    else
    {
      v18 = v11 - 17;
      if ( !v18 )
      {
        v12 = a2;
LABEL_6:
        if ( (mem::ReadNoFence<unsigned long,void>(v12 + 30) & 0x100) == 0
          && (v14 = *(_DEVICE_OBJECT **)(v13 + 3832), SecondsRemaining = 0, PoQueryWatchdogTime(v14, &SecondsRemaining)) )
        {
          v19 = SecondsRemaining;
          v20 = 3000;
          if ( SecondsRemaining < 3 )
          {
            v19 = 3;
          }
          v21 = 1000 * v19;
          v22 = a5;
          v23 = v21 - 3000;
          if ( v23 >= 0xBB8 )
          {
            v20 = v23;
          }
          if ( v20 < a5 )
          {
            v22 = v20;
          }
          a5 = v22;
          v15 = 1;
        }
        else
        {
          v15 = 0;
        }
        *((_BYTE *)v10 + 248) = v15;
        goto LABEL_10;
      }
      if ( v18 != 1 )
      {
LABEL_10:
        *((_QWORD *)v10 + 27) = a2;
        *((_QWORD *)v10 + 26) = &ndisGlobalTriageBlock;
        *((_DWORD *)v10 + 51) = a5;
        *((_QWORD *)v10 + 28) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_QWORD *)v10 + 29) = KeGetCurrentThread();
        *((_QWORD *)v10 + 30) = a6;
        v16 = g_ndisWatchdogSequenceNumber;
        *((_QWORD *)v10 + 32) = a4;
        g_ndisWatchdogSequenceNumber = v16 + 1;
        *((_DWORD *)v10 + 41) = v16 + 1;
        v17 = -10000LL * *((unsigned int *)v10 + 51);
        *((_DWORD *)v10 + 48) = a3;
        *((_DWORD *)v10 + 40) = 1;
        KeClearEvent((PRKEVENT)v10 + 7);
        KeSetTimerEx((PKTIMER)v10 + 1, (LARGE_INTEGER)v17, 0, (PKDPC)v10);
        return;
      }
      v12 = (unsigned int *)*((_QWORD *)v9 + 2);
    }
    if ( v12 )
    {
      goto LABEL_6;
    }
    goto LABEL_10;
  }
}
