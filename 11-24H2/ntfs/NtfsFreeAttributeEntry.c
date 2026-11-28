/*
 * XREFs of NtfsFreeAttributeEntry @ 0x14001E120
 * Callers:
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F7A0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x14001E7E0 (NtfsFreeRestartTableIndex.c)
 *     NtfsTrackRestartTable @ 0x14001E960 (NtfsTrackRestartTable.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  PVOID *v4; // rbx
  int v5; // edi
  wchar_t *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // rcx
  unsigned __int16 *v12; // rcx
  unsigned int v13; // edi
  _QWORD *v14; // rax
  PVOID *v15; // rdx
  PVOID *v16; // rcx
  unsigned __int16 *v17; // rbx
  unsigned __int16 v18; // r8
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  _DWORD *v22; // rdx
  ULONG_PTR v23; // rax
  __int64 result; // rax
  __int64 v25; // rax
  unsigned int *v26; // rcx

  v3 = *(_QWORD *)(a3 + 32);
  v4 = (PVOID *)(a3 + 32);
  v5 = a3;
  if ( *(_BYTE *)(v3 + 20) )
  {
    v8 = *(wchar_t **)(v3 + 40);
    if ( v8 )
    {
      if ( v8 != L"$I30" && v8 != L"$O" && v8 != L"$Q" )
        ExFreePoolWithTag(v8, 0);
    }
  }
  v9 = *((_QWORD *)*v4 + 3);
  if ( v9 )
  {
    *(_DWORD *)(*(_QWORD *)(v9 + 288) + 8LL) = 0;
    v10 = *(_QWORD *)(v9 + 288);
    v11 = (unsigned int *)(v9 + 200);
    *(_DWORD *)(v10 + 4) = 0;
    if ( (*v11 & 0x800) != 0 )
      ClearFlagInterlocked(v11, 2048);
    if ( (*v11 & 0x1000) != 0 )
      ClearFlagInterlocked(v11, 4096);
  }
  v12 = *(unsigned __int16 **)(a2 + 1040);
  v13 = v5 - (_DWORD)v12;
  if ( (v12[3] & 1) != 0 )
    v13 = (v13 - 24) / *v12 + 1;
  if ( !*(_DWORD *)(a2 + 4892) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4920), *((unsigned int *)*v4 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
  }
  v14 = *v4;
  v15 = *(PVOID **)*v4;
  if ( v15[1] != *v4 || (v16 = (PVOID *)v14[1], *v16 != v14) )
    __fastfail(3u);
  *v16 = v15;
  v15[1] = v16;
  ExFreePoolWithTag(*v4, 0);
  *v4 = 0LL;
  v17 = *(unsigned __int16 **)(a2 + 1040);
  v18 = v17[3];
  if ( (v18 & 1) == 0 )
  {
    if ( v13 >= 0x18 )
    {
      v19 = *v17;
      if ( v13 < (unsigned int)v19 * v17[1] + 24 && !(((unsigned __int64)v13 - 24) % v19) )
      {
        v20 = v13;
        goto LABEL_23;
      }
    }
LABEL_28:
    KeBugCheckEx(0x24u, 0x24700161997uLL, v13, *v17, v17[1]);
  }
  if ( !v13 || (v21 = 1, v13 > v17[1]) )
    v21 = 0;
  if ( !v21 )
    goto LABEL_28;
  v20 = *v17 * (v13 - 1) + 24LL;
LABEL_23:
  v22 = (_DWORD *)((char *)v17 + v20);
  if ( v13 >= *((_DWORD *)v17 + 3) )
  {
    v25 = *((unsigned int *)v17 + 5);
    if ( (_DWORD)v25 )
    {
      if ( (v18 & 1) != 0 )
        v26 = (unsigned int *)((char *)v17 + (unsigned int)*v17 * ((_DWORD)v25 - 1) + 24);
      else
        v26 = (unsigned int *)((char *)v17 + v25);
      *v26 = v13;
    }
    else
    {
      *((_DWORD *)v17 + 4) = v13;
    }
    *((_DWORD *)v17 + 5) = v13;
    *v22 = 0;
  }
  else
  {
    *v22 = *((_DWORD *)v17 + 4);
    *((_DWORD *)v17 + 4) = v13;
    if ( !*((_DWORD *)v17 + 5) )
      *((_DWORD *)v17 + 5) = v13;
  }
  v23 = v17[2];
  if ( (_WORD)v23 != v17[5] )
    KeBugCheckEx(0x24u, 0x246001619C9uLL, v23, v17[5], 0LL);
  NtfsTrackRestartTable(a1, a2 + 832, 0LL);
  result = --v17[2];
  v17[5] = result;
  return result;
}
