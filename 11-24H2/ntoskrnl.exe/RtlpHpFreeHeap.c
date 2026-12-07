/*
 * XREFs of RtlpHpFreeHeap
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPool
 *     ExFreeHeapPages
 *     ExFreeHeapPool
 *     ExFreePoolWithTag
 *     ExpFreeHeapSpecialPool
 *     ExpHpCompactHeapCallback
 * Callees:
 *     RtlCSparseBitmapBitmaskRead
 *     RtlpHpEnvCompactionSchedule
 *     RtlpHpLargeFree
 *     RtlpHpLfhThreadDataInitializeSet
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVsContextFree
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpFreeHeap(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned int v9; // ebx
  char v11; // r11
  unsigned __int64 v12; // r9
  __int64 v13; // r9
  char v14; // r10
  unsigned __int64 v15; // rbp
  __int64 *v16; // r15
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rsi
  __int64 v19; // r9
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rax
  signed __int64 v27; // rax
  __int64 v28; // r8
  unsigned __int64 v29; // rdx
  signed __int64 v30; // rtt
  __int64 v31; // r8
  _WORD *v32; // rdx
  unsigned int v33; // r14d
  __int64 v34; // r8
  __int64 v36; // r9
  signed __int64 v37; // rcx
  signed __int64 v38; // rdx
  __int64 *v39; // r9
  signed __int64 v40; // rax
  __int64 v41; // r10
  signed __int64 v42; // rax
  signed __int64 v43; // rtt
  signed __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  signed __int64 v48; // [rsp+30h] [rbp-38h]
  signed __int64 v49; // [rsp+38h] [rbp-30h]
  int v50; // [rsp+3Ch] [rbp-2Ch]
  unsigned int v51; // [rsp+80h] [rbp+18h] BYREF
  int v52; // [rsp+88h] [rbp+20h]

  v51 = a3;
  if ( (_WORD)a2 )
  {
    v5 = a1 + 320;
    goto LABEL_7;
  }
  v6 = RtlCSparseBitmapBitmaskRead((__int64)&dword_140E68710, 2 * ((a2 - qword_140E68708) >> 20));
  if ( v6 && (_DWORD)v6 != 3 )
  {
    v5 = a1 + 320;
    if ( (_DWORD)v6 == 2 )
    {
      v5 += 192LL;
    }
LABEL_7:
    v7 = *(_QWORD *)v5;
    v8 = a2 & v7;
    if ( (a2 & v7 ^ RtlpHpHeapGlobals ^ *(_QWORD *)((a2 & v7) + 0x10)) != v5 )
    {
      v9 = 0;
      RtlpLogHeapFailure(9, *(_QWORD *)(v5 + 56), a2, 0LL, 0LL, 0LL);
      return v9;
    }
    v11 = *(_BYTE *)(v5 + 8);
    v12 = v8 + 32LL * ((unsigned int)(a2 - v8) >> v11);
    v13 = -32LL * *(unsigned __int8 *)(v12 + 26) + v12;
    v14 = *(_BYTE *)(v13 + 24);
    v15 = v8 + ((__int64)(v13 - v8) >> 5 << v11);
    v9 = 0;
    if ( (v15 == a2) + v14 == 11 )
    {
      v16 = *(__int64 **)(v5 + 24);
      v17 = (unsigned __int64)*(unsigned __int16 *)(v15 + 44) << 6;
      v18 = (((unsigned int)a2
            - ((_DWORD)v15
             + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v15 + 40) ^ (unsigned int)(v15 >> 12)) >> 16)))
           * (unsigned __int64)*(unsigned int *)((char *)v16 + v17 + 72)) >> 32;
      if ( (_DWORD)a2
         - ((_DWORD)v15
          + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v15 + 40) ^ (unsigned int)(v15 >> 12)) >> 16)) == (unsigned __int16)(qword_140E28388 ^ *(_WORD *)(v15 + 40) ^ (v15 >> 12)) * ((((unsigned int)a2 - ((_DWORD)v15 + (((unsigned int)qword_140E28388 ^ *(_DWORD *)(v15 + 40) ^ (unsigned int)(v15 >> 12)) >> 16))) * (unsigned __int64)*(unsigned int *)((char *)v16 + v17 + 72)) >> 32) )
      {
        v19 = (*((_DWORD *)v16 + 19) >> 4) & 0x1FF;
        v20 = (*((_DWORD *)v16 + 19) >> 13) & 0x3FFFF;
        _BitScanReverse(&v21, v20);
        v22 = 1 << v21;
        v23 = v21 - 2;
        v52 = v23;
        v24 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v23) + 8LL * (v20 ^ v22) + 8)
                        + 8 * v19);
        if ( !v24 )
        {
          LOWORD(v24) = RtlpHpLfhThreadDataInitializeSet((__int64)v16);
        }
        if ( (_WORD)v24 != *(_WORD *)(v15 + 46) || *(_BYTE *)(v15 + 22) == 1 )
        {
          v25 = v18;
          v26 = *(_QWORD *)(v15 + 8 * (v18 >> 6) + 64);
          if ( _bittest64(&v26, v18 & 0x3F) )
          {
            v27 = *(_QWORD *)(v15 + 16);
            do
            {
              v50 = HIDWORD(v27);
              v48 = v27;
              if ( BYTE6(v27) == 1 )
              {
                BYTE6(v48) = 2;
              }
              if ( a2 )
              {
                v28 = v16[10];
                *(_WORD *)a2 = v27;
                LOWORD(v48) = v18 + 1;
                *(_DWORD *)(a2 + 8) = a2 ^ HIDWORD(v28) ^ __ROL4__(*(_DWORD *)a2 ^ v28, v27);
              }
              WORD1(v48) = WORD1(v27) + 1;
              v29 = (unsigned __int64)*(unsigned __int16 *)(v15 + 44) << 6;
              v30 = v27;
              v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 16), v48, v27);
            }
            while ( v30 != v27 );
            if ( !*((_BYTE *)v16 + v29 + 92) )
            {
              *((_BYTE *)v16 + v29 + 92) = 1;
              if ( !(BYTE1(**(_QWORD **)(*v16 + 56)) == 1 ? ExpHpGCScheduledNonPaged : ExpHpGCScheduledPaged) )
              {
                RtlpHpEnvCompactionSchedule(*(_QWORD *)(*v16 + 56));
              }
            }
            if ( BYTE2(v50) == 1 )
            {
              v39 = &v16[8 * (unsigned __int16)v50];
              _m_prefetchw(v39 + 1);
              v40 = v39[1];
              v41 = *(_QWORD *)(v15 + 24);
              *(_QWORD *)(v15 + 24) = v41 & 0xFFF | (v40 - (v40 & 0xFFF));
              v43 = v40;
              v42 = _InterlockedCompareExchange64(v39 + 1, v40 & 0xFFF | v15, v40);
              if ( v43 != v42 )
              {
                do
                {
                  v44 = v42;
                  *(_QWORD *)(v15 + 24) = v41 ^ (v42 ^ v41) & 0xFFFFFFFFFFFFF000uLL;
                  v42 = _InterlockedCompareExchange64(v39 + 1, v42 & 0xFFF | v15, v42);
                }
                while ( v42 != v44 );
              }
            }
            return 1;
          }
        }
        else
        {
          v25 = v18;
          v45 = 8 * (v18 >> 6);
          v46 = __ROL8__(-2LL, v18 & 0x3F);
          v47 = *(_QWORD *)(v45 + v15 + 64);
          *(_QWORD *)(v45 + v15 + 64) = v47 & v46;
          if ( (~v46 & v47) != 0 )
          {
            ++*(_WORD *)(v15 + 32);
            return 1;
          }
        }
        RtlpLogHeapFailure(17, *v16, a2, v15, v25, 0LL);
      }
      return v9;
    }
    v31 = v13 & v7;
    v51 = 0;
    v32 = (_WORD *)(v31 + ((v13 - v31) >> 5 << v11));
    if ( (v14 & 3) == 3 )
    {
      if ( (_WORD *)a2 == v32 )
      {
        goto LABEL_32;
      }
      if ( v14 == 15 )
      {
        if ( a2 > (unsigned __int64)v32 )
        {
          v33 = RtlpHpVsContextFree(*(_QWORD *)(v5 + 32), v32, a2, &v51);
          if ( v33 )
          {
            v34 = *(_QWORD *)(v5 + 24);
            if ( v51 < *(unsigned __int16 *)(v34 + 68) )
            {
              v36 = v34
                  + 8LL
                  * ((unsigned int)*((unsigned __int8 *)RtlpLfhBucketIndexMap + ((unsigned __int64)(v51 + 15) >> 4)) - 1);
              do
              {
                v49 = *(_QWORD *)(v36 + 448);
                v37 = v49;
                v38 = v49;
                if ( (v49 & 1) == 0 )
                {
                  break;
                }
                if ( WORD1(v49) > 1u )
                {
                  --WORD1(v49);
                  v38 = v49;
                }
              }
              while ( _InterlockedCompareExchange64((volatile signed __int64 *)(v36 + 448), v38, v37) != v37 );
              return v33;
            }
          }
          return v33;
        }
LABEL_32:
        RtlpHpSegPageRangeShrink(v5, v13, v31);
        return 1;
      }
    }
    RtlpLogHeapFailure(9, *(_QWORD *)(v5 + 56), a2, 0LL, 0LL, 0LL);
    return 0;
  }
  return RtlpHpLargeFree(a1, a2) != 0;
}
