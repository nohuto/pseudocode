/*
 * XREFs of TopologyProcessMixerUnit
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     PropertyInitializeMixerControlRange
 */

__int64 __fastcall TopologyProcessMixerUnit(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  unsigned int v6; // r10d
  __int64 v8; // r13
  int v10; // r9d
  int v11; // edx
  __int64 v12; // r8
  int v13; // eax
  unsigned int *v14; // r14
  _DWORD *v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rsi
  char *Pool2; // rax
  char *v19; // r15
  int v20; // ebx
  __int64 v21; // r8
  int v22; // r9d
  __int64 v23; // r10
  unsigned int *v24; // rsi
  unsigned int v25; // ebp
  __int64 v26; // r13
  __int64 v27; // r8
  __int64 v28; // r10
  char *v29; // rdx
  unsigned int v30; // ecx
  int v31; // r14d
  unsigned int v32; // esi
  unsigned int v33; // r12d
  unsigned int v34; // r15d
  unsigned int v35; // eax
  __int64 v36; // rcx
  unsigned int i; // ecx
  unsigned int v38; // eax
  int v40; // [rsp+20h] [rbp-98h]
  int v41; // [rsp+24h] [rbp-94h]
  char *v42; // [rsp+28h] [rbp-90h]
  unsigned int v43; // [rsp+28h] [rbp-90h]
  __int64 v44; // [rsp+30h] [rbp-88h]
  __int64 v45; // [rsp+38h] [rbp-80h]
  __int64 v46; // [rsp+40h] [rbp-78h]
  unsigned int *v47; // [rsp+48h] [rbp-70h]
  char *v48; // [rsp+50h] [rbp-68h]
  __int64 v49; // [rsp+58h] [rbp-60h]
  __int64 v50; // [rsp+60h] [rbp-58h]
  int v52; // [rsp+C8h] [rbp+10h]
  int v53; // [rsp+C8h] [rbp+10h]
  unsigned int v55; // [rsp+D8h] [rbp+20h]

  v6 = *(_DWORD *)(a2 + 32);
  v8 = a3;
  if ( !v6 )
  {
    return (unsigned int)-1073741438;
  }
  v10 = *(_DWORD *)(a2 + 24);
  v11 = 0;
  v12 = 0LL;
  do
  {
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 56) + 12 * v12 + 4) * v10;
    v12 = (unsigned int)(v12 + 1);
    v11 += v13;
  }
  while ( (unsigned int)v12 < v6 );
  if ( v11 )
  {
    v14 = a5;
    v15 = a6;
    v44 = *(_QWORD *)(a2 + 72);
    v16 = *a5;
    v17 = *a6;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 32 * v11 + 24 * v6, 'AbxE');
    v48 = Pool2;
    v19 = Pool2;
    if ( Pool2 )
    {
      v21 = v16;
      v50 = v16;
      v22 = 0;
      v23 = v8 + 168 * v16;
      v55 = 0;
      v49 = v23;
      v24 = (unsigned int *)(a4 + 16 * v17);
      v42 = &Pool2[24 * *(unsigned int *)(a2 + 32)];
      v20 = 0;
      *(_DWORD *)(v23 + 88) = *(_DWORD *)(a2 + 28);
      v25 = 0;
      v52 = 7;
      v41 = 0;
      v40 = 0;
      if ( *(_DWORD *)(a2 + 32) )
      {
        v26 = (__int64)v42;
        do
        {
          if ( v20 < 0 )
          {
            break;
          }
          v27 = 12LL * v25;
          v46 = v27;
          *v24 = *(_DWORD *)(v27 + *(_QWORD *)(a2 + 56));
          v24[1] = 0;
          v24[2] = *v14;
          v24[3] = 1;
          v24 += 4;
          ++*v14;
          ++*v15;
          v47 = v24;
          v28 = 168LL * v25 + v23;
          v45 = v28;
          *(_DWORD *)(v28 + 76) = 4;
          *(_DWORD *)(v28 + 80) = *(_DWORD *)(a2 + 16);
          *(_QWORD *)(v28 + 8) = &KSNODETYPE_SUPERMIX;
          *(_QWORD *)(v28 + 16) = &KSNODETYPE_SUPERMIX;
          *(_QWORD *)(v28 + 136) = USBCntrlGetSetMixerLevels;
          v29 = &v19[24 * v25];
          *(_QWORD *)(v28 + 128) = v29;
          *(_DWORD *)v29 = v25;
          *((_DWORD *)v29 + 1) = v22;
          *((_DWORD *)v29 + 2) = *(_DWORD *)(*(_QWORD *)(a2 + 56) + v27 + 4);
          v30 = 0;
          *((_DWORD *)v29 + 3) = *(_DWORD *)(a2 + 24);
          *((_QWORD *)v29 + 2) = v26;
          v43 = 0;
          if ( *(_DWORD *)(*(_QWORD *)(a2 + 56) + v27 + 4) )
          {
            v31 = v52;
            v32 = v55;
            do
            {
              if ( v20 < 0 )
              {
                break;
              }
              if ( *(_DWORD *)(a2 + 24) )
              {
                v33 = 0;
                v34 = v30 + 1;
                do
                {
                  if ( v20 < 0 )
                  {
                    break;
                  }
                  ++v33;
                  *(_DWORD *)(v26 + 4) = v34;
                  *(_DWORD *)(v26 + 8) = v33;
                  v53 = v31;
                  *(_BYTE *)(v26 + 1) = (*(_BYTE *)(v44 + v32) & (unsigned __int8)(1 << v31)) != 0;
                  v20 = PropertyInitializeMixerControlRange(a1, v28, v26);
                  if ( v31 )
                  {
                    --v31;
                  }
                  else
                  {
                    v31 = 7;
                  }
                  v28 = v45;
                  v35 = v32 + 1;
                  v26 += 32LL;
                  if ( v53 )
                  {
                    v35 = v32;
                  }
                  v32 = v35;
                }
                while ( v33 < *(_DWORD *)(a2 + 24) );
                v30 = v43;
                v27 = v46;
                v22 = v40;
                v55 = v32;
                v52 = v31;
              }
              ++v30;
              ++v22;
              v43 = v30;
              v40 = v22;
            }
            while ( v30 < *(_DWORD *)(v27 + *(_QWORD *)(a2 + 56) + 4) );
            v24 = v47;
            v14 = a5;
            v19 = v48;
            v25 = v41;
            v15 = a6;
          }
          v23 = v49;
          v41 = ++v25;
        }
        while ( v25 < *(_DWORD *)(a2 + 32) );
        v8 = a3;
        v21 = v50;
      }
      v36 = 168 * (v25 + v21);
      *(_DWORD *)(v36 + v8 + 76) = 6;
      *(_DWORD *)(v36 + v8 + 80) = *(_DWORD *)(a2 + 16);
      *(_QWORD *)(v36 + v8 + 8) = &KSNODETYPE_SUM;
      for ( i = 0; i < *(_DWORD *)(a2 + 32); ++*v15 )
      {
        v38 = *v14 - i;
        v24[1] = 0;
        *v24 = (v38 - 1) | 0x80000000;
        ++i;
        v24[2] = *v14;
        v24[3] = i;
        v24 += 4;
      }
      ++*v14;
      if ( v20 < 0 || (v20 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v19, ExFreePool), v20 < 0) )
      {
        ExFreePool(v19);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741438;
  }
  return (unsigned int)v20;
}
