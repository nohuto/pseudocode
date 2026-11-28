/*
 * XREFs of NlShimFillFwEdgeInfo @ 0x14005B9A0
 * Callers:
 *     WfpNlShimInspectForwardDatagram @ 0x14005B1F0 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x14015ED90 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x14006B7F4 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryRealNextHopInterface @ 0x1400BCD84 (WfpQueryRealNextHopInterface.c)
 *     IppFindInterfaceByIndexInGlobalList @ 0x14017795C (IppFindInterfaceByIndexInGlobalList.c)
 */

void __fastcall NlShimFillFwEdgeInfo(_QWORD *a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  void *v7; // rsi
  _WORD *v8; // rdx
  __int64 v9; // rax
  int v10; // ecx
  KIRQL CurrentIrql; // al
  _DWORD *v12; // rcx
  __int64 InterfaceByIndexInGlobalList; // rax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  PVOID Context; // [rsp+48h] [rbp+10h] BYREF

  v4 = *(_DWORD *)(a1[8] + 272LL);
  if ( !v4 )
    goto LABEL_17;
  v5 = *a1;
  if ( v4 != *(_DWORD *)(*a1 + 8LL) )
  {
    InterfaceByIndexInGlobalList = IppFindInterfaceByIndexInGlobalList(&Ipv4Global);
    if ( InterfaceByIndexInGlobalList )
    {
      *(_QWORD *)(a2 + 16) = *(_QWORD *)(InterfaceByIndexInGlobalList + 16);
      *(_DWORD *)(a2 + 24) = *(_DWORD *)(InterfaceByIndexInGlobalList + 56);
      IppDereferenceInterface((PVOID)InterfaceByIndexInGlobalList);
      goto LABEL_4;
    }
LABEL_17:
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)(a2 + 24) = 0;
    goto LABEL_4;
  }
  *(_QWORD *)(a2 + 16) = *(_QWORD *)(v5 + 16);
  *(_DWORD *)(a2 + 24) = *(_DWORD *)(v5 + 56);
LABEL_4:
  v6 = a1[2];
  Context = 0LL;
  v7 = (void *)a1[7];
  v8 = (_WORD *)a1[4];
  v9 = *(_QWORD *)(v6 + 48);
  if ( *(_DWORD *)(v9 + 12) != 131 )
  {
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(v6 + 16);
    *(_DWORD *)(a2 + 40) = *(_DWORD *)(v6 + 56);
    return;
  }
  v10 = *(_DWORD *)(v9 + 16);
  if ( !v8 )
    v8 = (_WORD *)*MEMORY[0x10];
  if ( (unsigned int)(v10 - 13) > 1 )
  {
    if ( v10 != 11 )
      goto LABEL_10;
    if ( *v8 == in6addr_6to4prefix.u.Word[0] )
    {
      LOBYTE(v14) = 0;
      if ( !(unsigned int)WfpQueryRealNextHopInterface(11, (_DWORD)v8, 0, (unsigned int)&Context, (__int64)&v14) )
      {
        if ( !(_BYTE)v14 )
          goto LABEL_14;
        IppDereferenceInterface(Context);
      }
    }
  }
  v14 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( (unsigned int)IppInspectQueryRealNextHopInterfaceInternal(v7, CurrentIrql < 2u) )
  {
LABEL_10:
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_DWORD *)(a2 + 40) = 0;
    return;
  }
LABEL_14:
  v12 = Context;
  *(_QWORD *)(a2 + 32) = *((_QWORD *)Context + 2);
  *(_DWORD *)(a2 + 40) = v12[14];
  IppDereferenceInterface(v12);
}
