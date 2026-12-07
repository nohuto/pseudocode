/*
 * XREFs of IppHandleAddressLifetimeTimeout
 * Callers:
 *     IppAddressSetTimeout
 *     IppCommitSetAllLocalAddressParameters
 *     IppDadComplete
 *     Ipv6pResetAutoConfiguredAddresses
 *     Ipv6pUpdateLifetimeForAutoConfiguredAddress
 * Callees:
 *     IppCreateLocalTemporaryAddress
 *     IppDereferenceLocalAddress
 *     IppInvalidateDestinationCache
 *     IppIsInterfaceAoacDormant
 *     IppNotifyAddressChange
 *     IppRefreshAddressLifetimes
 *     IppRemoveLocalAddressUnderLock
 *     IppStartUnicastAddressTimer
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qqq_EtwWriteTransfer
 *     TcpipPowerQueryPowerPolicy
 *     TtStopTimer
 */

void __fastcall IppHandleAddressLifetimeTimeout(__int64 a1, unsigned int a2)
{
  __int64 *v2; // rdi
  __int64 v5; // r13
  _QWORD *v6; // rdx
  _BYTE *v7; // rsi
  int PowerPolicy; // r12d
  char v9; // cl
  _DWORD *v10; // rbp
  _DWORD *v11; // r14
  __int16 v12; // ax
  __int64 v13; // r9
  unsigned int v14; // ecx
  _QWORD **v15; // rcx
  _DWORD *v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // r9d
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  v23 = 0LL;
  if ( *(_WORD *)(a1 + 136) )
  {
    return;
  }
  v6 = (_QWORD *)(a1 + 112);
  if ( (_QWORD *)*v6 != v6 )
  {
    TtStopTimer(v2[87], (__int64)v6);
  }
  IppRefreshAddressLifetimes(a2, (_DWORD *)a1, 15);
  v7 = (_BYTE *)(a1 + 60);
  PowerPolicy = TcpipPowerQueryPowerPolicy();
  v9 = *(_BYTE *)(a1 + 60);
  v10 = (_DWORD *)(a1 + 176);
  if ( v9 == 68 )
  {
    if ( *v10 )
    {
      v11 = (_DWORD *)(a1 + 176);
      goto LABEL_7;
    }
  }
  else
  {
    v11 = (_DWORD *)(a1 + 176);
    if ( v9 != 69 || *v10 > *(_DWORD *)(v5 + 19832) )
    {
      goto LABEL_7;
    }
    v7 = (_BYTE *)(a1 + 60);
  }
  v11 = (_DWORD *)(a1 + 176);
  if ( PowerPolicy != 1 || TcpipPowerEnteredLowPowerState || IppIsInterfaceAoacDormant((__int64)v2) )
  {
    *((_BYTE *)v2 + 396) |= 8u;
    *v10 += 7200;
    *(_DWORD *)(a1 + 172) += 7200;
    if ( (unk_1402338A2 & 4) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_GLOBAL_POWER_POLICY_REQUEST_RS,
        &MICROSOFT_TCPIP_PROVIDER,
        *((_DWORD *)v2 + 2),
        2,
        PowerPolicy);
    }
    IppStartUnicastAddressTimer((__int64)v2, a1, a2, 7200);
    return;
  }
LABEL_7:
  if ( *v7 == 69 )
  {
    v12 = *(_WORD *)(a1 + 56);
    if ( (v12 & 4) == 0 )
    {
      v13 = (unsigned int)*v11;
      v14 = *(_DWORD *)(v5 + 19832);
      if ( (unsigned int)v13 > v14 )
      {
        if ( (_DWORD)v13 != -1 )
        {
          IppStartUnicastAddressTimer((__int64)v2, a1, a2, v13 - v14);
        }
        return;
      }
      v15 = *(_QWORD ***)(a1 + 16);
      v16 = *(_DWORD **)(a1 + 192);
      *(_WORD *)(a1 + 56) = v12 | 4;
      if ( (int)IppCreateLocalTemporaryAddress(*v15, v2, v16, v13, (__int64)&v23) >= 0 )
      {
        IppDereferenceLocalAddress(v23);
      }
    }
  }
  v17 = *(_DWORD *)(a1 + 104);
  if ( *v11 )
  {
    if ( v17 == 3 )
    {
      *(_DWORD *)(a1 + 104) = 4;
      IppTraceDadStateChangeEvent(a1, 3, 4, 0);
      IppNotifyAddressChange(a1, 0, 2);
      IppInvalidateDestinationCache(*v2, v21, v22);
    }
    v20 = *(_DWORD *)(a1 + 176);
  }
  else
  {
    if ( v17 == 4 )
    {
      *(_DWORD *)(a1 + 104) = 3;
      IppTraceDadStateChangeEvent(a1, 4, 3, 0);
      IppNotifyAddressChange(a1, 0, 4);
      IppInvalidateDestinationCache(*v2, v18, v19);
    }
    v20 = *(_DWORD *)(a1 + 172);
    if ( !v20 )
    {
      IppRemoveLocalAddressUnderLock(a1, 0);
      return;
    }
  }
  if ( v20 != -1 )
  {
    IppStartUnicastAddressTimer((__int64)v2, a1, a2, v20);
  }
}
