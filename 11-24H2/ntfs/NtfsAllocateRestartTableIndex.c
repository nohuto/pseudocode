/*
 * XREFs of NtfsAllocateRestartTableIndex @ 0x14001E5E0
 * Callers:
 *     DirtyPageRoutine @ 0x14001E430 (DirtyPageRoutine.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsAddOpenAttributeForScb @ 0x1401D80D0 (NtfsAddOpenAttributeForScb.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsTrackRestartTable @ 0x14001E960 (NtfsTrackRestartTable.c)
 *     NtfsExtendRestartTable @ 0x14001EA68 (NtfsExtendRestartTable.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rbx
  size_t v5; // rdx
  __int64 v6; // r14
  unsigned __int16 *v7; // r8
  _DWORD *v8; // rsi
  __int64 v9; // r8
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // cx
  char v13; // si

  v4 = *(unsigned __int16 **)(a2 + 208);
  if ( !*((_DWORD *)v4 + 4) )
  {
    v13 = 0;
    if ( *(_BYTE *)(a2 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 104), 1u);
      v13 = 1;
    }
    NtfsExtendRestartTable(a2, 16LL);
    v4 = *(unsigned __int16 **)(a2 + 208);
    if ( v13 )
      ExReleaseResourceLite((PERESOURCE)(a2 + 104));
  }
  v5 = *v4;
  if ( !(_WORD)v5 || !v4[1] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16181Eu);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1447966LL);
  }
  v6 = *((unsigned int *)v4 + 4);
  v7 = *(unsigned __int16 **)(a2 + 208);
  if ( (v7[3] & 1) != 0 )
    v8 = (_DWORD *)((char *)v7 + (unsigned int)*v7 * ((_DWORD)v6 - 1) + 24);
  else
    v8 = (_DWORD *)((char *)v7 + v6);
  *((_DWORD *)v4 + 4) = *v8;
  memset(v8, 0, v5);
  *v8 = -1;
  if ( !*((_DWORD *)v4 + 4) )
    *((_DWORD *)v4 + 5) = 0;
  if ( v4[2] != v4[5] )
    KeBugCheckEx(0x24u, 0x2440016184BuLL, v4[2], v4[5], 0LL);
  LOBYTE(v9) = 1;
  NtfsTrackRestartTable(a1, a2, v9);
  v10 = v4[2];
  if ( v10 == 0xFFFF || v10 > v4[1] )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x161853u);
    NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1448019LL);
  }
  v11 = v10 + 1;
  v4[2] = v11;
  v4[5] = v11;
  return (unsigned int)v6;
}
