/*
 * XREFs of IppDadFailed
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 * Callees:
 *     _guard_dispatch_icall
 *     IppCreateLocalTemporaryAddress
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDereferenceLocalAddress
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppNotifyLinkLocalAddressChange
 *     IppRandomIdentifiersSupported
 *     IppRandomizeIdentifier
 *     IppRemoveLocalAddressUnderLock
 *     IppResetAllMulticastGroups
 *     IppRestartLinkLocalAddressConfiguration
 *     IppScheduleActiveReferenceProcessing
 *     IppTraceDadStateChangeEvent
 *     IppUnAddressInterfaceUnderLock
 *     McTemplateK0qqqbr2_EtwWriteTransfer
 *     TtStopTimer
 */

void __fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  unsigned int v6; // ebp
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int (__fastcall *v17)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 *); // r10
  _QWORD *v18; // rdx
  __int64 v19; // r8
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF
  __int64 v23; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  v22 = 0LL;
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) == 0 )
  {
    return;
  }
  ++*((_DWORD *)v2 + 122);
  v6 = *(_DWORD *)(a1 + 168) + 1;
  if ( *(int *)(a1 + 104) >= 3 )
  {
    v7 = *((_DWORD *)v2 + 146) - 1;
    *((_DWORD *)v2 + 146) = v7;
    if ( *(_BYTE *)(a1 + 60) != 36 && !v7 )
    {
      IppRestartLinkLocalAddressConfiguration((__int64)v2);
    }
    IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
    IppInvalidateDestinationCache(*v2, v8, v9);
  }
  IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
  v12 = (_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 2;
  *(_WORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  if ( (_QWORD *)*v12 != v12 )
  {
    TtStopTimer(v2[87], (__int64)v12);
  }
  v13 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v13 != v13 )
  {
    TtStopTimer(v2[88], (__int64)v13);
  }
  if ( *(_BYTE *)(a1 + 60) != 36 )
  {
    if ( (*(_DWORD *)(a1 + 60) & 0xF0) != 0x40 )
    {
      IppNotifyAddressChange(a1, 0, 3);
      return;
    }
    v14 = (unsigned int)((int)(*(_DWORD *)(a1 + 60) << 28) >> 28);
    if ( (_DWORD)v14 == 5 )
    {
      v15 = *(_QWORD *)(a1 + 192);
      if ( *((_DWORD *)v2 + 122) >= *(_DWORD *)(v5 + 19828) )
      {
        if ( (int *)v5 == &Ipv4Global )
        {
          if ( (unk_1402338AE & 1) != 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(v14, v15, v10, *((_DWORD *)v2 + 2), ***(_DWORD ***)(v15 + 16), 0, 0LL);
          }
        }
        else if ( (unk_1402338AE & 1) != 0 )
        {
          McTemplateK0qqqbr2_EtwWriteTransfer(
            **(_QWORD **)(v15 + 16),
            v15,
            v10,
            *((_DWORD *)v2 + 2),
            0,
            16,
            **(_QWORD **)(v15 + 16));
        }
        goto LABEL_38;
      }
      *((_DWORD *)v2 + 141) = 0;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), v2, (_DWORD *)v15, v11, (__int64)&v22) < 0 )
      {
LABEL_38:
        IppRemoveLocalAddressUnderLock(a1, 0);
        return;
      }
      v16 = v22;
    }
    else
    {
      if ( (_DWORD)v14 != 4 )
      {
        goto LABEL_38;
      }
      if ( !*(_QWORD *)(v5 + 144) )
      {
        goto LABEL_38;
      }
      if ( !IppRandomIdentifiersSupported(v5, (__int64)v2) )
      {
        goto LABEL_38;
      }
      if ( v6 >= *(_DWORD *)(v5 + 19768) )
      {
        goto LABEL_38;
      }
      v18 = *(_QWORD **)(a1 + 16);
      v19 = *(unsigned int *)(a1 + 188);
      v21 = *(_DWORD *)(a1 + 176);
      v20 = *(_DWORD *)(a1 + 172);
      v23 = 0LL;
      if ( v17(v2, *v18, v19, v6, v20, v21, a1 + 204, &v23) < 0 )
      {
        goto LABEL_38;
      }
      v16 = v23;
    }
    IppDereferenceLocalAddress(v16);
    goto LABEL_38;
  }
  if ( IppRandomIdentifiersSupported(v5, (__int64)v2)
    && ((__int64 *)v5 == &Ipv6Global || IppRandomizeIdentifier((__int64)v2))
    && v6 < *(_DWORD *)(v5 + 19768) )
  {
    IppRemoveLocalAddressUnderLock(a1, 0);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 104))(v2, v6);
    if ( (int *)v5 == &Ipv4Global )
    {
      IppNotifyLinkLocalAddressChange((__int64)v2);
    }
  }
  else if ( (int *)v5 != &Ipv4Global )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 392LL) |= 1u;
    IppResetAllMulticastGroups(*(__int64 **)(a1 + 8));
    IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
  }
}
