/*
 * XREFs of USBPORT_Core_FlushController @ 0x18000C278
 * Callers:
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800223F0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORT_SuspendController @ 0x18002772C (USBPORT_SuspendController.c)
 * Callees:
 *     USBPORT_iReferenceEndpoint @ 0x18000C6E0 (USBPORT_iReferenceEndpoint.c)
 *     USBPORT_SetGlobalEndpointStateAndWait @ 0x18000CC00 (USBPORT_SetGlobalEndpointStateAndWait.c)
 *     USBPORT_AcquireEpListLock @ 0x18000CDC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_iDereferenceEndpoint @ 0x18000CEEC (USBPORT_iDereferenceEndpoint.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x18000CFC0 (USBPORT_Core_SyncAbortEndpoint.c)
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 */

__int64 **__fastcall USBPORT_Core_FlushController(_QWORD *Object)
{
  ULONG_PTR v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 **v5; // rsi
  __int64 *v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r14
  __int64 *v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rcx
  __int64 **result; // rax
  __int64 v14; // rdx
  __int64 *v15; // rsi
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 **v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 *v27; // [rsp+30h] [rbp-10h] BYREF
  __int64 **v28; // [rsp+38h] [rbp-8h]
  char v29; // [rsp+70h] [rbp+30h] BYREF

  v1 = Object[8];
  v29 = 0;
  USBPORT_AssertSig(v1);
  USBPORT_AcquireEpListLock(Object, &v29);
  v3 = Object[8];
  if ( *(_QWORD *)(v3 + 40) )
  {
    v22 = *(_QWORD *)(v3 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32));
    *(_DWORD *)v22 = 828793704;
    *(_QWORD *)(v22 + 8) = 0LL;
    *(_QWORD *)(v22 + 16) = 0LL;
    *(_QWORD *)(v22 + 24) = 0LL;
  }
  v4 = Object[8];
  v28 = &v27;
  v5 = (__int64 **)(v1 + 4592);
  v27 = (__int64 *)&v27;
  v6 = *v5;
  if ( *(_QWORD *)(v4 + 40) )
  {
    v23 = *(_QWORD *)(v4 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_DWORD *)v23 = 1046897512;
    *(_QWORD *)(v23 + 8) = 0LL;
    *(_QWORD *)(v23 + 16) = v6;
    *(_QWORD *)(v23 + 24) = v5;
  }
  while ( 1 )
  {
    v7 = Object[8];
    if ( v6 == (__int64 *)v5 )
      break;
    if ( *(_QWORD *)(v7 + 40) )
    {
      v8 = *(_QWORD *)(v7 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
      *(_DWORD *)v8 = 845570920;
      *(_QWORD *)(v8 + 8) = v6;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
    }
    v9 = v6 + 73;
    if ( (int)USBPORT_iReferenceEndpoint((_DWORD)Object, (_DWORD)v6, (int)v6 + 584, (_DWORD)v6, 1667649605) >= 0 )
    {
      if ( (v6[4] & 2) != 0 )
      {
        v24 = *v9;
        *v9 = 0LL;
        USBPORT_iDereferenceEndpoint(Object, v24);
      }
      else
      {
        v10 = v6 + 43;
        if ( *((_DWORD *)v6 + 108) == 2 )
        {
          v21 = v28;
          if ( *v28 != (__int64 *)&v27 )
LABEL_29:
            __fastfail(3u);
          v6[44] = (__int64)v28;
          *v10 = (__int64)&v27;
          *v21 = v10;
          v28 = (__int64 **)(v6 + 43);
        }
        else
        {
          v11 = v27;
          if ( (__int64 **)v27[1] != &v27 )
            goto LABEL_29;
          *v10 = (__int64)v27;
          v6[44] = (__int64)&v27;
          v11[1] = (__int64)v10;
          v27 = v6 + 43;
        }
      }
    }
    v6 = (__int64 *)*v6;
  }
  if ( *(_QWORD *)(v7 + 40) )
  {
    v12 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v12 = 1013343080;
    *(_QWORD *)(v12 + 8) = 0LL;
    *(_QWORD *)(v12 + 16) = 0LL;
    *(_QWORD *)(v12 + 24) = 0LL;
  }
  while ( 1 )
  {
    LOBYTE(v7) = v29;
    USBPORT_ReleaseEpListLock(Object, v7);
    result = &v27;
    if ( v27 == (__int64 *)&v27 )
      return result;
    USBPORT_AcquireEpListLock(Object, &v29);
    v15 = v27;
    if ( (__int64 **)v27[1] != &v27 )
      goto LABEL_29;
    v16 = (__int64 *)*v27;
    if ( *(__int64 **)(*v27 + 8) != v27 )
      goto LABEL_29;
    LOBYTE(v14) = v29;
    v27 = (__int64 *)*v27;
    v16[1] = (__int64)&v27;
    USBPORT_ReleaseEpListLock(Object, v14);
    v17 = Object[8];
    v18 = v15 - 43;
    if ( *(_QWORD *)(v17 + 40) )
    {
      v25 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v25 = 862348136;
      *(_QWORD *)(v25 + 8) = v18;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 0LL;
    }
    USBPORT_AssertSig((ULONG_PTR)(v15 - 43));
    if ( (unsigned int)USBPORT_SetGlobalEndpointStateAndWait(Object, v15 - 43, 5LL) != 7 )
    {
      USBPORT_Core_SyncAbortEndpoint(Object);
      v19 = Object[8];
      if ( *(_QWORD *)(v19 + 40) )
      {
        v26 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v26 = 879125352;
        *(_QWORD *)(v26 + 8) = v18;
        *(_QWORD *)(v26 + 16) = 0LL;
        *(_QWORD *)(v26 + 24) = 0LL;
      }
    }
    USBPORT_AcquireEpListLock(Object, &v29);
    v20 = v18[73];
    v18[73] = 0LL;
    v18[44] = 0LL;
    *v15 = 0LL;
    USBPORT_iDereferenceEndpoint(Object, v20);
  }
}
