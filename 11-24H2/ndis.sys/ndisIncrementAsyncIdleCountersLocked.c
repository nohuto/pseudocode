/*
 * XREFs of ?ndisIncrementAsyncIdleCountersLocked@@YAEPEAU_NDIS_SELECTIVE_SUSPEND@@KW4_NDIS_SS_BUSY_REASON@@@Z
 * Callers:
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdmSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIncrementAsyncIdleCountersLocked(__int64 a1, int a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax

  switch ( a3 )
  {
    case '"':
      *(_DWORD *)(a1 + 512) |= 2u;
      goto LABEL_11;
    case '#':
      *(_DWORD *)(a1 + 512) |= 4u;
LABEL_11:
      v7 = *(_QWORD *)(a1 + 600);
      *(_DWORD *)(a1 + 144) = 0;
      *(_BYTE *)(v7 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
      return 1LL;
    case '1':
      *(_DWORD *)(a1 + 512) |= 0x10u;
      return 1LL;
    case '2':
      v4 = *(_QWORD *)(a1 + 600);
      *(_DWORD *)(a1 + 144) = 0;
      *(_BYTE *)(v4 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
      result = 1LL;
      *(_DWORD *)(a1 + 528) += a2;
      return result;
    case '3':
      if ( !*(_DWORD *)(a1 + 528) )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(a1 + 532) += a2;
      result = 1LL;
      break;
    case '4':
      v5 = *(_QWORD *)(a1 + 600);
      *(_DWORD *)(a1 + 144) = 0;
      *(_BYTE *)(v5 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
      result = 1LL;
      *(_DWORD *)(a1 + 520) += a2;
      return result;
    case '5':
      if ( !*(_DWORD *)(a1 + 520) )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(a1 + 524) += a2;
      result = 1LL;
      break;
    case '6':
      v6 = *(_QWORD *)(a1 + 600);
      *(_DWORD *)(a1 + 144) = 0;
      *(_BYTE *)(v6 + 20) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 44LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 68LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 92LL) = 0;
      *(_BYTE *)(*(_QWORD *)(a1 + 600) + 116LL) = 0;
      result = 1LL;
      *(_DWORD *)(a1 + 576) += a2;
      return result;
    default:
LABEL_13:
      result = 0LL;
      break;
  }
  return result;
}
