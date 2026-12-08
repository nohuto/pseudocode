/*
 * XREFs of PnpBuildUnsafeRemovalDeviceList
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpIsBeingRemovedSafely
 */

void __fastcall PnpBuildUnsafeRemovalDeviceList(__int64 a1, unsigned int **a2, _QWORD *a3)
{
  unsigned int *v5; // r11
  int v6; // r9d
  unsigned int v7; // r10d
  unsigned int v8; // r14d
  __int64 v9; // rax
  int v10; // edx
  __int64 v11; // rax
  __int64 v12; // rbx
  _WORD *Pool2; // rax
  _WORD *v14; // rbx
  unsigned int v15; // r9d
  unsigned int *v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebp
  int v22; // edx
  __int64 v23; // rsi
  const void *v24; // rdx

  *a3 = 0LL;
  if ( a2 )
  {
    v5 = *a2;
    v6 = 0;
    v7 = 0;
    v8 = **a2;
    while ( v7 < v8 && v5 )
    {
      v9 = v7++;
      v10 = v5[6 * v9 + 6];
      v11 = *(_QWORD *)&v5[6 * v9 + 4];
      if ( v10 )
      {
        v12 = *(_QWORD *)(*(_QWORD *)(v11 + 312) + 40LL);
        if ( !PnpIsBeingRemovedSafely((_DWORD *)v12, v10) )
        {
          if ( *(_QWORD *)(v12 + 48) )
          {
            v6 += *(unsigned __int16 *)(v12 + 40) + 2;
          }
        }
      }
    }
    if ( v6 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)(v6 + 2), 'KpnP');
      *a3 = Pool2;
      v14 = Pool2;
      if ( Pool2 )
      {
        v15 = 0;
        while ( *((_BYTE *)a2 + 8) )
        {
          v16 = *a2;
          v17 = **a2;
          if ( v15 >= v17 )
          {
            break;
          }
          v18 = v17 + ~v15;
          if ( !v16 || (unsigned int)v18 >= v17 )
          {
            break;
          }
          v19 = 3 * v18;
          v20 = *(_QWORD *)&v16[6 * v18 + 4];
          v21 = v15 + 1;
          v22 = v16[2 * v19 + 6];
          ++v15;
          if ( v22 )
          {
            v23 = *(_QWORD *)(*(_QWORD *)(v20 + 312) + 40LL);
            if ( !PnpIsBeingRemovedSafely((_DWORD *)v23, v22) )
            {
              v24 = *(const void **)(v23 + 48);
              if ( v24 )
              {
                memmove(v14, v24, *(unsigned __int16 *)(v23 + 40));
                v14 += ((unsigned __int64)*(unsigned __int16 *)(v23 + 40) >> 1) + 1;
              }
              v15 = v21;
            }
          }
        }
        *v14 = 0;
      }
    }
  }
}
