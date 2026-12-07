/*
 * XREFs of ?ndisOidGetStatisticAllProcessors@@YAEPEAU_NDIS_MINIPORT_STATS@@KPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall ndisOidGetStatisticAllProcessors(
        struct _NDIS_MINIPORT_STATS *a1,
        int a2,
        unsigned __int64 *a3)
{
  __int64 v3; // rax
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // r11
  __int64 v9; // rdi
  unsigned __int64 v10; // r8

  v3 = 0LL;
  *a3 = 0LL;
  if ( a2 == 131591 )
  {
    v7 = -1LL;
    v6 = 8;
    v8 = -1LL;
LABEL_4:
    if ( ndisMaxNumberOfProcessors )
    {
      v9 = ndisMaxNumberOfProcessors;
      do
      {
        v10 = *a3 + *(unsigned __int64 *)((char *)&a1->ifHCInOctets + v6 + v3);
        *a3 = v10;
        if ( v7 >= 0 )
        {
          v10 += *(unsigned __int64 *)((char *)&a1->ifHCInOctets + v3 + v7);
          *a3 = v10;
        }
        if ( v8 >= 0 )
        {
          *a3 = v10 + *(unsigned __int64 *)((char *)&a1->ifHCInOctets + v3 + v8);
        }
        v3 += 112LL;
        --v9;
      }
      while ( v9 );
      LOBYTE(v3) = 0;
    }
  }
  else
  {
    switch ( a2 )
    {
      case 131585:
        v7 = -1LL;
        v6 = 88;
        v8 = -1LL;
        goto LABEL_4;
      case 131586:
        v7 = -1LL;
        v6 = 64;
        v8 = -1LL;
        goto LABEL_4;
      case 131587:
        v7 = -1LL;
        v6 = 96;
        v8 = -1LL;
        goto LABEL_4;
      case 131588:
        v7 = -1LL;
        v6 = 72;
        v8 = -1LL;
        goto LABEL_4;
      case 131589:
        v7 = -1LL;
        v6 = 104;
        v8 = -1LL;
        goto LABEL_4;
      case 131590:
        v7 = -1LL;
        v6 = 80;
        v8 = -1LL;
        goto LABEL_4;
      case 131592:
        v7 = -1LL;
        v6 = 32;
        v8 = -1LL;
        goto LABEL_4;
      case 131593:
        v7 = -1LL;
        v6 = 24;
        v8 = -1LL;
        goto LABEL_4;
      case 131594:
        v7 = -1LL;
        v6 = 40;
        v8 = -1LL;
        goto LABEL_4;
      case 131595:
        v7 = -1LL;
        v6 = 16;
        v8 = -1LL;
        goto LABEL_4;
      case 131596:
        v7 = -1LL;
        v6 = 48;
        v8 = -1LL;
        goto LABEL_4;
      case 131609:
        v6 = 8;
        v7 = 16LL;
        v8 = 24LL;
        goto LABEL_4;
      case 131610:
        v6 = 88;
        v7 = 104LL;
        v8 = 96LL;
        goto LABEL_4;
      default:
        LOBYTE(v3) = 1;
        break;
    }
  }
  return v3;
}
