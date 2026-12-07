/*
 * XREFs of NtfsAllocateRestartTableIndex
 * Callers:
 *     AnalysisPass
 *     DirtyPageRoutine
 *     InitializeRestartState
 *     NtfsAddOpenAttributeForScb
 *     NtfsCheckpointVolume
 *     NtfsWriteLog
 *     OpenAttributeForRestart
 *     PageUpdateAnalysis
 * Callees:
 *     memset
 *     NtfsExtendRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTrackRestartTable
 */

__int64 __fastcall NtfsAllocateRestartTableIndex(_LIST_ENTRY *a1, __int64 a2)
{
  unsigned __int16 *v4; // rbx
  size_t v5; // rdx
  __int64 v6; // r14
  unsigned __int16 *v7; // r8
  _DWORD *v8; // rsi
  unsigned __int16 v9; // cx
  unsigned __int16 v10; // cx
  char v12; // si

  v4 = *(unsigned __int16 **)(a2 + 208);
  if ( !*((_DWORD *)v4 + 4) )
  {
    v12 = 0;
    if ( *(_BYTE *)(a2 + 218) && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 104)) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 104), 1u);
      v12 = 1;
    }
    NtfsExtendRestartTable(a2, 16, -1);
    v4 = *(unsigned __int16 **)(a2 + 208);
    if ( v12 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 104));
    }
  }
  v5 = *v4;
  if ( !(_WORD)v5 || !v4[1] )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x16181Eu);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1447966LL);
    JUMPOUT(0x140061606LL);
  }
  v6 = *((unsigned int *)v4 + 4);
  v7 = *(unsigned __int16 **)(a2 + 208);
  if ( (v7[3] & 1) != 0 )
  {
    v8 = (_DWORD *)((char *)v7 + (unsigned int)*v7 * ((_DWORD)v6 - 1) + 24);
  }
  else
  {
    v8 = (_DWORD *)((char *)v7 + v6);
  }
  *((_DWORD *)v4 + 4) = *v8;
  memset(v8, 0, v5);
  *v8 = -1;
  if ( !*((_DWORD *)v4 + 4) )
  {
    *((_DWORD *)v4 + 5) = 0;
  }
  if ( v4[2] != v4[5] )
  {
    KeBugCheckEx(0x24u, 0x2440016184BuLL, v4[2], v4[5], 0LL);
  }
  NtfsTrackRestartTable((__int64)a1, a2, 1);
  v9 = v4[2];
  if ( v9 == 0xFFFF || v9 > v4[1] )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x161853u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741774, 0, 0, 1448019LL);
    __debugbreak();
  }
  v10 = v9 + 1;
  v4[2] = v10;
  v4[5] = v10;
  return (unsigned int)v6;
}
