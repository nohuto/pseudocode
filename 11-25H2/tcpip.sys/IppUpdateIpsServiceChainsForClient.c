/*
 * XREFs of IppUpdateIpsServiceChainsForClient
 * Callers:
 *     IpAttachIpsClient
 *     IppDetachIpsClientCompleteWorkerRoutine
 * Callees:
 *     IppDereferenceInterface
 *     IppDisableIpsServiceChain
 *     IppEnableIpsServiceChain
 *     IppGetNextInterface
 *     IppInsertIpsClientToServiceChain
 *     IppRemoveIpsClientFromServiceChain
 *     WPP_SF_DS
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v3; // r15
  int inserted; // ebp
  __int64 *i; // rdx
  _QWORD *NextInterface; // rax
  _DWORD *v10; // rbx
  __int64 *v11; // rsi
  __int64 v12; // rcx
  __int64 j; // r8
  __int64 v14; // rdx
  unsigned int v15; // r14d
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // [rsp+20h] [rbp-38h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 128);
  inserted = 0;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x1Au, a3, (const wchar_t *)(a1 + 28), a2);
  }
  for ( i = 0LL; ; i = &v19 )
  {
    NextInterface = IppGetNextInterface(*(_QWORD *)(a1 + 16), i);
    v10 = NextInterface;
    if ( !NextInterface )
    {
      break;
    }
    v11 = (__int64 *)NextInterface[12];
    v19 = NextInterface[2];
    if ( v11 )
    {
      v12 = v3 + 8;
      for ( j = 0LL; ; j = (unsigned int)(j + 1) )
      {
        if ( (unsigned int)j >= *(_DWORD *)(v3 + 4) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
          {
            WPP_SF_DS(WPP_GLOBAL_Control->Logger, 0x1Cu, j, *((_DWORD *)NextInterface + 2), (const wchar_t *)(a1 + 28));
          }
          goto LABEL_25;
        }
        v14 = v11[3] - *(_QWORD *)v12;
        if ( !v14 )
        {
          v14 = v11[4] - *(_QWORD *)(v12 + 8);
        }
        if ( !v14 )
        {
          break;
        }
        v12 += 20LL;
      }
      v15 = *(_DWORD *)(v12 + 16);
      IppDisableIpsServiceChain(v12, (__int64)v11);
      if ( a2 )
      {
        inserted = IppInsertIpsClientToServiceChain((__int64)v10, v11, a1, v15, 0LL);
      }
      else
      {
        IppRemoveIpsClientFromServiceChain((__int64)v10, v11, a1, 0LL);
      }
      IppEnableIpsServiceChain(v16, (__int64)v11);
      if ( inserted >= 0 )
      {
        goto LABEL_25;
      }
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        LODWORD(v18) = v10[2];
        WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x1Bu, v17, (const wchar_t *)(a1 + 28), v18, inserted);
      }
      IppDereferenceInterface(v10);
      return (unsigned int)inserted;
    }
LABEL_25:
    IppDereferenceInterface(v10);
  }
  return (unsigned int)inserted;
}
