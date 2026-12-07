/*
 * XREFs of TR_EnsureSegments
 * Callers:
 *     Bulk_EP_EnableForwardProgress
 *     TR_Create
 *     TR_ReAllocateTransferRingSegmentsForOffload
 * Callees:
 *     CommonBuffer_AcquireBuffers
 *     TR_AcquireSecureSegments
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDDDD
 */

__int64 __fastcall TR_EnsureSegments(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  char *v7; // r12
  unsigned int v8; // ebx
  KIRQL v9; // al
  _QWORD *v10; // rdi
  _QWORD *v11; // rcx
  unsigned int v13; // r14d
  _QWORD *v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  KIRQL v17; // al
  _OWORD *v18; // rcx
  __int64 v19; // [rsp+28h] [rbp-80h]
  char v20[8]; // [rsp+30h] [rbp-78h]
  __int64 v21; // [rsp+38h] [rbp-70h]
  __int64 v22; // [rsp+40h] [rbp-68h]
  _OWORD v23[5]; // [rsp+50h] [rbp-58h] BYREF

  v3 = *(_QWORD *)(a1 + 40);
  v23[0] = 0LL;
  v7 = *(char **)(v3 + 120);
  v8 = 0;
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v10 = (_QWORD *)(a1 + 208);
  *(_BYTE *)(a1 + 104) = v9;
  v11 = *(_QWORD **)(a1 + 208);
  if ( (_QWORD *)(a1 + 208) != v11 )
  {
    do
    {
      v11 = (_QWORD *)*v11;
      ++v8;
    }
    while ( v10 != v11 );
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DDDDD(
      *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
      5u,
      *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL),
      0x10u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_BYTE *)(*(_QWORD *)(a1 + 48) + 143LL),
      *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL),
      *(_DWORD *)(a1 + 64),
      v8,
      a2,
      v23[0]);
  }
  if ( a2 <= v8 )
  {
    return 0LL;
  }
  v13 = a2 - v8;
  *((_QWORD *)&v23[0] + 1) = v23;
  *(_QWORD *)&v23[0] = v23;
  if ( a3 )
  {
    *(_QWORD *)(a1 + 144) = a1;
    *(_QWORD *)(a1 + 168) = TR_CommonBufferCallback;
    v14 = (_QWORD *)(a1 + 128);
    *(_DWORD *)(a1 + 152) = v13;
    *(_DWORD *)(a1 + 156) = *(_DWORD *)(a1 + 20);
    *(_DWORD *)(a1 + 160) = 828862034;
  }
  else
  {
    v14 = 0LL;
  }
  if ( *(_BYTE *)(a1 + 288) )
  {
    v15 = TR_AcquireSecureSegments(a1, v13, (__int64)v23);
  }
  else
  {
    v15 = CommonBuffer_AcquireBuffers(v7, v13, *(_DWORD *)(a1 + 20), (__int64)v23, a1, 0x31676E52u, v14);
  }
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v22) = v13;
      LODWORD(v21) = *(_DWORD *)(a1 + 64);
      *(_DWORD *)v20 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 160LL);
      LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
      WPP_RECORDER_SF_DDDD(
        *(PVOID *)(*(_QWORD *)(a1 + 40) + 72LL),
        2u,
        0xEu,
        0x11u,
        (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
        v19,
        *(_QWORD *)v20,
        v21,
        v22);
    }
  }
  else
  {
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v18 = *(_OWORD **)&v23[0];
    *(_BYTE *)(a1 + 104) = v17;
    if ( v18 != v23 )
    {
      **(_QWORD **)(a1 + 216) = v18;
      *(_QWORD *)(*(_QWORD *)&v23[0] + 8LL) = *(_QWORD *)(a1 + 216);
      **((_QWORD **)&v23[0] + 1) = v10;
      *(_QWORD *)(a1 + 216) = *((_QWORD *)&v23[0] + 1);
      *((_QWORD *)&v23[0] + 1) = v23;
      *(_QWORD *)&v23[0] = v23;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  }
  return v16;
}
