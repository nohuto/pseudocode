/*
 * XREFs of ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x1800BD5F8
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x1800744B0 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800BD94C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?CalculateHashKey@@YA_K_KPEBEI@Z @ 0x1800BC578 (-CalculateHashKey@@YA_K_KPEBEI@Z.c)
 *     GetGlobalAssocCounter @ 0x1800BD7FC (GetGlobalAssocCounter.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _ComputeThumbailIDFromRecoveryEntry(const unsigned __int8 **a1, struct WTS_THUMBNAILID *a2)
{
  const struct RECOVERY_ENTRY *v3; // r10
  unsigned int v4; // ebp
  const unsigned __int8 *v5; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned __int8 *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int8 *p_GlobalAssocCounter; // r8
  __int64 v18; // rcx
  const unsigned __int8 *v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // r10
  unsigned __int8 *v23; // r11
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rcx
  unsigned __int8 *v27; // r10
  __int64 v28; // rcx
  unsigned __int8 *v29; // rdx
  __int64 v30; // rsi
  __int64 v31; // rcx
  int GlobalAssocCounter; // [rsp+20h] [rbp-28h] BYREF

  v3 = (const struct RECOVERY_ENTRY *)a1;
  v4 = -2147024809;
  if ( (*(_WORD *)a1 & 3) == 1 )
  {
    v5 = a1[1];
    if ( v5 )
    {
      v4 = 0;
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&v5[2 * v6] );
      v7 = 0x95E729BA2C37FD21uLL;
      v8 = 2 * v6;
      if ( v8 )
      {
        v9 = v8;
        do
        {
          v10 = *v5++ + (v7 >> 2) + 2080 * v7;
          v7 ^= v10;
          --v9;
        }
        while ( v9 );
      }
      v11 = 4LL;
      v12 = (unsigned __int8 *)v3 + 16;
      v13 = 4LL;
      do
      {
        v14 = *v12++ + (v7 >> 2) + 2080 * v7;
        v7 ^= v14;
        --v13;
      }
      while ( v13 );
      v15 = 2LL;
      do
      {
        v16 = *(unsigned __int8 *)v3 + (v7 >> 2) + 2080 * v7;
        v3 = (const struct RECOVERY_ENTRY *)((char *)v3 + 1);
        v7 ^= v16;
        --v15;
      }
      while ( v15 );
      GlobalAssocCounter = GetGlobalAssocCounter(v16, 0LL, 0LL);
      p_GlobalAssocCounter = (unsigned __int8 *)&GlobalAssocCounter;
      do
      {
        v18 = *p_GlobalAssocCounter++;
        v7 ^= v18 + (v7 >> 2) + 2080 * v7;
        --v11;
      }
      while ( v11 );
      goto LABEL_14;
    }
  }
  else if ( (*(_WORD *)a1 & 3) == 2 )
  {
    v20 = a1[1];
    if ( v20 )
    {
      v4 = 0;
      v21 = CalculateHashKey(0x95E729BA2C37FD21uLL, v20, *((unsigned __int16 *)a1 + 8));
      v24 = 2LL;
      v7 = v21;
      v25 = 2LL;
      do
      {
        v26 = *v23++ + (v7 >> 2) + 2080 * v7;
        v7 ^= v26;
        --v25;
      }
      while ( v25 );
      v27 = (unsigned __int8 *)(v22 + 18);
      do
      {
        v28 = *v27++ + (v7 >> 2) + 2080 * v7;
        v7 ^= v28;
        --v24;
      }
      while ( v24 );
      GlobalAssocCounter = GetGlobalAssocCounter(v28, 0LL, 0LL);
      v29 = (unsigned __int8 *)&GlobalAssocCounter;
      v30 = 4LL;
      do
      {
        v31 = *v29++ + (v7 >> 2) + 2080 * v7;
        v7 ^= v31;
        --v30;
      }
      while ( v30 );
LABEL_14:
      *(_QWORD *)a2->rgbKey = v7;
      *(_QWORD *)&a2->rgbKey[8] = 0LL;
    }
  }
  return v4;
}
