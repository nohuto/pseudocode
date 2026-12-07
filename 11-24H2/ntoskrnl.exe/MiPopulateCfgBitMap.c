/*
 * XREFs of MiPopulateCfgBitMap
 * Callers:
 *     MiCfgMarkValidEntries
 *     MiCommitVadCfgBits
 *     MiMarkPrivateImageCfgBits
 *     MiProcessPatchImageCfg
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     MiCopyToCfgBitMap
 *     MiVadDeleted
 */

__int64 __fastcall MiPopulateCfgBitMap(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7)
{
  char *Src; // r14
  unsigned int *v10; // rsi
  __int64 v11; // rbp
  volatile signed __int64 *v12; // rbx
  __int64 *v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // r8
  unsigned int v16; // edi
  __int128 v19; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+70h] [rbp-58h]
  int v21; // [rsp+78h] [rbp-50h]

  Src = (char *)(*a1 + ((2 * (a5 >> 4)) >> 3));
  v20 = 0LL;
  v21 = 0;
  v19 = 0LL;
  if ( a2 <= 1 || a4 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = (unsigned int *)&v19;
  }
  v11 = a1[2];
  v12 = (volatile signed __int64 *)(v11 + 40);
  v13 = KeAbPreAcquire(v11 + 40, 0LL, 0LL);
  v14 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 40), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v11 + 40), (char *)v13, v11 + 40);
  }
  if ( v14 )
  {
    *((_BYTE *)v14 + 10) = 1;
  }
  if ( (unsigned int)MiVadDeleted(v11) )
  {
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 40));
    }
    KeAbPostRelease(v11 + 40);
    return 3221225738LL;
  }
  else
  {
    v16 = MiCopyToCfgBitMap((__int64)a1, a2, v15, a4, Src, v11, 0, v10, (2 * ((a6 - a5) >> 4)) >> 3, a7);
    if ( (_InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v11 + 40));
    }
    KeAbPostRelease(v11 + 40);
    return v16;
  }
}
