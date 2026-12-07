/*
 * XREFs of NvmeControllerSendNonReadWriteCommand
 * Callers:
 *     NvmeControllerProcessCommand
 *     NvmeControllerProcessPendingCommand
 * Callees:
 *     NvmeControllerSubmitCommandToSQ
 *     NvmeControllerWaitForOutstandingIoComplete
 */

__int64 __fastcall NvmeControllerSendNonReadWriteCommand(
        __int64 SystemArgument2,
        _DWORD *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  if ( *(_BYTE *)(SystemArgument2 + 1228) )
  {
    return 3221225486LL;
  }
  if ( (a2[12] & 4) != 0 && (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x4000) != 0 )
  {
    return 0LL;
  }
  if ( (a2[12] & 2) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(SystemArgument2 + 1288) + 48LL) |= 0x10u;
    return 3221225488LL;
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 1) != 0 )
    {
      a4 = *(_QWORD *)(SystemArgument2 + 712);
    }
    else if ( !a5 )
    {
      if ( (*(_BYTE *)(SystemArgument2 + 136) & 2) != 0 )
      {
        a4 = *(_QWORD *)(SystemArgument2 + 728) + 192LL * a3;
      }
      else
      {
        a4 = 192LL * *(unsigned __int16 *)(*(_QWORD *)(SystemArgument2 + 872) + 2LL * a3)
           + *(_QWORD *)(SystemArgument2 + 728)
           - 192LL;
      }
    }
    *(_WORD *)(*(_QWORD *)a2 + 4252LL) = *(_WORD *)(a4 + 136);
    if ( (*(_DWORD *)(*(_QWORD *)a2 + 4256LL) & 0x100) != 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)(SystemArgument2 + 948), 1u);
      NvmeControllerWaitForOutstandingIoComplete(SystemArgument2, 0);
    }
    return NvmeControllerSubmitCommandToSQ((unsigned __int8 *)SystemArgument2, (signed __int64)a2, a4, a3, a5);
  }
}
