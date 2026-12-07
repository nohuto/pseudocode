/*
 * XREFs of MiFindPagesForMdl
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     MiAllocateEnclavePagesForMdl
 *     MiAllocateFastLargePagesForMdl
 *     MiAllocateMdlPagesByLists
 *     MiAllocateMostlyContiguousPagesForMdl
 *     MiAllocateSkipPagesForMdl
 */

unsigned __int64 __fastcall MiFindPagesForMdl(__int64 a1)
{
  int v1; // edx
  __int64 v3; // r14
  __int64 v4; // rbp
  _DWORD *v5; // rcx
  _DWORD *v6; // rsi
  _DWORD *v7; // r15
  int v8; // edi
  unsigned __int64 v9; // rdx
  unsigned __int64 result; // rax
  __int64 v11; // rdx
  _DWORD v12[4]; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 56);
  v3 = *(_QWORD *)a1;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0LL;
  if ( (unsigned __int16)KeNumberNodes <= 1u )
  {
    v1 &= ~2u;
    v12[0] = 0;
LABEL_3:
    v6 = v12;
    goto LABEL_4;
  }
  if ( (v1 & 2) != 0 )
  {
    v12[0] = *(_DWORD *)(a1 + 60);
    goto LABEL_3;
  }
  v6 = (_DWORD *)(qword_140E2DD50 + 4LL * *(_DWORD *)(a1 + 60) * (unsigned int)(unsigned __int16)KeNumberNodes);
  v5 = &v6[(unsigned __int16)KeNumberNodes];
LABEL_4:
  v7 = v6 + 1;
  if ( v6 != v12 )
  {
    v7 = v5;
  }
  v8 = v1 | 0xC000000;
  if ( (v1 & 0x100) == 0 )
  {
    v8 = v1;
  }
  v9 = *(_QWORD *)(a1 + 48) * ((unsigned __int64)*(unsigned int *)(v4 + 40) >> 12);
  if ( (v8 & 0x400) != 0 )
  {
    return MiAllocateEnclavePagesForMdl(v3, v4, v8, *(_QWORD *)(a1 + 32) - v9, *(_DWORD *)(a1 + 60));
  }
  if ( (v8 & 0x10052) == 0x10000 )
  {
    result = MiAllocateMdlPagesByLists(
               (volatile signed __int64 *)v3,
               v4,
               v8,
               a1,
               *(_QWORD *)(a1 + 16),
               *(_QWORD *)(a1 + 32) - v9,
               *(_DWORD *)(a1 + 60));
    if ( (_DWORD)result )
    {
      return result;
    }
    v8 &= ~0x10000u;
    *(_DWORD *)(a1 + 56) &= ~0x10000u;
  }
  do
  {
    v11 = (unsigned int)*v6;
    if ( *(_QWORD *)(57216 * v11 + *(_QWORD *)(v3 + 16) + 14976) || (MiFlags & 0x30) == 0 )
    {
      if ( (v8 & 0x40) != 0 )
      {
        MiAllocateFastLargePagesForMdl((__int64 *)a1, v11, v8);
      }
      else if ( (v8 & 0x20) != 0 )
      {
        MiAllocateSkipPagesForMdl(a1, v11, v8);
      }
      else
      {
        MiAllocateMostlyContiguousPagesForMdl(a1, v11, v8);
      }
    }
    result = *(_QWORD *)(a1 + 48) * ((unsigned __int64)*(unsigned int *)(v4 + 40) >> 12);
    if ( result == *(_QWORD *)(a1 + 32) )
    {
      break;
    }
    if ( (v8 & 2) != 0 )
    {
      break;
    }
    ++v6;
  }
  while ( v6 < v7 );
  return result;
}
