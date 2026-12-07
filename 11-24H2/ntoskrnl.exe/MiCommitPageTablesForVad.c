/*
 * XREFs of MiCommitPageTablesForVad
 * Callers:
 *     MiCommitExistingVad
 *     MiCommitPageTableRangesForVad
 *     MiInsertVadCharges
 *     MiSetProtectionOnSection
 *     MiSplitPrivatePage
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiMakeHyperRangeAccessible
 *     MiUpdateChargedWsles
 *     MiVadLeafPagesPrecharged
 *     MiVadPageTableChargeLevel
 *     MiVadPureReserve
 *     MmGetMinWsPagePriority
 *     RtlAreBitsClearEx
 */

__int64 __fastcall MiCommitPageTablesForVad(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _KPROCESS *Process; // r13
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rsi
  volatile _KAFFINITY_EX *ActiveProcessors; // r14
  __int64 v9; // rbp
  __int64 result; // rax
  __int64 v11; // rdx
  volatile _KAFFINITY_EX *v12; // rbx
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  int v15; // r12d
  unsigned __int64 *v16; // rax
  __int64 v17; // r10
  __int64 v18; // rcx
  unsigned __int64 v19; // r14
  __int64 v20; // r11
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // r10
  __int64 v23; // rbp
  unsigned __int64 *v24; // r13
  __int64 v25; // rsi
  __int64 v26; // r15
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // [rsp+20h] [rbp-88h]
  __int64 v31; // [rsp+28h] [rbp-80h]
  int v32; // [rsp+30h] [rbp-78h]
  __int64 i; // [rsp+38h] [rbp-70h]
  unsigned __int64 v34; // [rsp+40h] [rbp-68h]
  unsigned __int64 v35; // [rsp+48h] [rbp-60h]
  unsigned __int64 v36; // [rsp+50h] [rbp-58h]
  volatile _KAFFINITY_EX *v37; // [rsp+58h] [rbp-50h]
  unsigned __int64 *v38; // [rsp+60h] [rbp-48h]
  __int64 v40; // [rsp+C8h] [rbp+20h] BYREF

  Process = KeGetCurrentThread()->ApcState.Process;
  v34 = (unsigned __int64)Process;
  if ( *(_QWORD *)(a1 + 16) == -2LL && MiVadPureReserve(a1) )
  {
    v29 = *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
    if ( !v29 )
    {
      return 0LL;
    }
    result = MiChargeFullProcessCommitment((unsigned __int64)Process, v29);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  else
  {
    v5 = 0;
    v35 = (unsigned int)(a2 >> 21);
    v36 = (unsigned int)(a3 >> 21);
    v40 = 0LL;
    v6 = v35;
    v7 = v36;
    ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    while ( 1 )
    {
      v9 = 2 - v5;
      result = MiMakeHyperRangeAccessible(
                 *((_QWORD *)&ActiveProcessors[5].Count + 2 * v9) + (v6 >> 3),
                 *((_QWORD *)&ActiveProcessors[5].Count + 2 * v9) + (v7 >> 3),
                 &v40);
      if ( (int)result < 0 )
      {
        break;
      }
      ++v5;
      ActiveProcessors[5].StaticBitmap[v9 + 4] += v40;
      v6 >>= 9;
      v7 >>= 9;
      if ( v5 >= 2 )
      {
        v12 = Process[2].ActiveProcessors;
        v37 = v12;
        MiVadPageTableChargeLevel(a1, v11);
        v32 = MiVadLeafPagesPrecharged(a1);
        v15 = 0;
        v16 = &v12[5].StaticBitmap[2];
        LODWORD(v40) = 0;
        v18 = v17;
        v38 = &v12[5].StaticBitmap[2];
        for ( i = v17; ; v18 = i )
        {
          v19 = v35;
          v20 = 0LL;
          v21 = v36;
          v22 = 0LL;
          v31 = 0LL;
          v23 = 0LL;
          v30 = 0LL;
          v24 = v16;
          do
          {
            v25 = 0LL;
            v26 = 0LL;
            v27 = v19;
            if ( v19 <= v21 )
            {
              if ( v23 < v18 )
              {
                do
                {
                  if ( !_bittest64((const signed __int64 *)v24[1], v27) )
                  {
                    ++v25;
                    if ( !v15 )
                    {
                      LODWORD(v40) = 1;
                      if ( !(unsigned int)MmGetMinWsPagePriority()
                        && (v27 == v19 || (v27 & 7) == 0)
                        && RtlAreBitsClearEx(v24, v27 & 0xFFFFFFFFFFFFFFF8uLL, 8uLL) )
                      {
                        ++v26;
                      }
                    }
                  }
                  ++v27;
                }
                while ( v27 <= v21 );
              }
              else
              {
                do
                {
                  if ( !_bittest64((const signed __int64 *)v24[1], v27) )
                  {
                    ++v25;
                    if ( v15 )
                    {
                      _bittestandset64((signed __int64 *)v24[1], v27);
                    }
                    else
                    {
                      LODWORD(v40) = 1;
                      if ( !(unsigned int)MmGetMinWsPagePriority()
                        && (v27 == v19 || (v27 & 7) == 0)
                        && RtlAreBitsClearEx(v24, v27 & 0xFFFFFFFFFFFFFFF8uLL, 8uLL) )
                      {
                        ++v26;
                      }
                    }
                  }
                  ++v27;
                }
                while ( v27 <= v21 );
              }
              v18 = i;
              v20 = v31;
              v22 = v30;
              if ( v25 && v23 >= i )
              {
                v20 = v25 + v31;
                v31 += v25;
              }
            }
            v22 += v26;
            v19 >>= 9;
            v21 >>= 9;
            ++v23;
            v24 -= 2;
            v30 = v22;
          }
          while ( v23 < 3 );
          if ( v15 )
          {
            break;
          }
          v28 = v22 + v20;
          if ( !v32 && !MiVadPureReserve(a1, v13, v14, v28) )
          {
            v13 = *(unsigned int *)(a1 + 52);
            if ( (v13 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) != 0x7FFFFFFFELL )
            {
              v14 = *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
              v28 += v14;
            }
          }
          if ( v28 )
          {
            result = MiChargeFullProcessCommitment(v34, v28);
            if ( (int)result < 0 )
            {
              return result;
            }
            v22 = v30;
            v20 = v31;
          }
          if ( !(_DWORD)v40 )
          {
            return 0LL;
          }
          v37[3].StaticBitmap[26] += v20;
          if ( v22 )
          {
            MiUpdateChargedWsles(v34 + 1024, v22);
          }
          v16 = v38;
          v15 = 1;
        }
        return 0LL;
      }
    }
  }
  return result;
}
