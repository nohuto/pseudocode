/*
 * XREFs of StorPortAdapterDirectedPowerUp
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pqtx_EtwWriteTransfer
 *     RaidAdapterSendPoFxPowerRequiredToMiniport
 *     RaidIsAdapterControlSupported
 *     StorPortAdapterDirectedPowerUpRequestD0
 */

void __fastcall StorPortAdapterDirectedPowerUp(unsigned __int64 Context, __int64 a2, __int64 a3)
{
  _QWORD **v3; // rdi
  _QWORD *v4; // rbx
  int v5; // [rsp+20h] [rbp-28h]

  v3 = (_QWORD **)(Context + 4960);
  v4 = (_QWORD *)Context;
  if ( *(_QWORD *)(Context + 5328) )
  {
    if ( (*((_DWORD *)*v3 + 5) & 8) != 0 || (*(_BYTE *)(Context + 108) & 1) != 0 )
    {
      Context = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(Context + 5248);
      v4[667] += Context / 0x2710;
      if ( Context / 0x2710 >= 0x2710 )
      {
        ++*((_DWORD *)v4 + 1328);
      }
      if ( !v4[665] )
      {
        v4[665] = v4[652];
      }
    }
    v4[666] = 0LL;
  }
  ++*((_DWORD *)v4 + 1326);
  if ( StorEtwLoggingEnabled && (byte_140176512 & 0x10) != 0 )
  {
    v5 = *((_DWORD *)v4 + 14);
    McTemplateK0pqtx_EtwWriteTransfer(Context, &EventAdapterDirectedPowerUpStart, a3, **v3, v5);
  }
  *((_DWORD *)*v3 + 5) |= 2u;
  if ( RaidIsAdapterControlSupported((__int64)(v4 + 47), 7) )
  {
    RaidAdapterSendPoFxPowerRequiredToMiniport((__int64)v4, 1u);
  }
  StorPortAdapterDirectedPowerUpRequestD0((char *)v4);
}
