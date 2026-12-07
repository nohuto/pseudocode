/*
 * XREFs of IpIpsProviderSetInterfaceContext
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindIpsClientInServiceChain
 *     WPP_SF_SD
 *     WPP_SF_SDd
 *     WPP_SF_SDDd
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  _QWORD *CompartmentById; // rax
  void *v10; // r12
  _QWORD *InterfaceByIndex; // rax
  void *v12; // r14
  unsigned int v13; // ebx
  __int64 v15; // rsi
  _QWORD *IpsClientInServiceChain; // rax
  _QWORD *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // r8
  WPP_TRACE_CONTROL_BLOCK *v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v22; // r8
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  unsigned __int16 v24; // dx
  __int64 v25; // [rsp+20h] [rbp-48h]

  v4 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    WPP_SF_SD(
      WPP_GLOBAL_Control->Logger,
      0x28u,
      (__int64)&WPP_24d8921bd1d739dd6f1c040c35a3820f_Traceguids,
      (const wchar_t *)(a1 + 28),
      a3);
  }
  CompartmentById = IppFindCompartmentById(v4, a2);
  v10 = CompartmentById;
  if ( CompartmentById )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
    v12 = InterfaceByIndex;
    if ( !InterfaceByIndex )
    {
      v13 = -1073741275;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        LODWORD(v25) = a3;
        WPP_SF_SDDd(WPP_GLOBAL_Control->Logger, 0x2Au, 3221226021LL, (const wchar_t *)(a1 + 28), v25, a2, -1073741275);
      }
      goto LABEL_17;
    }
    v15 = InterfaceByIndex[12];
    if ( v15 )
    {
      if ( IpIpsAcquireServiceChainRundownProtection(InterfaceByIndex[12]) )
      {
        IpsClientInServiceChain = IppFindIpsClientInServiceChain((_QWORD *)v15, a1);
        v17 = IpsClientInServiceChain;
        if ( IpsClientInServiceChain )
        {
          v18 = IpsClientInServiceChain[3];
          if ( !a4 )
          {
            if ( v18 )
            {
              ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
            }
            goto LABEL_15;
          }
          if ( v18 || IpIpsAcquireClientRundownProtection(a1) )
          {
LABEL_15:
            v17[3] = a4;
            v13 = 0;
LABEL_16:
            ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u);
            goto LABEL_17;
          }
          v22 = 3221225635LL;
          v13 = -1073741661;
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 2u
            || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
          {
            goto LABEL_16;
          }
          v24 = 46;
        }
        else
        {
          v22 = 3221226021LL;
          v13 = -1073741275;
          v23 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || WPP_GLOBAL_Control->Level < 2u
            || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
          {
            goto LABEL_16;
          }
          v24 = 45;
        }
        LODWORD(v25) = a3;
        WPP_SF_SDd(v23->Logger, v24, v22, (const wchar_t *)(a1 + 28), v25, v22);
        goto LABEL_16;
      }
      v19 = 3221225635LL;
      v13 = -1073741661;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        v21 = 44;
        goto LABEL_44;
      }
    }
    else
    {
      v19 = 3221226021LL;
      v13 = -1073741275;
      v20 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        v21 = 43;
LABEL_44:
        LODWORD(v25) = a3;
        WPP_SF_SDd(v20->Logger, v21, v19, (const wchar_t *)(a1 + 28), v25, v19);
      }
    }
LABEL_17:
    IppDereferenceCompartment(v10);
    if ( v12 )
    {
      IppDereferenceInterface(v12);
    }
    return v13;
  }
  v13 = -1073741275;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    LODWORD(v25) = a2;
    WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x29u, 3221226021LL, (const wchar_t *)(a1 + 28), v25, -1073741275);
  }
  return v13;
}
