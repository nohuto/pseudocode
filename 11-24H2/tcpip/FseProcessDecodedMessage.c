/*
 * XREFs of FseProcessDecodedMessage @ 0x1401B6DE4
 * Callers:
 *     FseProcessIncomingMessage @ 0x1401B1B70 (FseProcessIncomingMessage.c)
 * Callees:
 *     FseDereference @ 0x1401ADCC8 (FseDereference.c)
 *     FseRemoveMessageContextFromPartitionQueue @ 0x1401B03A8 (FseRemoveMessageContextFromPartitionQueue.c)
 *     PopulateResponseData @ 0x1401B2E60 (PopulateResponseData.c)
 *     SendInvalidMessageTypeResponse @ 0x1401B2F50 (SendInvalidMessageTypeResponse.c)
 *     WPP_SF_Di @ 0x1401B6F90 (WPP_SF_Di_ea_1401B6F90.c)
 *     WPP_SF_DiD @ 0x1401B6FE8 (WPP_SF_DiD_ea_1401B6FE8.c)
 */

__int64 __fastcall FseProcessDecodedMessage(__int64 a1, __int64 a2, int *a3)
{
  int v5; // r8d
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rsi
  KIRQL v10; // bl
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rdx
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 4) != 1 )
    return 0LL;
  v5 = *a3;
  v6 = *(_QWORD *)(a2 + 8);
  switch ( v5 )
  {
    case 4096:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0LL;
      v12 = 11LL;
LABEL_19:
      WPP_SF_Di(*((_QWORD *)v11 + 3), v12);
      return 0LL;
    case 4097:
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u )
        return 0LL;
      v12 = 12LL;
      goto LABEL_19;
    case 4353:
    case 8193:
    case 8195:
      v14 = 0LL;
      FseRemoveMessageContextFromPartitionQueue(a1, v6, 1, (__int64)&v14);
      v9 = v14;
      if ( v14 )
      {
        v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v14 + 8));
        PopulateResponseData(*(_DWORD *)(v9 + 84), *(_DWORD *)(v9 + 80), 0, a3 + 2, *(_QWORD *)(v9 + 96));
        *(_BYTE *)(v9 + 32) = 1;
        KeSetEvent((PRKEVENT)(v9 + 40), 0, 0);
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 8), v10);
        FseDereference(v9 + 64);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u )
      {
        WPP_SF_DiD(*((_QWORD *)WPP_GLOBAL_Control + 3), v7, v8, *(unsigned int *)(a2 + 4), *(_QWORD *)(a2 + 8), *a3);
      }
      break;
    default:
      SendInvalidMessageTypeResponse(a1, 1u, v6, v5);
      break;
  }
  return 0LL;
}
