/*
 * XREFs of ExpressEnableDisableDownstreamLinkStatesForRetrain @ 0x1400086D4
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x140007FC4 (ExpressBridgeRetrainLink.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x140009BC0 (PciWriteDeviceConfig.c)
 */

void __fastcall ExpressEnableDisableDownstreamLinkStatesForRetrain(__int64 a1, char a2)
{
  __int64 i; // rbx
  __int64 v4; // rdx
  __int64 v5; // rax
  __int16 *v6; // rax
  __int16 v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  for ( i = *(_QWORD *)(**(_QWORD **)(a1 + 8) + 152LL); i; i = *(_QWORD *)(i + 152) )
  {
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(i + 176), 0LL, File, 1u, 0x20u) >= 0 )
    {
      v4 = *(_QWORD *)(i + 216);
      if ( v4 )
      {
        v5 = *(_QWORD *)(v4 + 72);
        if ( v5 )
        {
          v6 = (__int16 *)(v5 + 8);
          if ( !a2 )
          {
            v7 = *v6 & 0xFFFC;
            v6 = &v7;
          }
          PciWriteDeviceConfig(
            *(_QWORD *)(v4 + 8),
            v6,
            (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(v4 + 8) + 64LL) + 16,
            2LL);
        }
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(i + 176), 0LL, 0x20u);
    }
  }
}
