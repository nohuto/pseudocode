/*
 * XREFs of RtlpHpLfhSubsegmentDelayFreeListBatch
 * Callers:
 *     RtlpHpLfhOwnerGetSubsegment
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentDelayFreeProcess
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     RtlpHpLfhReportError
 */

__int64 __fastcall RtlpHpLfhSubsegmentDelayFreeListBatch(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        int a5)
{
  int v6; // r15d
  __int64 v7; // rsi
  unsigned __int16 v8; // r13
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  unsigned __int64 v11; // r15
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v16; // rax
  unsigned __int64 *v17; // r12
  unsigned __int64 *v18; // rsi
  volatile signed __int64 *v19; // rbx
  unsigned __int64 v20; // rbp
  unsigned __int64 v21; // rcx
  __int64 v24; // rcx
  size_t v28; // [rsp+50h] [rbp-268h]
  _QWORD v29[64]; // [rsp+60h] [rbp-258h] BYREF

  v6 = a5;
  v7 = a4;
  v28 = 8 * (unsigned int)*(unsigned __int8 *)(a2 + 24) - 64;
  memset_thunk_772440563353939046(v29, 255, v28);
  v8 = a3;
  v9 = -1;
  if ( a3 )
  {
    do
    {
      v10 = v8 - 1;
      v11 = v7 + v10 * v6;
      v8 = *(_WORD *)v11;
      if ( *(_DWORD *)(v11 + 8) != ((unsigned int)v11 ^ HIDWORD(a1[10]) ^ __ROL4__(
                                                                            *(_DWORD *)v11 ^ a1[10],
                                                                            *(_WORD *)v11)) )
      {
        RtlpHpLfhReportError(23, a1, v11, a2, v10);
        NT_ASSERT("0");
      }
      v12 = v10;
      if ( v9 < v10 )
      {
        v12 = v9;
      }
      v13 = __ROL8__(0xFFFFFFFEFFFFFFFEuLL, v10 & 0x1F);
      v14 = v29[(unsigned __int64)v10 >> 5];
      v29[(unsigned __int64)v10 >> 5] = v13 & v14;
      if ( ((unsigned int)v14 & ~(_DWORD)v13) == 0 )
      {
        RtlpHpLfhReportError(17, a1, v11, a2, v10);
        NT_ASSERT("0");
      }
      v7 = a4;
      v9 = v12;
      v6 = a5;
    }
    while ( v8 );
    if ( v12 != -1 )
    {
      v16 = v12 >> 5;
      v17 = &v29[v28 >> 3];
      v18 = &v29[v16];
      if ( v18 < v17 )
      {
        v19 = (volatile signed __int64 *)(a2 + 64 + 8 * v16);
        do
        {
          v20 = *v18;
          if ( *v18 != -1LL )
          {
            v21 = (unsigned int)v20 | (unsigned __int64)*(unsigned int *)v19;
            if ( v21 != 0xFFFFFFFF )
            {
              _RCX = ~v21;
              __asm { tzcnt   rdx, rcx }
              v24 = 32 * (unsigned int)(((__int64)v19 - 64 - a2) >> 3) + (unsigned int)_RDX;
              RtlpHpLfhReportError(17, a1, a4 + (unsigned int)(v24 * a5), a2, v24);
              NT_ASSERT("0");
            }
            _InterlockedAnd64(v19, v20);
          }
          ++v18;
          ++v19;
        }
        while ( v18 < v17 );
        return v12;
      }
    }
  }
  return v9;
}
