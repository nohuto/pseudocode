/*
 * XREFs of MiDemoteSlabEntriesDpc
 * Callers:
 *     <none>
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeShouldYieldProcessor
 *     KeWakeAddressAll
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiCheckMdlSlabFragmentation
 *     MiDemoteSlabEntry
 *     MiEnumerateSlabAllocatorsEx
 *     MiGatherSlabDemoteCandidates
 *     MiPageToNode
 */

__int64 __fastcall MiDemoteSlabEntriesDpc(__int64 a1, __int64 *a2, volatile signed __int32 *a3, __int64 a4)
{
  volatile signed __int32 *v5; // r13
  signed __int32 v7; // eax
  unsigned int v8; // edi
  volatile signed __int32 v9; // eax
  unsigned int v10; // esi
  char v11; // r15
  __int64 result; // rax
  unsigned int v13; // edi
  unsigned int v14; // esi
  char v15; // r15
  __int64 v16; // r14
  ULONG_PTR v17; // rcx
  __int64 v18; // rdx
  __int64 *v19; // r13
  __int64 *i; // rdi
  LONG *v21; // r15
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // eax
  signed __int32 v26; // ecx
  signed __int32 v27; // edx
  volatile signed __int32 v28; // r8d
  signed __int32 v29; // ecx
  signed __int32 v30; // edx
  volatile signed __int32 v31; // r8d
  int v32; // r14d
  int v33; // r14d
  __int64 v34; // [rsp+30h] [rbp-40h]
  __int128 v35; // [rsp+38h] [rbp-38h] BYREF
  __int128 v36; // [rsp+48h] [rbp-28h]
  __int128 v37; // [rsp+58h] [rbp-18h]
  __int64 v38; // [rsp+68h] [rbp-8h]
  __int32 v39; // [rsp+B8h] [rbp+48h] BYREF
  volatile signed __int32 *v40; // [rsp+C0h] [rbp+50h]
  __int32 v41; // [rsp+C8h] [rbp+58h] BYREF

  v40 = a3;
  v38 = 0LL;
  v5 = a3;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v7 = _InterlockedDecrement((volatile signed __int32 *)a4);
  v8 = ~v7 & 0x80000000;
  if ( (v7 & 0x3FFFFFFF) == 0 )
  {
    v39 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v8);
    if ( (v39 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(a4);
    }
    v16 = *a2;
    v34 = 0LL;
    while ( 1 )
    {
      v17 = a2[12];
      v38 = 0LL;
      v35 = 0LL;
      v36 = 0LL;
      v37 = 0LL;
      if ( v17 == -1LL )
      {
        v18 = a2[11];
        if ( v18 )
        {
          LODWORD(v38) = *(_DWORD *)(v18 + 128) <= 4u;
          MiGatherSlabDemoteCandidates(v16, v18, (unsigned __int64)&v35);
        }
        else
        {
          MiEnumerateSlabAllocatorsEx(v16, (__int64)MiGatherSlabDemoteCandidates, (__int64)&v35, 0xFFFFFFFF, 9u);
          if ( *((_QWORD *)&v37 + 1) < 0x420uLL )
          {
            LODWORD(v38) = 1;
            MiEnumerateSlabAllocatorsEx(v16, (__int64)MiGatherSlabDemoteCandidates, (__int64)&v35, 0xFFFFFFFF, 9u);
          }
        }
      }
      else
      {
        *((_QWORD *)&v37 + 1) = v17;
        v25 = MiPageToNode(v17);
        MiEnumerateSlabAllocatorsEx(v16, (__int64)MiFindSlabEntryForDemoteByPage, (__int64)&v35, v25, 9u);
        if ( !(_QWORD)v35 || (*(_DWORD *)(v35 + 92) & 3) != 0 )
        {
LABEL_37:
          v5 = v40;
          goto LABEL_7;
        }
      }
      if ( !(_QWORD)v37 )
      {
        goto LABEL_37;
      }
      v19 = (__int64 *)&v35 + v37;
      for ( i = (__int64 *)&v35; i < v19; ++i )
      {
        v21 = *(LONG **)(*i + 56);
        v22 = MiDemoteSlabEntry(v16, v21, *i);
        ++a2[10];
        v23 = v22 + v34;
        v34 += v22;
        ++a2[v21[32] + 1];
        if ( a2[12] != -1 )
        {
          goto LABEL_37;
        }
        v24 = a2[11];
        if ( v24 && *(_DWORD *)(v24 + 128) == 7 )
        {
          if ( !(unsigned int)MiCheckMdlSlabFragmentation((__int64)v21, 1) )
          {
            goto LABEL_37;
          }
        }
        else if ( v23 >= 0x420 )
        {
          goto LABEL_37;
        }
        if ( (unsigned __int64)a2[10] >= 0x40 && KeShouldYieldProcessor() )
        {
          goto LABEL_37;
        }
      }
    }
  }
  v9 = *(_DWORD *)a4;
  v10 = 0;
  v11 = 0;
  while ( (v9 & 0x80000000) != v8 )
  {
    if ( (++v10 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      ++v11;
      if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v11 & 7) == 0 )
      {
        v26 = *(_DWORD *)a4;
        if ( (*(_DWORD *)a4 & 0x80000000) != v8 )
        {
          v27 = *(_DWORD *)a4;
          v28 = *(_DWORD *)a4;
          do
          {
            v32 = v26 | 0x40000000;
            v26 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v26 | 0x40000000, v27);
            if ( v26 == v28 )
            {
              v39 = v32;
              do
              {
                KiHaltOnAddress((_BYTE *)a4, &v39, 4LL);
                v26 = *(_DWORD *)a4;
              }
              while ( *(_DWORD *)a4 == v32 );
            }
            v27 = v26;
            v28 = v26;
          }
          while ( (v26 & 0x80000000) != v8 );
        }
      }
      else
      {
        HvlNotifyLongSpinWait(v10);
      }
    }
    else
    {
      _mm_pause();
    }
    v9 = *(_DWORD *)a4;
  }
LABEL_7:
  result = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)a4);
  v13 = ~(_DWORD)result & 0x80000000;
  if ( (result & 0x3FFFFFFF) != 0 )
  {
    v14 = 0;
    v15 = 0;
    while ( 1 )
    {
      result = *(_DWORD *)a4 & 0x80000000;
      if ( (_DWORD)result == v13 )
      {
        break;
      }
      if ( (++v14 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v15;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v15 & 7) == 0 )
        {
          v29 = *(_DWORD *)a4;
          if ( (*(_DWORD *)a4 & 0x80000000) != v13 )
          {
            v30 = *(_DWORD *)a4;
            v31 = *(_DWORD *)a4;
            do
            {
              v33 = v29 | 0x40000000;
              v29 = _InterlockedCompareExchange((volatile signed __int32 *)a4, v29 | 0x40000000, v30);
              if ( v29 == v31 )
              {
                v41 = v33;
                do
                {
                  KiHaltOnAddress((_BYTE *)a4, &v41, 4LL);
                  v29 = *(_DWORD *)a4;
                }
                while ( *(_DWORD *)a4 == v33 );
              }
              v30 = v29;
              v31 = v29;
            }
            while ( (v29 & 0x80000000) != v13 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v14);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    v41 = _InterlockedExchange((volatile __int32 *)a4, *(_DWORD *)(a4 + 4) | v13);
    if ( (v41 & 0x40000000) != 0 )
    {
      result = KeWakeAddressAll(a4);
    }
  }
  _InterlockedDecrement(v5);
  return result;
}
