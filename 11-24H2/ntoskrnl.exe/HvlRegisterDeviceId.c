/*
 * XREFs of HvlRegisterDeviceId
 * Callers:
 *     <none>
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 *     HvlpReleaseHypercallPage
 *     memmove
 *     memset_0
 */

__int64 __fastcall HvlRegisterDeviceId(int *a1, __int64 a2)
{
  int v3; // eax
  unsigned int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rcx
  size_t v8; // rsi
  _QWORD *v10; // rbx
  __int64 v11; // r8
  _BYTE *v12; // rdx
  __int64 v13; // rdx
  __int16 v14; // bx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+38h] [rbp-20h]
  __int64 v18; // [rsp+60h] [rbp+8h]

  v16 = 0LL;
  LODWORD(v17) = 0;
  v3 = *a1;
  v15 = 0LL;
  if ( v3 == 1 )
  {
    v5 = 0;
  }
  else
  {
    if ( v3 != 2 )
    {
      return 3221225659LL;
    }
    v6 = *((_QWORD *)a1 + 1);
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( *(_BYTE *)(v6 + v7) );
    v5 = (v7 + 8) & 0xFFFFFFF8;
  }
  v8 = v5 + 40LL;
  if ( v8 > 0x1000 )
  {
    return 3221225485LL;
  }
  v18 = (v5 << 14) & 0x3FE0000 | 0x82;
  while ( 1 )
  {
    v10 = HvlpAcquireHypercallPage((__int64)&v15, 1, 0LL, 0LL);
    memset_0(v10, 0, v8);
    *v10 = -1LL;
    if ( *a1 == 1 )
    {
      v10[1] = 0x4000000000000000LL;
      *((_WORD *)v10 + 5) = *((_WORD *)a1 + 4);
      *((_WORD *)v10 + 4) = *((_WORD *)a1 + 6);
      *((_WORD *)v10 + 7) ^= (*((_WORD *)a1 + 5) ^ *((_WORD *)v10 + 7)) & 3;
    }
    else
    {
      v11 = -1LL;
      v10[1] |= 0xC000000000000000uLL;
      v12 = (_BYTE *)*((_QWORD *)a1 + 1);
      do
      {
        ++v11;
      }
      while ( v12[v11] );
      memmove(v10 + 5, v12, v11 + 1);
    }
    v13 = v17;
    *((_DWORD *)v10 + 4) |= 1u;
    v10[3] = a2;
    v14 = HvcallInitiateHypercall(v18, v13, 0LL);
    HvlpReleaseHypercallPage((unsigned int *)&v15);
    if ( !HvlpHvStatusIsInsufficientMemory(v14) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v14) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v14);
}
