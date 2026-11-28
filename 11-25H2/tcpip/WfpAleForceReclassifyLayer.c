/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x140118C70
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x140017570 (WfpAleReferenceEndpoint.c)
 *     WfpAleDereferenceEndpoint @ 0x14003F940 (WfpAleDereferenceEndpoint.c)
 *     WfpReportStatus @ 0x1400701E0 (WfpReportStatus.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x140070620 (WfpAlepReauthorizeOrReclassifyPort.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x140118F54 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  int v4; // edi
  char v5; // r14
  __int64 v6; // r15
  __int64 v7; // rbx
  int v8; // edx
  _DWORD *v9; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v10; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  ULONG_PTR *p_Signature; // r10
  bool v13; // zf
  __int64 v14; // r10
  _QWORD *v15; // rax
  _QWORD *v16; // r10
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  _QWORD *v23; // [rsp+30h] [rbp-29h] BYREF
  _QWORD **v24; // [rsp+38h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-19h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[7]; // [rsp+58h] [rbp-1h] BYREF

  v1 = &v23;
  v23 = &v23;
  v3 = endpointHandleTable;
  v4 = 0;
  v24 = &v23;
  v5 = 0;
  v6 = 0LL;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_21;
  do
  {
    v7 = 384 * v6 + v3;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 64), &LockHandle);
    v8 = 0;
    if ( *(int *)(v7 + 72) >= 0 )
    {
      v9 = (_DWORD *)(v7 + 128);
      do
      {
        while ( *v9 )
          ;
        ++v8;
        v9 += 16;
      }
      while ( v8 <= *(_DWORD *)(v7 + 72) );
    }
    v10 = (_RTL_DYNAMIC_HASH_TABLE *)(384 * v6 + endpointHandleTable + 384);
    RtlInitEnumerationHashTable(v10, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v10;
    while ( 1 )
    {
      v11 = RtlEnumerateEntryHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      if ( !v11 )
        break;
      p_Signature = &v11[-22].Signature;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) == 0 && *((_DWORD *)p_Signature + 10) == 17 )
        {
          v13 = (*((_DWORD *)p_Signature + 13) & 0x40) == 0;
          goto LABEL_10;
        }
      }
      else
      {
        v13 = (*((_DWORD *)p_Signature + 13) & 0x20) == 0;
LABEL_10:
        if ( v13 )
        {
          if ( (p_Signature[6] & 0x8000) != 0 )
            v5 = 1;
        }
        else if ( WfpAleReferenceEndpoint((__int64)p_Signature, 15) )
        {
          v15 = v24;
          v16 = (_QWORD *)(v14 + 568);
          if ( *v24 != &v23 )
LABEL_13:
            __fastfail(3u);
          *v16 = &v23;
          v16[1] = v15;
          *v15 = v16;
          v24 = (_QWORD **)v16;
        }
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable );
  if ( !v5 )
  {
    while ( 1 )
    {
      v1 = v23;
LABEL_21:
      if ( v1 == &v23 )
      {
        if ( v4 >= 0 )
          return (unsigned int)v4;
        goto LABEL_17;
      }
      v17 = (_QWORD *)*v1;
      if ( (_QWORD **)v1[1] != &v23 || (_QWORD *)v17[1] != v1 )
        goto LABEL_13;
      v23 = (_QWORD *)*v1;
      v17[1] = &v23;
      v18 = (__int64)(v1 - 71);
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) != 0 )
          goto LABEL_30;
        if ( (*(_DWORD *)(v18 + 52) & 0x10) != 0 )
          v19 = *(_QWORD *)(v18 + 472);
        else
          v19 = 0LL;
        v20 = WfpAlepReauthorizeOrReclassifyPort(v18, *(_WORD *)(v18 + 60), v19, *(_WORD *)(v18 + 62), 0LL, 1);
      }
      else
      {
        if ( (*(_DWORD *)(v18 + 52) & 0x10) != 0 )
          v21 = *(_QWORD *)(v18 + 472);
        else
          LODWORD(v21) = 0;
        v20 = WfpAlepReauthorizeOrReclassifyListen(v18, v21, *(unsigned __int16 *)(v18 + 62), 0, 1);
      }
      v4 = v20;
      if ( v20 < 0 )
        goto LABEL_17;
LABEL_30:
      WfpAleDereferenceEndpoint(v18, 15);
    }
  }
  v4 = -1073741267;
LABEL_17:
  WfpReportStatus(v4, (int)"WfpAleForceReclassifyLayer", 5874);
  return (unsigned int)v4;
}
