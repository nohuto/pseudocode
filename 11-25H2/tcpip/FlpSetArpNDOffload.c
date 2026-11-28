/*
 * XREFs of FlpSetArpNDOffload @ 0x1400FDFE0
 * Callers:
 *     FlpFlushQueuedPmRemoveOidsUnderLock @ 0x1400FF724 (FlpFlushQueuedPmRemoveOidsUnderLock.c)
 *     FlpSetIpAddress @ 0x1401A2DDC (FlpSetIpAddress.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F6E4 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1400FE86C (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1400FEFC0 (FlpNdisRequest.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall FlpSetArpNDOffload(__int64 a1, __int16 a2, int a3, __int128 *a4)
{
  __int64 v8; // r15
  unsigned int v9; // edi
  unsigned int v10; // eax
  const wchar_t *v11; // rdx
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  signed int v14; // edi
  size_t v15; // r8
  size_t v16; // rax
  _DWORD *v17; // rcx
  _DWORD *v18; // r14
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  unsigned int v22; // eax
  __int128 v23; // xmm0
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v25[64]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v25, 0, sizeof(v25));
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v8 = 904LL;
  if ( a2 == 2 )
  {
    v9 = *(_DWORD *)(a1 + 832);
  }
  else
  {
    v8 = 908LL;
    v9 = *(_DWORD *)(a1 + 836);
  }
  v25[0] = 15729024;
  v25[2] = 0x10000000;
  if ( a3 != -50265843 )
  {
    if ( (a4[3] & 8) != 0 )
    {
      v14 = 0;
      v18 = (_DWORD *)a4 + 13;
    }
    else
    {
      v18 = (_DWORD *)a4 + 13;
      v14 = FlpNdisRequest(a1, 0, 1, a3, (__int64)v18, 4, 0LL);
    }
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    --*(_DWORD *)(v8 + a1);
    *v18 = 0;
    goto LABEL_22;
  }
  if ( RoReferenceEx((volatile signed __int32 *)(a1 + 860)) )
  {
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
    v10 = *(_DWORD *)(v8 + a1);
    if ( v10 >= v9 )
    {
      v14 = -1073741637;
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
    }
    else
    {
      *(_DWORD *)(v8 + a1) = v10 + 1;
      NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
      v11 = L"ARP Offload";
      if ( a2 != 2 )
        v11 = L"ND Offload";
      v12 = 32LL;
      v13 = v11;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = v12 == 0 ? 0xC000000D : 0;
      if ( v12 )
      {
        LOWORD(v25[4]) = v12 != 0 ? 2 * (32 - v12) : 0;
        memmove((char *)&v25[4] + 2, v11, LOWORD(v25[4]) + 2LL);
        v15 = 6LL;
        if ( a2 == 2 )
        {
          v25[42] = *((_DWORD *)a4 + 4);
          v16 = *(unsigned __int8 *)(a1 + 1162);
          v25[3] = 1;
          if ( (unsigned __int8)v16 < 6u )
            v15 = v16;
          v17 = &v25[43];
        }
        else
        {
          v20 = *a4;
          v25[3] = 2;
          v21 = a4[1];
          v22 = *(unsigned __int8 *)(a1 + 1162);
          *(_OWORD *)&v25[45] = v20;
          v23 = a4[2];
          *(_OWORD *)((char *)&v25[50] + 2) = v21;
          *(_OWORD *)((char *)&v25[54] + 2) = v23;
          if ( (unsigned __int8)v22 < 6u )
            v15 = v22;
          v17 = &v25[49];
        }
        memmove(v17, (const void *)(a1 + 1464), v15);
        v14 = FlpNdisRequest(a1, 0, 1, -50265843, (__int64)v25, 256, 0LL);
        NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState, 0);
        if ( v14 )
        {
          if ( v14 >= 0 )
            v14 = -1073741823;
          --*(_DWORD *)(v8 + a1);
        }
        else
        {
          *((_DWORD *)a4 + 13) = v25[37];
        }
LABEL_22:
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), &LockState);
        if ( v14 >= 0 && a3 == -50265843 )
          return NdisConvertNdisStatusToNtStatus((unsigned int)v14);
      }
    }
    FlpDereferenceWolProviderInterface(a1);
    return NdisConvertNdisStatusToNtStatus((unsigned int)v14);
  }
  return 3221225473LL;
}
