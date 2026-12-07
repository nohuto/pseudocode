/*
 * XREFs of MiDeleteSubsectionLargePages
 * Callers:
 *     MiPurgeSubsection
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertSmallPageRangeToLarge
 *     MiFreeLargePages
 *     MiGetLeafPfnBuddy
 *     MiInsertPageInFreeOrZeroedList
 *     MiReleaseNonPagedResources
 *     MiSetPfnTbFlushStamp
 *     MiUpdateLargePageBitMap
 *     MmReturnChargesToLockPagedPool
 *     MmUnlockPreChargedPagedPool
 */

__int64 __fastcall MiDeleteSubsectionLargePages(__int64 *a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v4; // rsi
  unsigned __int64 v5; // r14
  _QWORD *v6; // rbx
  __int64 *v7; // r15
  __int64 v8; // r15
  ULONG_PTR v9; // rdi
  char v10; // r8
  _QWORD *v11; // r13
  unsigned __int64 v12; // r12
  unsigned __int8 CurrentIrql; // bp
  __int64 v14; // rdx
  volatile signed __int32 *v15; // rbx
  bool v16; // zf
  unsigned __int8 v17; // cl
  __int64 v18; // rbx
  __int64 v19; // rbx
  __int16 v20; // dx
  signed __int32 v22[8]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v23; // [rsp+30h] [rbp-68h] BYREF
  __int64 v24; // [rsp+38h] [rbp-60h]
  unsigned __int64 LeafPfnBuddy; // [rsp+40h] [rbp-58h]
  int v27; // [rsp+A8h] [rbp+10h]
  int v28; // [rsp+A8h] [rbp+10h]
  int v30; // [rsp+B8h] [rbp+20h] BYREF

  v23 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v24 = 0LL;
  v5 = 0LL;
  v6 = a2;
  v7 = a1;
  if ( a2 )
  {
    v8 = a3;
    do
    {
      v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v6 + 0x44000000000LL) >> 4);
      LeafPfnBuddy = MiGetLeafPfnBuddy(v6, 0LL);
      v11 = (_QWORD *)LeafPfnBuddy;
      if ( v8 )
      {
        MiUpdateLargePageBitMap(
          *((_QWORD *)qword_140E30108 + ((v6[5] >> 43) & 0x3FFLL)),
          0xAAAAAAAAAAAAAAABuLL * ((__int64)(v6 + 0x44000000000LL) >> 4),
          0x200uLL,
          v10);
        v12 = (unsigned __int64)(v6 + 3072);
        CurrentIrql = KeGetCurrentIrql();
        v14 = 2LL;
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
        }
        if ( (unsigned __int64)v6 < v12 )
        {
          v15 = (volatile signed __int32 *)(v6 + 3);
          v4 += 512LL;
          do
          {
            v30 = 0;
            while ( _interlockedbittestandset64(v15, 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v30);
              }
              while ( *(__int64 *)v15 < 0 );
            }
            *(_QWORD *)v15 &= 0xC000000000000000uLL;
            v27 = *((_DWORD *)v15 + 2);
            v16 = (_WORD)v27 == 2;
            LOWORD(v27) = v27 - 2;
            *((_DWORD *)v15 + 2) = v27;
            if ( v16 )
            {
              _InterlockedOr(v22, 0);
              MiSetPfnTbFlushStamp((__int64)(v15 - 6), (unsigned int)KiTbFlushTimeStamp, 1);
              MiInsertPageInFreeOrZeroedList(v9);
              ++v5;
            }
            else
            {
              if ( (*(_QWORD *)v15 & 0x4000000000000000LL) == 0 )
              {
                *(_QWORD *)v15 |= 0x4000000000000000uLL;
              }
              v28 = *((_DWORD *)v15 + 2);
              BYTE2(v28) |= 7u;
              *((_DWORD *)v15 + 2) = v28;
            }
            _InterlockedAnd64((volatile signed __int64 *)v15, 0x7FFFFFFFFFFFFFFFuLL);
            if ( (++v9 & 0x3F) == 0 )
            {
              if ( KiIrqlFlags )
              {
                LOBYTE(v14) = CurrentIrql;
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
              }
              __writecr8(CurrentIrql);
              v17 = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( KiIrqlFlags )
              {
                LOBYTE(v14) = 2;
                KiRaiseIrqlProcessIrqlFlags(v17, v14);
              }
            }
            v15 += 12;
          }
          while ( (unsigned __int64)(v15 - 6) < v12 );
          v11 = (_QWORD *)LeafPfnBuddy;
          v8 = a3;
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v14) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
        }
        __writecr8(CurrentIrql);
        v3 = v24;
      }
      else
      {
        MiConvertSmallPageRangeToLarge(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v6 + 0x44000000000LL) >> 4), 1);
        v3 += MiFreeLargePages(*((_QWORD *)qword_140E30108 + ((v6[5] >> 43) & 0x3FFLL)), (__int64)v6, &v23, &v23, 3);
        v24 = v3;
        v4 += 512LL;
      }
      v6 = v11;
    }
    while ( v11 );
    v7 = a1;
  }
  v18 = 8LL * *((unsigned int *)v7 + 11);
  MmUnlockPreChargedPagedPool(v7[1], v18);
  MmReturnChargesToLockPagedPool(v7[1], v18);
  v19 = *v7;
  if ( v5 )
  {
    MiReleaseNonPagedResources(*((_QWORD *)qword_140E30108 + (*(_WORD *)(*v7 + 60) & 0x3FF)), v5);
  }
  v20 = *(_WORD *)(v19 + 60);
  *(_QWORD *)(v19 + 120) = (*(_QWORD *)(v19 + 120) - v4) ^ (*(_QWORD *)(v19 + 120) ^ (*(_QWORD *)(v19 + 120) - v4)) & 0xFFFFFFF000000000uLL;
  _InterlockedAdd64((volatile signed __int64 *)(*((_QWORD *)qword_140E30108 + (v20 & 0x3FF)) + 19640LL), -v4);
  return v3;
}
