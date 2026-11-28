/*
 * XREFs of NtfsFreeRestartTableIndex @ 0x14001E7E0
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsFreeAttributeEntry @ 0x14001E120 (NtfsFreeAttributeEntry.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     UndoPass @ 0x1401C909C (UndoPass.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C93F0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsAddOpenAttributeForScb @ 0x1401D7FF0 (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x14029E05C (NtfsCleanupFailedTransaction.c)
 * Callees:
 *     NtfsTrackRestartTable @ 0x14001E960 (NtfsTrackRestartTable.c)
 */

__int64 __fastcall NtfsFreeRestartTableIndex(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int16 v6; // r9
  unsigned __int64 v7; // rcx
  ULONG_PTR v8; // r11
  int v9; // eax
  _DWORD *v10; // rdx
  bool v11; // zf
  ULONG_PTR v12; // rax
  __int64 result; // rax
  __int64 v14; // rax
  unsigned int *v15; // rcx

  v3 = *(unsigned __int16 **)(a2 + 208);
  v6 = v3[3];
  if ( (v6 & 1) != 0 )
  {
    if ( a3 && a3 <= v3[1] )
    {
      v9 = 1;
      goto LABEL_16;
    }
  }
  else if ( a3 >= 0x18 )
  {
    v7 = *v3;
    if ( a3 < (unsigned int)v7 * v3[1] + 24 )
    {
      v8 = a3;
      if ( !(((unsigned __int64)a3 - 24) % v7) )
      {
        v9 = 1;
        goto LABEL_6;
      }
    }
  }
  v9 = 0;
LABEL_16:
  v8 = a3;
LABEL_6:
  if ( !v9 )
    KeBugCheckEx(0x24u, 0x24700161997uLL, v8, *v3, v3[1]);
  if ( (v6 & 1) != 0 )
    v10 = (_DWORD *)((char *)v3 + *v3 * (a3 - 1) + 24);
  else
    v10 = (_DWORD *)((char *)v3 + v8);
  if ( a3 >= *((_DWORD *)v3 + 3) )
  {
    v14 = *((unsigned int *)v3 + 5);
    if ( (_DWORD)v14 )
    {
      if ( (v6 & 1) != 0 )
        v15 = (unsigned int *)((char *)v3 + (unsigned int)*v3 * ((_DWORD)v14 - 1) + 24);
      else
        v15 = (unsigned int *)((char *)v3 + v14);
      *v15 = a3;
    }
    else
    {
      *((_DWORD *)v3 + 4) = a3;
    }
    *((_DWORD *)v3 + 5) = a3;
    *v10 = 0;
  }
  else
  {
    *v10 = *((_DWORD *)v3 + 4);
    v11 = *((_DWORD *)v3 + 5) == 0;
    *((_DWORD *)v3 + 4) = a3;
    if ( v11 )
      *((_DWORD *)v3 + 5) = a3;
  }
  v12 = v3[2];
  if ( (_WORD)v12 != v3[5] )
    KeBugCheckEx(0x24u, 0x246001619C9uLL, v12, v3[5], 0LL);
  NtfsTrackRestartTable(a1, a2, 0LL);
  result = --v3[2];
  v3[5] = result;
  return result;
}
