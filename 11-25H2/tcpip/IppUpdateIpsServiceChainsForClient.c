/*
 * XREFs of IppUpdateIpsServiceChainsForClient @ 0x14009EA2C
 * Callers:
 *     IpAttachIpsClient @ 0x140181070 (IpAttachIpsClient.c)
 *     IppDetachIpsClientCompleteWorkerRoutine @ 0x140182860 (IppDetachIpsClientCompleteWorkerRoutine.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppGetNextInterface @ 0x14004E2F0 (IppGetNextInterface.c)
 *     IppDisableIpsServiceChain @ 0x14009C4CC (IppDisableIpsServiceChain.c)
 *     IppEnableIpsServiceChain @ 0x14009C4FC (IppEnableIpsServiceChain.c)
 *     IppRemoveIpsClientFromServiceChain @ 0x14009D6B8 (IppRemoveIpsClientFromServiceChain.c)
 *     IppInsertIpsClientToServiceChain @ 0x14009EBEC (IppInsertIpsClientToServiceChain.c)
 *     WPP_SF_DS @ 0x1401830A0 (WPP_SF_DS.c)
 *     WPP_SF_SDd @ 0x140183308 (WPP_SF_SDd_ea_140183308.c)
 *     WPP_SF_Sd @ 0x1401834FC (WPP_SF_Sd_ea_1401834FC.c)
 */

__int64 __fastcall IppUpdateIpsServiceChainsForClient(__int64 a1, char a2, int a3)
{
  __int64 v3; // r15
  int inserted; // ebp
  __int64 *i; // rdx
  _QWORD *NextInterface; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned int j; // r8d
  __int64 v14; // rdx
  int v15; // r14d
  __int64 v16; // rcx
  int v17; // r8d
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 128);
  inserted = 0;
  if ( !v3 )
    return 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 26, a3, a1 + 28, a2);
  }
  for ( i = 0LL; ; i = &v18 )
  {
    NextInterface = IppGetNextInterface(*(_QWORD *)(a1 + 16), i);
    v10 = NextInterface;
    if ( !NextInterface )
      break;
    v11 = NextInterface[12];
    v18 = NextInterface[2];
    if ( v11 )
    {
      v12 = v3 + 8;
      for ( j = 0; ; ++j )
      {
        if ( j >= *(_DWORD *)(v3 + 4) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
          {
            WPP_SF_DS(*((_QWORD *)WPP_GLOBAL_Control + 3), 28, j, *((_DWORD *)NextInterface + 2), a1 + 28);
          }
          goto LABEL_25;
        }
        v14 = *(_QWORD *)(v11 + 24) - *(_QWORD *)v12;
        if ( !v14 )
          v14 = *(_QWORD *)(v11 + 32) - *(_QWORD *)(v12 + 8);
        if ( !v14 )
          break;
        v12 += 20LL;
      }
      v15 = *(_DWORD *)(v12 + 16);
      IppDisableIpsServiceChain(v12, v11);
      if ( a2 )
        inserted = IppInsertIpsClientToServiceChain((_DWORD)v10, v11, a1, v15, 0LL);
      else
        IppRemoveIpsClientFromServiceChain((__int64)v10, v11, a1, 0LL);
      IppEnableIpsServiceChain(v16, v11);
      if ( inserted >= 0 )
        goto LABEL_25;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 27, v17, a1 + 28, v10[2], inserted);
      }
      IppDereferenceInterface(v10);
      return (unsigned int)inserted;
    }
LABEL_25:
    IppDereferenceInterface(v10);
  }
  return (unsigned int)inserted;
}
