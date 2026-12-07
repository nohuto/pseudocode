/*
 * XREFs of FlGetAllVirtualInterfaceParameters
 * Callers:
 *     <none>
 * Callees:
 *     ConvertCompartmentIdToGuid
 *     FlIfIsVirtualInterfaceAccessibleByThread
 *     FlIfpFindVirtualInterfaceUnderLock
 *     FlIfpNdisIsolationToFlIsolationMode
 *     FlpDereferenceClientInterface
 *     FlpDereferenceInterface
 *     FlpFillVirtualInterfaceRod
 *     FlpFillVirtualInterfaceRos
 *     FlpFindClientInterfaceByIsolationId
 *     FlpFindDefaultClientInterface
 *     FlpFindInterface
 *     FlpLogVirtualIfCtlError
 */

__int64 __fastcall FlGetAllVirtualInterfaceParameters(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // r14
  volatile signed __int32 *Interface; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIsolationId; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r13
  unsigned int v12; // edx
  __int64 v13; // r15
  bool *v14; // rdi
  PVOID *VirtualInterfaceUnderLock; // rbx
  __int64 v16; // r8
  __int16 v17; // ax
  __int64 DefaultClientInterface; // rax
  int v20; // [rsp+70h] [rbp+8h] BYREF
  __int64 v21; // [rsp+78h] [rbp+10h]

  v1 = *a1;
  v3 = a1[2];
  Interface = 0LL;
  ClientInterfaceByIsolationId = 0LL;
  v20 = 22;
  v6 = *(_QWORD *)(v1 + 40);
  v21 = v6;
  if ( *((_DWORD *)a1 + 8) )
  {
    v7 = -1073741811;
    v8 = 0;
    goto LABEL_36;
  }
  Interface = FlpFindInterface(v6 + 440, *(_QWORD *)v3, 0);
  if ( !Interface )
  {
    v8 = 8;
LABEL_34:
    v7 = -1073741275;
    goto LABEL_35;
  }
  v11 = 0LL;
  v12 = *(_DWORD *)(v3 + 24);
  if ( a1[7] )
  {
    v11 = a1[7];
  }
  v13 = 0LL;
  if ( a1[9] )
  {
    v13 = a1[9];
  }
  v14 = 0LL;
  if ( a1[5] )
  {
    v14 = (bool *)a1[5];
  }
  if ( !v12 )
  {
    LOBYTE(v10) = 1;
    LOBYTE(v9) = 1;
    if ( !(unsigned __int8)NetioIsCompartmentAccessibleByThread(
                             *((unsigned int *)Interface + 276),
                             (__int64)(Interface + 238),
                             v9,
                             v10,
                             0LL) )
    {
      v8 = 4;
      goto LABEL_34;
    }
    DefaultClientInterface = FlpFindDefaultClientInterface((__int64)Interface);
    ClientInterfaceByIsolationId = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)DefaultClientInterface;
    if ( DefaultClientInterface )
    {
      ConvertCompartmentIdToGuid(*(_DWORD *)(DefaultClientInterface + 104), (GUID *)(v3 + 8));
      *(_DWORD *)(v3 + 28) = FlIfpNdisIsolationToFlIsolationMode(*((_DWORD *)Interface + 236));
      if ( v11 )
      {
        FlpFillVirtualInterfaceRod(v11, 0LL, (__int64)ClientInterfaceByIsolationId);
      }
      if ( v13 )
      {
        FlpFillVirtualInterfaceRos(v13, 0LL, (__int64)ClientInterfaceByIsolationId);
      }
      if ( v14 )
      {
        *v14 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
      }
      goto LABEL_44;
    }
LABEL_33:
    v8 = 9;
    goto LABEL_34;
  }
  ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId((__int64)Interface, v12);
  if ( !ClientInterfaceByIsolationId )
  {
    goto LABEL_33;
  }
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&Resource, 1u);
  VirtualInterfaceUnderLock = FlIfpFindVirtualInterfaceUnderLock(*(PVOID *)v3, *(_DWORD *)(v3 + 24));
  if ( VirtualInterfaceUnderLock )
  {
    v17 = *(_WORD *)(v21 + 92);
    if ( v17 == 2 && !VirtualInterfaceUnderLock[78] || v17 == 23 && !VirtualInterfaceUnderLock[79] )
    {
      v8 = 13;
      goto LABEL_22;
    }
    if ( !FlIfIsVirtualInterfaceAccessibleByThread(
            (__int64)Interface,
            (__int64)VirtualInterfaceUnderLock,
            v16,
            (__int64)&v20) )
    {
      v8 = v20;
      goto LABEL_22;
    }
    *(_OWORD *)(v3 + 8) = *(_OWORD *)(VirtualInterfaceUnderLock + 3);
    *(_DWORD *)(v3 + 28) = FlIfpNdisIsolationToFlIsolationMode(*((_DWORD *)VirtualInterfaceUnderLock + 15));
    if ( v11 )
    {
      FlpFillVirtualInterfaceRod(v11, (__int64)VirtualInterfaceUnderLock, (__int64)ClientInterfaceByIsolationId);
    }
    if ( v13 )
    {
      FlpFillVirtualInterfaceRos(v13, (__int64)VirtualInterfaceUnderLock, 0LL);
    }
    if ( v14 )
    {
      *v14 = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
    }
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
  v6 = v21;
LABEL_36:
  if ( unk_1402338AE < 0 )
  {
    FlpLogVirtualIfCtlError(*((_DWORD *)a1 + 8), *(_WORD *)(v6 + 92), v3, v7, v8, 0);
  }
LABEL_45:
  if ( ClientInterfaceByIsolationId )
  {
    FlpDereferenceClientInterface((__int64)ClientInterfaceByIsolationId);
  }
  if ( Interface )
  {
    FlpDereferenceInterface((__int64)Interface);
  }
  return v7;
}
