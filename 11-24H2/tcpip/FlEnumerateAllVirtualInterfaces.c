/*
 * XREFs of FlEnumerateAllVirtualInterfaces @ 0x14019C520
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceClientInterface @ 0x1400D7E58 (FlpDereferenceClientInterface.c)
 *     FlpFindInterface @ 0x1400FF0F4 (FlpFindInterface.c)
 *     FlpDereferenceInterface @ 0x1400FF174 (FlpDereferenceInterface.c)
 *     FlpGetNextInterface @ 0x1401000C4 (FlpGetNextInterface.c)
 *     FlpGetFirstInterface @ 0x140141B98 (FlpGetFirstInterface.c)
 *     FlpFindClientInterfaceByIsolationId @ 0x14019B3C0 (FlpFindClientInterfaceByIsolationId.c)
 *     FlpFindDefaultClientInterface @ 0x14019B510 (FlpFindDefaultClientInterface.c)
 *     FlIfIsVirtualInterfaceAccessibleByThread @ 0x14019DB5C (FlIfIsVirtualInterfaceAccessibleByThread.c)
 *     FlIfpNdisIsolationToFlIsolationMode @ 0x14019E800 (FlIfpNdisIsolationToFlIsolationMode.c)
 *     FlpFillVirtualInterfaceRod @ 0x14019EEB0 (FlpFillVirtualInterfaceRod.c)
 *     FlpFillVirtualInterfaceRos @ 0x14019EF6C (FlpFillVirtualInterfaceRos.c)
 *     ConvertCompartmentIdToGuid @ 0x1401AAD3C (ConvertCompartmentIdToGuid.c)
 */

__int64 __fastcall FlEnumerateAllVirtualInterfaces(__int64 a1)
{
  unsigned int v1; // esi
  int v2; // edx
  __int64 v3; // r14
  unsigned int v4; // ebp
  __int64 v5; // rdi
  int v6; // edx
  unsigned int v8; // r12d
  __int64 v9; // r13
  PVOID *v10; // rbx
  __int64 v11; // r14
  __int16 v12; // ax
  volatile signed __int32 *Interface; // rax
  __int64 v14; // r8
  volatile signed __int32 *v15; // rdi
  char IsVirtualInterfaceAccessibleByThread; // al
  volatile signed __int32 *v17; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY ClientInterfaceByIsolationId; // r15
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  volatile signed __int32 *v22; // rdi
  volatile signed __int32 *FirstInterface; // r15
  __int64 v24; // r14
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 DefaultClientInterface; // r13
  __int64 v28; // rdi
  __int64 v29; // [rsp+30h] [rbp-58h]
  __int64 v31; // [rsp+98h] [rbp+10h]
  volatile signed __int32 *v32; // [rsp+98h] [rbp+10h]
  __int64 v33; // [rsp+A0h] [rbp+18h]
  __int64 v34; // [rsp+A8h] [rbp+20h]

  v1 = 0;
  v2 = *(_DWORD *)(a1 + 32);
  v3 = a1;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v31 = v5;
  if ( !v2 )
    return 3221225474LL;
  v6 = v2 - 1;
  if ( v6 )
  {
    if ( v6 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v8 = *(_DWORD *)(a1 + 88);
  v9 = *(_QWORD *)(a1 + 16);
  v33 = *(_QWORD *)(a1 + 56);
  v29 = *(_QWORD *)(a1 + 40);
  v34 = *(_QWORD *)(a1 + 72);
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(&Resource, 1u);
  v10 = (PVOID *)qword_14022F068;
  if ( qword_14022F068 == &qword_14022F068 )
    goto LABEL_28;
  v11 = v5;
  do
  {
    v12 = *(_WORD *)(v11 + 92);
    if ( (v12 != 2 || v10[78]) && (v12 != 23 || v10[79]) )
    {
      Interface = FlpFindInterface(v11 + 440, (__int64)v10[2], 0);
      v15 = Interface;
      if ( Interface )
      {
        IsVirtualInterfaceAccessibleByThread = FlIfIsVirtualInterfaceAccessibleByThread(Interface, v10, v14, 0LL);
        v17 = v15;
        if ( !IsVirtualInterfaceAccessibleByThread )
          goto LABEL_13;
        ClientInterfaceByIsolationId = FlpFindClientInterfaceByIsolationId((__int64)v15, *((_DWORD *)v10 + 14));
        if ( !ClientInterfaceByIsolationId )
        {
          v17 = v15;
LABEL_13:
          FlpDereferenceInterface(v17);
          goto LABEL_26;
        }
        if ( v4 < v8 )
        {
          if ( v9 )
          {
            v19 = 32LL * v4;
            *(_QWORD *)(v19 + v9) = v10[2];
            *(_DWORD *)(v19 + v9 + 24) = *((_DWORD *)v10 + 14);
            *(_OWORD *)(v19 + v9 + 8) = *(_OWORD *)(v10 + 3);
            v20 = FlIfpNdisIsolationToFlIsolationMode(*((unsigned int *)v10 + 15));
            *(_DWORD *)(v21 + v9 + 28) = v20;
          }
          if ( v33 )
            FlpFillVirtualInterfaceRod(v33 + 136LL * v4, v10, ClientInterfaceByIsolationId);
          if ( v34 )
            FlpFillVirtualInterfaceRos(v34 + 16LL * v4, v10, 0LL);
          if ( v29 )
            *(_BYTE *)(v4 + v29) = (ClientInterfaceByIsolationId[2].Signature & 2) != 0;
        }
        FlpDereferenceClientInterface((volatile signed __int32 *)ClientInterfaceByIsolationId);
        FlpDereferenceInterface(v15);
        ++v4;
      }
    }
LABEL_26:
    v10 = (PVOID *)*v10;
  }
  while ( v10 != &qword_14022F068 );
  v3 = a1;
  v5 = v31;
LABEL_28:
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
  v22 = (volatile signed __int32 *)(v5 + 440);
  v32 = v22;
  FirstInterface = FlpGetFirstInterface(v22);
  if ( FirstInterface )
  {
    v24 = v9;
    do
    {
      v25 = *((_QWORD *)FirstInterface + 136);
      DefaultClientInterface = FlpFindDefaultClientInterface((__int64)FirstInterface);
      if ( DefaultClientInterface )
      {
        LOBYTE(v26) = 1;
        if ( (unsigned __int8)NetioIsCompartmentAccessibleByThread(
                                *((unsigned int *)FirstInterface + 276),
                                FirstInterface + 238,
                                v26) )
        {
          if ( v4 < v8 )
          {
            if ( v24 )
            {
              v28 = 32LL * v4;
              ConvertCompartmentIdToGuid(*((_DWORD *)FirstInterface + 276), (GUID *)(v28 + v24 + 8));
              *(_QWORD *)(v28 + v24) = *(_QWORD *)(DefaultClientInterface + 88);
              *(_DWORD *)(v28 + v24 + 24) = *(_DWORD *)(DefaultClientInterface + 100);
              *(_DWORD *)(v28 + v24 + 28) = FlIfpNdisIsolationToFlIsolationMode(*((unsigned int *)FirstInterface + 236));
              v22 = v32;
            }
            if ( v33 )
              FlpFillVirtualInterfaceRod(v33 + 136LL * v4, 0LL, DefaultClientInterface);
            if ( v34 )
              FlpFillVirtualInterfaceRos(v34 + 16LL * v4, 0LL, DefaultClientInterface);
            if ( v29 )
              *(_BYTE *)(v4 + v29) = (*(_BYTE *)(DefaultClientInterface + 64) & 2) != 0;
          }
          ++v4;
        }
        FlpDereferenceClientInterface((volatile signed __int32 *)DefaultClientInterface);
      }
      FlpDereferenceInterface(FirstInterface);
      FirstInterface = FlpGetNextInterface(v22, v25);
    }
    while ( FirstInterface );
    v3 = a1;
  }
  *(_DWORD *)(v3 + 88) = v4;
  if ( v8 )
  {
    if ( v8 < v4 )
      return 261;
  }
  return v1;
}
