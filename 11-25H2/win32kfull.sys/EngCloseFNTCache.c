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

void __fastcall EngCloseFNTCache(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  int v3; // ecx
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v3 = *(_DWORD *)(v2 + 19592);
  if ( (v3 & 3) != 0 )
  {
    v4 = *(_DWORD **)(v2 + 19600);
    if ( v4 )
    {
      if ( (v3 & 2) != 0 && *(_QWORD *)v4 && v4[5] )
      {
        *(_DWORD *)(*(_QWORD *)v4 + 20LL) = v4[2];
        *(_DWORD *)(**(_QWORD **)(v2 + 19600) + 36LL) = *(_DWORD *)(*(_QWORD *)(v2 + 19600) + 32LL)
                                                      - *(_DWORD *)(*(_QWORD *)(v2 + 19600) + 24LL);
        ***(_DWORD ***)(v2 + 19600) = ComputeFileviewCheckSum(
                                        (_DWORD *)(**(_QWORD **)(v2 + 19600) + 4LL),
                                        (unsigned int)(*(_DWORD *)(**(_QWORD **)(v2 + 19600) + 24LL) - 4));
      }
      v5 = *(_QWORD *)(v2 + 19600);
      v6 = *(unsigned int *)(v5 + 16);
      if ( (*(_DWORD *)(v2 + 19592) & 2) != 0 )
      {
        if ( *(_DWORD *)(v5 + 12) != (_DWORD)v6 )
        {
          bSetFntCacheReg(1LL, v6);
        }
        v6 = 0LL;
        v7 = 0LL;
      }
      else
      {
        if ( (v6 & 3) == 0 )
        {
LABEL_14:
          vCleanUpFntCacheInternal(v5, v6);
          return;
        }
        v7 = 1LL;
      }
      bSetFntCacheReg(v7, v6);
      goto LABEL_14;
    }
  }
  *(_DWORD *)(v2 + 19592) = 0;
  *(_BYTE *)(v2 + 19612) = 1;
}
