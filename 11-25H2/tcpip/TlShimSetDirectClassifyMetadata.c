/*
 * XREFs of TlShimSetDirectClassifyMetadata @ 0x14013F338
 * Callers:
 *     TlShimDirectClassify @ 0x1400DDF50 (TlShimDirectClassify.c)
 * Callees:
 *     TlShimGetRemoteScopeIdForSend @ 0x140053290 (TlShimGetRemoteScopeIdForSend.c)
 *     FwppGetPacketInfo @ 0x140073080 (FwppGetPacketInfo.c)
 */

__int64 __fastcall TlShimSetDirectClassifyMetadata(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        char a8,
        int *a9)
{
  int *v9; // rdi
  __int64 v11; // r14
  int RemoteScopeIdForSend; // ebx
  _OWORD *PacketInfo; // r8
  int v14; // edx
  bool v15; // zf
  int v16; // edx
  int v17; // ecx
  int v18; // eax
  _DWORD *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 result; // rax
  __int64 v23; // [rsp+30h] [rbp+8h] BYREF

  v9 = a9;
  v23 = 0LL;
  *a9 = 0;
  v9[1] = 0;
  if ( a3 == 12 || a3 == 14 )
  {
    v17 = a6;
    *v9 = 4;
    v18 = *(_DWORD *)(a4 + 48) - v17;
    v9[11] = v17;
    v15 = a7 == 0;
    v9[10] = v18;
    *v9 = 3204;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)(a4 + 32) + 8LL);
    if ( !v15 )
      *v9 = 4197508;
    v9[70] = *(_DWORD *)(a4 + 20);
    *((_QWORD *)v9 + 50) = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
  }
  else
  {
    v11 = a5;
    RemoteScopeIdForSend = TlShimGetRemoteScopeIdForSend(a2, a5);
    PacketInfo = FwppGetPacketInfo(*(_QWORD *)(v11 + 48));
    v14 = *v9 | 0x400;
    v15 = a8 == 0;
    v9[11] = a6;
    if ( !v15 )
      v9[1] |= 8u;
    v16 = v14 | 0x880;
    *v9 = v16;
    v9[20] = ***(_DWORD ***)(*(_QWORD *)v11 + 8LL);
    if ( RemoteScopeIdForSend )
    {
      v16 |= 0x20000u;
      v9[30] = RemoteScopeIdForSend;
      *v9 = v16;
    }
    if ( *(_QWORD *)(v11 + 72) )
    {
      v16 |= 0x10000u;
      *v9 = v16;
      *((_QWORD *)v9 + 16) = *(_QWORD *)(v11 + 72);
      v9[34] = *(_DWORD *)(v11 + 80);
    }
    if ( *(_QWORD *)(v11 + 88) )
    {
      *v9 = v16 | 0x800000;
      *((_QWORD *)v9 + 18) = *(_QWORD *)(v11 + 88);
      v9[38] = *(_DWORD *)(v11 + 96);
    }
    if ( !PacketInfo || PacketInfo == MmBadPointer )
      *((_OWORD *)v9 + 23) = 0LL;
    else
      *((_OWORD *)v9 + 23) = PacketInfo[22];
  }
  if ( a1 )
  {
    v19 = (_DWORD *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 40) != 6 || (v20 = a1, (*v19 & 0x10) != 0) )
      v20 = *(_QWORD *)(a1 + 496);
    if ( *(_DWORD *)(a1 + 40) != 6 || (*v19 & 0x10) != 0 )
      v21 = a1;
    else
      v21 = 0LL;
    if ( !KfdAleAcquireFlowHandleForFlow(v20, v21, &v23) )
      KfdAleReleaseFlowHandleForFlow(a1);
  }
  result = v23;
  if ( v23 )
  {
    *v9 |= 2u;
    *((_QWORD *)v9 + 4) = result;
  }
  return result;
}
