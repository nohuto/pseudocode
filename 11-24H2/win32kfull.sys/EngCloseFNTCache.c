/*
 * XREFs of EngCloseFNTCache
 * Callers:
 *     CloseFNTCache
 *     EngFntCacheAllocInternal
 * Callees:
 *     ?vCleanUpFntCacheInternal@@YAXXZ
 *     bSetFntCacheReg
 *     ComputeFileviewCheckSum
 */

void __fastcall EngCloseFNTCache(int a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  _DWORD *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v5 = *(_DWORD *)(v2 + 19592);
  if ( (v5 & 3) != 0 )
  {
    v6 = *(_DWORD **)(v2 + 19600);
    if ( v6 )
    {
      if ( (v5 & 2) != 0 && *(_QWORD *)v6 && v6[5] )
      {
        *(_DWORD *)(*(_QWORD *)v6 + 20LL) = v6[2];
        *(_DWORD *)(**(_QWORD **)(v2 + 19600) + 36LL) = *(_DWORD *)(*(_QWORD *)(v2 + 19600) + 32LL)
                                                      - *(_DWORD *)(*(_QWORD *)(v2 + 19600) + 24LL);
        ***(_DWORD ***)(v2 + 19600) = ComputeFileviewCheckSum(
                                        (_DWORD *)(**(_QWORD **)(v2 + 19600) + 4LL),
                                        (unsigned int)(*(_DWORD *)(**(_QWORD **)(v2 + 19600) + 24LL) - 4));
      }
      v7 = *(_QWORD *)(v2 + 19600);
      v8 = *(unsigned int *)(v7 + 16);
      if ( (*(_DWORD *)(v2 + 19592) & 2) != 0 )
      {
        if ( *(_DWORD *)(v7 + 12) != (_DWORD)v8 )
        {
          bSetFntCacheReg(1LL, v8, v3, v4);
        }
        v8 = 0LL;
        v9 = 0LL;
      }
      else
      {
        if ( (v8 & 3) == 0 )
        {
LABEL_14:
          vCleanUpFntCacheInternal(v7, v8);
          return;
        }
        v9 = 1LL;
      }
      bSetFntCacheReg(v9, v8, v3, v4);
      goto LABEL_14;
    }
  }
  *(_DWORD *)(v2 + 19592) = 0;
  *(_BYTE *)(v2 + 19612) = 1;
}
