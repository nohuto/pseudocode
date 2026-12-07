/*
 * XREFs of ndisMSetTimestampOnNblChainTx
 * Callers:
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 * Callees:
 *     <none>
 */

LARGE_INTEGER __fastcall ndisMSetTimestampOnNblChainTx(LARGE_INTEGER *a1, char a2)
{
  LARGE_INTEGER result; // rax
  char v4; // dl

  result.QuadPart = 0LL;
  v4 = 0;
  if ( !a2 )
  {
    result = KeQueryPerformanceCounter(0LL);
    v4 = 1;
  }
  if ( a1 )
  {
    while ( 1 )
    {
      if ( !a2 )
      {
        goto LABEL_8;
      }
      if ( (a1[16].LowPart & 0x10000) != 0 )
      {
        break;
      }
LABEL_9:
      a1 = (LARGE_INTEGER *)a1->QuadPart;
      if ( !a1 )
      {
        return result;
      }
    }
    if ( !v4 )
    {
      result = KeQueryPerformanceCounter(0LL);
      v4 = 1;
    }
LABEL_8:
    a1[44] = result;
    goto LABEL_9;
  }
  return result;
}
