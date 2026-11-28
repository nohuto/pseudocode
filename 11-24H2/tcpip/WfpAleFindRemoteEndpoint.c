/*
 * XREFs of WfpAleFindRemoteEndpoint @ 0x14006D83C
 * Callers:
 *     WfpAleMatchStatefulEndpoint @ 0x14006D3E0 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x140128E78 (WfpAlepQuerySecurity.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpAlepFindRemoteEndpoint @ 0x14006E210 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAlepHashRemoteEndpoint @ 0x14006E620 (WfpAlepHashRemoteEndpoint.c)
 *     WfpAleGetAndReadLockPartition @ 0x14006E7A0 (WfpAleGetAndReadLockPartition.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpAleFindRemoteEndpoint(
        __int64 a1,
        __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int16 a7,
        char a8,
        __int64 a9,
        char a10,
        char a11,
        char a12,
        _QWORD *a13)
{
  _QWORD *v13; // r15
  __int64 *v18; // rax
  char v19; // r12
  char v20; // si
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 RemoteEndpoint; // rax
  __int64 v25; // r10
  __int64 v26; // rdi
  __int64 v27; // rbx
  _DWORD **v28; // rax
  _QWORD v30[80]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v31; // [rsp+2D0h] [rbp+1D0h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+2D8h] [rbp+1D8h] BYREF

  v13 = a13;
  v31 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  *a13 = 0LL;
  memset(v30, 0, 0x278uLL);
  if ( a8 )
    _InterlockedOr((volatile signed __int32 *)&v30[6], 0x1000000u);
  v18 = *(__int64 **)(a4 + 16);
  v19 = a10;
  v30[62] = a1;
  v20 = a12;
  WORD2(v30[7]) = a2;
  LODWORD(v30[5]) = a3;
  v21 = *v18;
  v30[4] = a6;
  BYTE5(v30[61]) = a11;
  v22 = *(_QWORD *)(a4 + 8);
  v30[60] = v21;
  BYTE4(v30[61]) = a10;
  LOBYTE(v30[77]) = a12;
  v30[59] = *(_QWORD *)(v22 + 16);
  if ( a2 == 2 )
  {
    LODWORD(v30[61]) = 4;
    if ( a3 == 1 )
      goto LABEL_5;
  }
  else
  {
    LODWORD(v30[61]) = 16;
  }
  if ( a3 != 58 || a2 != 23 )
  {
    HIWORD(v30[7]) = a5;
    LOWORD(v30[8]) = a7;
    goto LABEL_9;
  }
LABEL_5:
  LODWORD(v30[8]) = *(_DWORD *)a9;
  LOWORD(v30[71]) = *(_WORD *)(a9 + 4);
LABEL_9:
  WfpAlepHashRemoteEndpoint(v30, &v31);
  v23 = (unsigned int)WfpAleGetAndReadLockPartition(v31, &LockState);
  RemoteEndpoint = WfpAlepFindRemoteEndpoint(v30, &v31, v23);
  if ( RemoteEndpoint && WfpAleReferenceEndpoint(RemoteEndpoint, 4) )
  {
    if ( (*(_DWORD *)(v25 + 48) & 0x8000) == 0 && ((v19 & 2) == 0 || v20) )
      _InterlockedExchange64((volatile __int64 *)(v25 + 544), MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    if ( (*(_DWORD *)(v25 + 48) & 0x100000) == 0 && v20 )
      *(_BYTE *)(v25 + 494) = 1;
    *v13 = v25;
  }
  v26 = pRemoteEndpointTable;
  v27 = v23 << 7;
  if ( gWfpPerProContext )
  {
    v28 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v28 == 4 )
      **v28 = 0;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v27 + v26 + 64), &LockState);
  return 0LL;
}
