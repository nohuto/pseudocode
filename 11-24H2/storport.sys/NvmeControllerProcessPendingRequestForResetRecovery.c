/*
 * XREFs of NvmeControllerProcessPendingRequestForResetRecovery
 * Callers:
 *     NvmeControllerResetRecovery
 * Callees:
 *     NvmeControllerCompleteAllRequests
 *     NvmeControllerRequeueSQPendingRequests
 */

void __fastcall NvmeControllerProcessPendingRequestForResetRecovery(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v4; // r8d
  char v5; // r10

  v2 = 0LL;
  v4 = -1073740534;
  if ( a2 != 7 )
  {
    v4 = 0;
  }
  v5 = 56;
  if ( a2 != 7 )
  {
    v5 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 400LL) + 184LL) & 0x40000000) != 0 || *(_BYTE *)(a1 + 1728) == 1 )
  {
    if ( a2 == 7 )
    {
      NvmeControllerCompleteAllRequests(a1, v5, v4);
    }
    else
    {
      if ( *(_WORD *)(a1 + 22) )
      {
        do
        {
          NvmeControllerRequeueSQPendingRequests(*(_QWORD *)(a1 + 728) + 192 * v2);
          v2 = (unsigned int)(v2 + 1);
        }
        while ( (unsigned int)v2 < *(unsigned __int16 *)(a1 + 22) );
      }
      NvmeControllerRequeueSQPendingRequests(*(_QWORD *)(a1 + 712));
    }
  }
}
