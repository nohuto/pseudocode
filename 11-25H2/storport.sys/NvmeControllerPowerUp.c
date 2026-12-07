/*
 * XREFs of NvmeControllerPowerUp
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletion
 *     NvmeAdapterStorMQPowerUpDeviceLastStepA
 * Callees:
 *     NvmeControllerDeleteExtendedCommandsInZombieList
 *     NvmeControllerInitPhase1
 *     NvmeControllerInitPhase2
 *     NvmeControllerInitPhase3
 *     NvmeControllerQueuesReInit
 *     NvmeControllerReset
 *     NvmeSetNonOperationalPowerStatePermissiveMode
 */

__int64 __fastcall NvmeControllerPowerUp(_SLIST_HEADER *SystemArgument2)
{
  char v2; // dl
  int inited; // edi
  __int64 v4; // rcx
  int v5; // eax

  SystemArgument2[60].Region &= ~4uLL;
  SystemArgument2[60].Region |= 0x2000000uLL;
  NvmeControllerQueuesReInit((__int64)SystemArgument2);
  NvmeControllerDeleteExtendedCommandsInZombieList((__int64)SystemArgument2);
  inited = NvmeControllerReset((__int64)SystemArgument2, v2, 2);
  if ( inited >= 0 )
  {
    inited = NvmeControllerInitPhase1(SystemArgument2, 0);
    if ( inited >= 0 )
    {
      inited = NvmeControllerInitPhase2(SystemArgument2, 0LL, 1);
      if ( inited >= 0 )
      {
        inited = NvmeControllerInitPhase3(SystemArgument2, 1);
        if ( inited >= 0 )
        {
          v4 = *(_QWORD *)(SystemArgument2[8].Alignment + 160);
          if ( v4 )
          {
            v5 = *(_DWORD *)(v4 + 176);
            if ( (v5 & 0x20000) != 0 )
            {
              *(_DWORD *)(v4 + 176) = v5 & 0xFFFDFFFF;
              NvmeSetNonOperationalPowerStatePermissiveMode(
                SystemArgument2,
                (*(_DWORD *)(*(_QWORD *)(SystemArgument2[8].Alignment + 160) + 176LL) & 0x40000) != 0);
            }
          }
        }
      }
    }
  }
  SystemArgument2[60].Region &= ~0x2000000uLL;
  return (unsigned int)inited;
}
