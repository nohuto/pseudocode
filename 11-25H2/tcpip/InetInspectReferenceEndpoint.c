/*
 * XREFs of InetInspectReferenceEndpoint @ 0x1400F0B40
 * Callers:
 *     WfpAleAcquireStackEndpoint @ 0x1400F09A0 (WfpAleAcquireStackEndpoint.c)
 *     AleDuplicateDeactivateNotifyContext @ 0x1400F0AA0 (AleDuplicateDeactivateNotifyContext.c)
 * Callees:
 *     <none>
 */

void __fastcall InetInspectReferenceEndpoint(volatile signed __int64 *a1, int a2)
{
  signed __int64 v2; // rax

  switch ( a2 )
  {
    case 2:
      v2 = _InterlockedExchangeAdd64(a1 + 3, 1uLL);
LABEL_4:
      if ( v2 + 1 <= 1 )
        __fastfail(0xEu);
      return;
    case 3:
      v2 = _InterlockedExchangeAdd64(a1 + 1, 1uLL);
      goto LABEL_4;
    case 4:
      v2 = _InterlockedExchangeAdd64(a1 + 2, 1uLL);
      goto LABEL_4;
    case 5:
      _InterlockedIncrement((volatile signed __int32 *)a1 + 4);
      break;
  }
}
