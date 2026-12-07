/*
 * XREFs of ?GetCurrentPadding@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UEAAXPEA_JPEAUAE_CURRENT_POSITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidOffset@?$CCrossProcessBaseEndpoint@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@IEAA_N_J@Z
 *     McTemplateU0pqxxxx_EventWriteTransfer
 *     McTemplateU0pqxxxxffff_EventWriteTransfer
 */

char __fastcall CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::GetCurrentPadding(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rbp
  signed __int64 v5; // rdi
  signed __int64 v6; // rbx
  signed int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // esi
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rdx
  double v14; // xmm1_8
  __int64 v15; // rcx

  v2 = a1 - 8;
  v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 80) + 16LL), 0LL, 0LL);
  v6 = _InterlockedCompareExchange64((volatile signed __int64 *)(*(_QWORD *)(a1 + 80) + 24LL), 0LL, 0LL);
  LOBYTE(v7) = CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::IsValidOffset(
                 a1 - 8,
                 v5);
  if ( (_BYTE)v7
    && (LOBYTE(v7) = CCrossProcessBaseEndpoint<StaticControlData_V1,VolatileControlData_V0,ControlData_V1>::IsValidOffset(
                       v2,
                       v6),
        (_BYTE)v7) )
  {
    if ( v5 >= v6 )
    {
      v10 = v5 - v6;
    }
    else
    {
      if ( (byte_1400E5EC1 & 4) != 0 )
      {
        McTemplateU0pqxxxx_EventWriteTransfer(v9, v8, v2, 4, 0, v5, v6, 0);
      }
      v10 = 0;
      ShipAssert(65537LL, 0LL);
    }
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0pqxxxx_EventWriteTransfer(
        v6 / *(unsigned int *)(a1 + 96),
        v5 % *(unsigned int *)(a1 + 96),
        v2,
        3,
        0,
        v5 / *(unsigned int *)(a1 + 96),
        v6 / *(unsigned int *)(a1 + 96),
        v10 / *(_DWORD *)(a1 + 96));
    }
    HIDWORD(v13) = 0;
    v11 = v10 / *(_DWORD *)(a1 + 96);
    v12 = *(_QWORD *)(a1 + 88);
    LODWORD(v13) = *(_DWORD *)(v12 + 188) % (unsigned int)*(unsigned __int16 *)(v12 + 192);
    v7 = *(_DWORD *)(v12 + 188) / (unsigned int)*(unsigned __int16 *)(v12 + 192);
    v14 = (double)v11 * 10000000.0 / (double)v7 + 0.5;
    v15 = (unsigned int)(int)v14;
    *a2 = v15;
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      LOBYTE(v7) = McTemplateU0pqxxxxffff_EventWriteTransfer(v15, v13, 0LL, 100, v5, v6, (int)v14, v11, 0, 0, 0, 0);
    }
  }
  else
  {
    *a2 = 0LL;
  }
  return v7;
}
