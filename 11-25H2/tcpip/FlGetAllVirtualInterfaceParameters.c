/*
 * XREFs of FlGetAllVirtualInterfaceParameters @ 0x14019C710
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D4D78 (FlpDereferenceClientInterface.c)
 *     FlpFindInterface @ 0x1400FF394 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x14019B210 (FlpFindClientInterfaceByIsolationId.c)
 *     FlpFindDefaultClientInterface @ 0x14019B360 (FlpFindDefaultClientInterface.c)
 *     FlIfIsVirtualInterfaceAccessibleByThread @ 0x14019D9AC (FlIfIsVirtualInterfaceAccessibleByThread.c)
 *     FlIfpFindVirtualInterfaceUnderLock @ 0x14019E4C8 (FlIfpFindVirtualInterfaceUnderLock.c)
 *     FlIfpNdisIsolationToFlIsolationMode @ 0x14019E650 (FlIfpNdisIsolationToFlIsolationMode.c)
 *     FlpFillVirtualInterfaceRod @ 0x14019ED00 (FlpFillVirtualInterfaceRod.c)
 *     FlpFillVirtualInterfaceRos @ 0x14019EDBC (FlpFillVirtualInterfaceRos.c)
 *     FlpLogVirtualIfCtlError @ 0x14019EDE4 (FlpLogVirtualIfCtlError.c)
 *     ConvertCompartmentIdToGuid @ 0x1401AAB8C (ConvertCompartmentIdToGuid.c)
 */

__int64 __fastcall FlGetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // r14
  volatile signed __int32 *Interface; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIsolationId; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r8
  __int64 v10; // r13
  unsigned int v11; // edx
  __int64 v12; // r15
  bool *v13; // rdi
  __int64 VirtualInterfaceUnderLock; // rbx
  __int64 v15; // r8
  __int16 v16; // ax
  __int64 DefaultClientInterface; // rax
  int v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h]

  v1 = *a1;
  v3 = (_QWORD *)a1[2];
  Interface = 0LL;
  ClientInterfaceByIsolationId = 0LL;
  v19 = 22;
  v6 = *(_QWORD *)(v1 + 40);
  v20 = v6;
  if ( *((_DWORD *)a1 + 8) )
  {
    v7 = -1073741811;
    v8 = 0;
    goto LABEL_36;
  }
  Interface = FlpFindInterface(v6 + 440, *v3, 0);
  if ( !Interface )
  {
    v8 = 8;
LABEL_34:
    v7 = -1073741275;
    goto LABEL_35;
  }
  v10 = 0LL;
  v11 = *((_DWORD *)v3 + 6);
  if ( a1[7] )
    v10 = a1[7];
  v12 = 0LL;
  if ( a1[9] )
    v12 = a1[9];
  v13 = 0LL;
  if ( a1[5] )
    v13 = (bool *)a1[5];
  if ( !v11 )
  {
    LOBYTE(v9) = 1;
    if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(*((unsigned int *)Interface + 276), Interface + 238, v9) )
    {
      v8 = 4;
      goto LABEL_34;
    }
    DefaultClientInterface = FlpFindDefaultClientInterface((__int64)Interface);
    ClientInterfaceByIsolationId = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)DefaultClientInterface;
    if ( DefaultClientInterface )
    {
      ConvertCompartmentIdToGuid(*(_DWORD *)(DefaultClientInterface + 104), (GUID *)(v3 + 1));
      *((_DWORD *)v3 + 7) = FlIfpNdisIsolationToFlIsolationMode(*((unsigned int *)Interface + 236));
      if ( v10 )
        FlpFillVirtualInterfaceRod(v10, 0LL, ClientInterfaceByIsolationId);
      if ( v12 )
        FlpFillVirtualInterfaceRos(v12, 0LL, ClientInterfaceByIsolationId);
      if ( v13 )
        *v13 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
      goto LABEL_44;
    }
LABEL_33:
    v8 = 9;
    goto LABEL_34;
  }
  ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId((__int64)Interface, v11);
  if ( !ClientInterfaceByIsolationId )
    goto LABEL_33;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*v3, *((unsigned int *)v3 + 6));
  if ( VirtualInterfaceUnderLock )
  {
    v16 = *(_WORD *)(v20 + 92);
    if ( v16 == 2 && !*(_QWORD *)(VirtualInterfaceUnderLock + 624)
      || v16 == 23 && !*(_QWORD *)(VirtualInterfaceUnderLock + 632) )
    {
      v8 = 13;
      goto LABEL_22;
    }
    if ( !(unsigned __int8)FlIfIsVirtualInterfaceAccessibleByThread(Interface, VirtualInterfaceUnderLock, v15, &v19) )
    {
      v8 = v19;
      goto LABEL_22;
    }
    *(_OWORD *)(v3 + 1) = *(_OWORD *)(VirtualInterfaceUnderLock + 24);
    *((_DWORD *)v3 + 7) = FlIfpNdisIsolationToFlIsolationMode(*(unsigned int *)(VirtualInterfaceUnderLock + 60));
    if ( v10 )
      FlpFillVirtualInterfaceRod(v10, VirtualInterfaceUnderLock, ClientInterfaceByIsolationId);
    if ( v12 )
      FlpFillVirtualInterfaceRos(v12, VirtualInterfaceUnderLock, 0LL);
    if ( v13 )
      *v13 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
    ExReleaseResourceLite(&Resource);
    KeLeaveCriticalRegion();
LABEL_44:
    v7 = 0;
    goto LABEL_45;
  }
  v8 = 7;
LABEL_22:
  v7 = -1073741275;
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
LABEL_35:
  v6 = v20;
LABEL_36:
  if ( byte_1402338AE < 0 )
    FlpLogVirtualIfCtlError(*((_DWORD *)a1 + 8), *(unsigned __int16 *)(v6 + 92), (_DWORD)v3, v7, v8, 0);
LABEL_45:
  if ( ClientInterfaceByIsolationId )
    FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceByIsolationId);
  if ( Interface )
    FlpDereferenceInterface(Interface);
  return v7;
}
