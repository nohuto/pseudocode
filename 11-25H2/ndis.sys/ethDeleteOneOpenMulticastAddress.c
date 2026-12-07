/*
 * XREFs of ?ethDeleteOneOpenMulticastAddress@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAE1@Z
 * Callers:
 *     ?ndisSetOpenEthAddDeleteMulticast@@YAEPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAH@Z
 * Callees:
 *     memmove
 *     WPP_RECORDER_SF_DL
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ethDeleteOneOpenMulticastAddress(
        struct _NDIS_OPEN_BLOCK *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 NumAddresses; // r9
  __int64 v7; // rdi
  int v8; // eax
  unsigned __int8 *MCastAddress; // rcx
  _ETH_MULTICAST_WRAPPER *MCastAddressBuf; // rdx
  unsigned int RefCount; // r8d
  unsigned int v12; // eax
  unsigned int OldNumAddresses; // ecx
  __int64 v15; // [rsp+28h] [rbp-30h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xBu,
      (LPGUID)&WPP_e414b6904fca3a214ba3367950cb0e83_Traceguids,
      a1);
  }
  NumAddresses = a1->NumAddresses;
  v7 = 0LL;
  *a3 = 1;
  v8 = 1;
  if ( (_DWORD)NumAddresses )
  {
    MCastAddress = a1->MCastAddressBuf->MCastAddress;
    while ( *(_DWORD *)(MCastAddress + 2) != *(_DWORD *)(a2 + 2) || *(_WORD *)MCastAddress != *(_WORD *)a2 )
    {
      v7 = (unsigned int)(v7 + 1);
      MCastAddress += 12;
      v8 = 1;
      if ( (unsigned int)v7 >= (unsigned int)NumAddresses )
      {
        goto LABEL_10;
      }
    }
    v8 = 0;
  }
LABEL_10:
  if ( v8 || (MCastAddressBuf = a1->MCastAddressBuf, RefCount = MCastAddressBuf[v7].RefCount, RefCount <= 1) )
  {
    if ( (_DWORD)v7 != (_DWORD)NumAddresses || !v8 )
    {
      memmove(a1->OldMCastAddressBuf, a1->MCastAddressBuf, 12 * NumAddresses);
      v12 = a1->NumAddresses;
      a1->OldNumAddresses = v12--;
      a1->NumAddresses = v12;
      if ( v12 )
      {
        memmove(a1->MCastAddressBuf, a1->OldMCastAddressBuf, 12 * v7);
        OldNumAddresses = a1->OldNumAddresses;
        if ( (unsigned int)v7 < OldNumAddresses - 1 )
        {
          memmove(
            &a1->MCastAddressBuf[v7],
            &a1->OldMCastAddressBuf[(unsigned int)(v7 + 1)],
            12LL * (OldNumAddresses - (unsigned int)v7 - 1));
        }
      }
      *a3 = 0;
    }
  }
  else
  {
    MCastAddressBuf[v7].RefCount = RefCount - 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = *a3;
    WPP_RECORDER_SF_DL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xCu,
      (LPGUID)&WPP_e414b6904fca3a214ba3367950cb0e83_Traceguids,
      v15,
      0);
  }
  return 0LL;
}
