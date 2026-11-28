/*
 * XREFs of NtfsRemoveBlackboxRecord @ 0x1402862BC
 * Callers:
 *     NtfsBlackboxRecordWorker @ 0x140285FF0 (NtfsBlackboxRecordWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsFreeBlackboxRegion @ 0x1400E3EDC (NtfsFreeBlackboxRegion.c)
 *     NtfsWriteBlackboxRegion @ 0x1400E4194 (NtfsWriteBlackboxRegion.c)
 */

__int64 __fastcall NtfsRemoveBlackboxRecord(__int64 a1)
{
  unsigned int v2; // edi
  __int64 *i; // rcx
  __int64 v4; // rdx
  __int64 **v5; // rax
  __int64 **v6; // rax
  _WORD *v7; // rbx
  __int64 v9; // rax
  int v10; // eax
  PVOID P[2]; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-40h]
  _OWORD Src[2]; // [rsp+40h] [rbp-38h] BYREF

  v2 = 0;
  P[1] = P;
  P[0] = P;
  ExAcquireFastMutex(&FastMutex);
  for ( i = (__int64 *)qword_140099EB0; i != &qword_140099EB0; i = (__int64 *)v4 )
  {
    v4 = *i;
    if ( *((_DWORD *)i + 4) == *(_DWORD *)(a1 + 16) )
    {
      v5 = (__int64 **)i[1];
      if ( *(__int64 **)(v4 + 8) != i
        || *v5 != i
        || (*v5 = (__int64 *)v4, *(_QWORD *)(v4 + 8) = v5, v6 = (__int64 **)P[1], *(PVOID **)P[1] != P) )
      {
LABEL_20:
        __fastfail(3u);
      }
      *i = (__int64)P;
      i[1] = (__int64)v6;
      *v6 = i;
      P[1] = i;
    }
  }
  ExReleaseFastMutex(&FastMutex);
  while ( 1 )
  {
    v7 = P[0];
    if ( P[0] == P )
      return v2;
    v9 = *(_QWORD *)P[0];
    if ( *((PVOID **)P[0] + 1) != P || *(PVOID *)(v9 + 8) != P[0] )
      goto LABEL_20;
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v9 + 8) = P;
    if ( *((_DWORD *)v7 + 5) == 1 )
    {
      memset(Src, 0, sizeof(Src));
      v10 = NtfsWriteBlackboxRegion(Src, 0x20u, v7[12]);
    }
    else
    {
      v10 = NtfsFreeBlackboxRegion(0LL, v7[12], v7[13]);
    }
    if ( v10 < 0 )
      v2 = v10;
    v12 = v2;
    ExFreePoolWithTag(v7, 0);
  }
}
