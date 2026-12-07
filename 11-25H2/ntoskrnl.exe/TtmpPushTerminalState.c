/*
 * XREFs of TtmpPushTerminalState
 * Callers:
 *     TtmiSessionDeviceListWorker
 * Callees:
 *     TtmiGetTerminalById
 *     TtmiLogError
 *     TtmpCallSetInputMode
 *     TtmpQueueTerminalDisplayStateOntoDevice
 */

char __fastcall TtmpPushTerminalState(int *a1, __int64 a2)
{
  int v2; // r8d
  char v3; // bl
  int TerminalById; // eax
  __int64 v7; // rbp
  int v8; // r8d
  unsigned int v9; // r8d
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 596);
  v3 = 0;
  v11 = 0LL;
  if ( v2 != -1 )
  {
    TerminalById = TtmiGetTerminalById(&v11, (__int64)a1, v2);
    if ( TerminalById >= 0 )
    {
      v7 = v11;
      v8 = *(_DWORD *)(v11 + 276);
      if ( (a1[1] & 8) != 0 || (unsigned int)(v8 - 2) > 1 )
      {
        TtmpQueueTerminalDisplayStateOntoDevice((__int64)a1, a2, v8);
        v9 = *(_DWORD *)(v7 + 48);
        if ( v9 == 2 && *(char *)(a2 + 600) >= 0 )
        {
          v9 = 1;
        }
        if ( *(_QWORD *)(a2 + 64) )
        {
          TtmpCallSetInputMode(a1, a2, v9);
        }
      }
      else
      {
        return 1;
      }
    }
    else
    {
      TtmiLogError("TtmpPushTerminalState", 3179, TerminalById, -1);
    }
  }
  return v3;
}
