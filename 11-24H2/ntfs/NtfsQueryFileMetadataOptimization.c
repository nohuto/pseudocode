/*
 * XREFs of NtfsQueryFileMetadataOptimization @ 0x1402977BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDE50 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     McTemplateU0pdpwwpidwd_EtwWriteTransfer @ 0x140049D68 (McTemplateU0pdpwwpidwd_EtwWriteTransfer.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1400C0370 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsScanFileMetadataUsage @ 0x1400C18AC (NtfsScanFileMetadataUsage.c)
 */

__int64 __fastcall NtfsQueryFileMetadataOptimization(__int64 a1, _QWORD *a2)
{
  __int16 v4; // r12
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r13
  _DWORD *v9; // r15
  int v10; // eax
  int v11; // r9d
  __int64 v12; // r8
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  _DWORD *v15; // rbx
  int v16; // eax
  int v17; // eax
  unsigned __int16 *v19; // r15
  __int64 v20; // rax
  unsigned __int16 v21; // r10
  int v22; // [rsp+80h] [rbp-58h] BYREF
  int v23; // [rsp+84h] [rbp-54h] BYREF
  int v24; // [rsp+88h] [rbp-50h] BYREF
  _DWORD *v25; // [rsp+90h] [rbp-48h]
  __int64 v26; // [rsp+98h] [rbp-40h]
  int v27; // [rsp+E8h] [rbp+10h] BYREF
  int v28; // [rsp+F0h] [rbp+18h] BYREF
  int v29; // [rsp+F8h] [rbp+20h] BYREF

  LOBYTE(v4) = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v5 = *(_QWORD *)(a2[23] + 48LL);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v9 = *(_DWORD **)(v6 + 184);
    v25 = v9;
    v10 = *(_DWORD *)(v8 + 4);
    if ( (v10 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v11 = *(unsigned __int8 *)(v7 + 88);
    else
      v11 = 5;
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
    v9 = 0LL;
    v25 = 0LL;
    v11 = 1;
  }
  if ( ((v11 - 2) & 0xFFFFFFFA) != 0
    || v11 == 7
    || v11 == 2 && *(_DWORD *)(v6 + 256) != 128
    || v11 == 3 && *(_DWORD *)(v6 + 256) != 160
    || v11 == 6 && *(_DWORD *)(v6 + 256) != 160
    || !v7
    || *(char *)(v7 + 104) >= 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      if ( v7 )
      {
        v4 = *(_WORD *)(v7 + 104);
        v19 = (unsigned __int16 *)(v7 + 16);
      }
      else
      {
        v19 = 0LL;
      }
      v20 = *(_QWORD *)(v8 + 248);
      v21 = *(_WORD *)(v20 + 6);
      if ( v21 > 0x40u || (v21 & 1) != 0 )
        v21 = 0;
      v26 = v20 + 32;
      McTemplateU0pdpwwpidwd_EtwWriteTransfer(
        *v19 >> 1,
        *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
        (__int64)KeGetCurrentThread(),
        v11,
        v8,
        *(_WORD *)(v8 + 7872) >> 1,
        *(_QWORD *)(v8 + 7880),
        v21 >> 1,
        v20 + 32,
        *(_QWORD *)(v6 + 184),
        *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL),
        *(_DWORD *)(v6 + 256),
        *v19 >> 1,
        *((_QWORD *)v19 + 1),
        v4);
    }
    v13 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12AA2Au);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223211;
    goto LABEL_53;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile(v9 + 2) )
  {
    v13 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12AA30u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223217;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(0LL, v13, v14);
    return v13;
  }
  if ( *(_DWORD *)(v12 + 8) < 0x24u )
  {
    v13 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12AA36u);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v13;
    v14 = 1223223;
    goto LABEL_53;
  }
  v15 = (_DWORD *)a2[3];
  memset(v15, 0, *(unsigned int *)(v12 + 8));
  *v15 = 0;
  NtfsAcquireSharedFcb(a1, (__int64)v9, 0LL, 0);
  v16 = v9[1];
  if ( (v16 & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x12AA46u);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1223238LL);
  }
  if ( (v16 & 0x8000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0x12AA4Bu);
    NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 1223243LL);
  }
  NtfsScanFileMetadataUsage(a1, (int)v9, &v27, &v28, &v29, &v22, &v23, &v24);
  v15[2] = v27;
  v15[3] = v28;
  v15[1] = v29;
  v15[4] = v22;
  v15[5] = v23;
  v15[6] = v24;
  KeAcquireGuardedMutex(&stru_140099B38);
  v15[7] = dword_140099BA0;
  v15[8] = dword_140099BA8;
  KeReleaseGuardedMutex(&stru_140099B38);
  v17 = v9[4];
  if ( (v17 & 8) != 0 )
  {
    *v15 = 2;
    if ( !v15[8] )
      v15[8] = 1;
  }
  else if ( (v17 & 4) != 0 )
  {
    *v15 = 1;
    if ( !v15[7] )
      v15[7] = 1;
  }
  a2[7] = 36LL;
  NtfsReleaseFcbEx(a1, (__int64)v9, 0);
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
