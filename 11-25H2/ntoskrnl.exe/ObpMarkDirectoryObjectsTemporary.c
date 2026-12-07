/*
 * XREFs of ObpMarkDirectoryObjectsTemporary
 * Callers:
 *     ObpDeleteDirectoryName
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObpDeleteSymbolicLinkName
 *     ObpLockDirectoryExclusive
 *     ObpUnlockDirectory
 */

_QWORD *__fastcall ObpMarkDirectoryObjectsTemporary(_QWORD **a1, _QWORD *a2)
{
  __int64 v3; // rax
  _QWORD **v4; // rbp
  _QWORD *v5; // rbx
  _QWORD *v6; // r15
  _QWORD *v8; // rbp
  char v9; // r12
  __int64 v10; // rsi
  __int64 v11; // r14
  signed __int64 *v12; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v14; // rax
  __int64 *v15; // r13
  signed __int64 v16; // rax
  signed __int64 v17; // rdx
  signed __int64 v18; // rtt
  _QWORD *v19; // rcx
  PVOID v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  _QWORD *v22; // [rsp+30h] [rbp-68h]
  __int128 v23; // [rsp+38h] [rbp-60h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h]
  _QWORD **v27; // [rsp+B0h] [rbp+18h]
  __int64 v28; // [rsp+B8h] [rbp+20h]

  v23 = 0LL;
  v24 = 0LL;
  ObpLockDirectoryExclusive((__int64)&v23, (__int64)a1);
  v3 = 37LL;
  v27 = a1;
  v28 = 37LL;
  v4 = a1;
  do
  {
    v5 = *v4;
    v6 = v4;
    if ( *v4 )
    {
      v8 = a2;
      do
      {
        v9 = 0;
        v21 = v5[1];
        v22 = v6;
        v10 = v21 - 48;
        if ( (*(_BYTE *)(v21 - 48 + 26) & 2) != 0 )
        {
          v11 = v10 - ObpInfoMaskToOffset[*(_BYTE *)(v21 - 48 + 26) & 3];
        }
        else
        {
          v11 = 0LL;
        }
        v12 = (signed __int64 *)(v10 + 16);
        v20 = (PVOID)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v10 + 24) ^ (unsigned __int64)BYTE1(v10)];
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v14 = KeAbPreAcquire(v10 + 16, 0LL, 0LL);
        v15 = v14;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 16), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v10 + 16), (char *)v14, v10 + 16);
        }
        if ( v15 )
        {
          *((_BYTE *)v15 + 10) = 1;
        }
        *(_BYTE *)(v10 + 27) &= ~0x10u;
        if ( !*(_QWORD *)(v10 + 8) && !*(_DWORD *)(v11 + 24) )
        {
          if ( v20 == ObpSymbolicLinkObjectType )
          {
            ObpDeleteSymbolicLinkName(v21);
          }
          v19 = v5;
          *v6 = *v5;
          v5 = (_QWORD *)*v5;
          *(_QWORD *)v11 = 0LL;
          *v19 = v8;
          v8 = v19;
          ObfDereferenceObjectWithTag(a1, 'iDbO');
          v9 = 1;
        }
        v6 = v5;
        _m_prefetchw(v12);
        v16 = *v12;
        v17 = *v12 - 16;
        if ( (*v12 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v17 = 0LL;
        }
        if ( (v16 & 2) != 0 || (v18 = *v12, v18 != _InterlockedCompareExchange64(v12, v17, v16)) )
        {
          ExfReleasePushLock((_QWORD *)(v10 + 16));
        }
        KeAbPostRelease(v10 + 16);
        KeLeaveCriticalRegion();
        if ( v9 )
        {
          v6 = v22;
        }
        else
        {
          v5 = (_QWORD *)*v5;
        }
      }
      while ( v5 );
      v3 = v28;
      a2 = v8;
      v4 = v27;
    }
    ++v4;
    --v3;
    v27 = v4;
    v28 = v3;
  }
  while ( v3 );
  ObpUnlockDirectory((__int64)&v23);
  return a2;
}
