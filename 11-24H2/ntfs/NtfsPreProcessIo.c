/*
 * XREFs of NtfsPreProcessIo @ 0x14001FE80
 * Callers:
 *     NtfsMultipleAsync @ 0x1401FC2F0 (NtfsMultipleAsync.c)
 *     NtfsNonCachedIo @ 0x140214D70 (NtfsNonCachedIo.c)
 *     NtfsSingleAsync @ 0x140247E8C (NtfsSingleAsync.c)
 *     NtfsReadBootSector @ 0x140268048 (NtfsReadBootSector.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall NtfsPreProcessIo(
        __int64 a1,
        __int64 a2,
        unsigned int a3))(__int64 a1, unsigned __int64 a2, char *a3)
{
  char v4; // r9
  signed __int32 v5; // r8d
  __int64 (__fastcall *result)(__int64, unsigned __int64, char *); // rax
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx

  v4 = *(_BYTE *)(a1 + 12) & 1;
  v5 = 0;
  if ( a3 )
  {
    if ( !v4 )
    {
      v5 = _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 24), a3);
LABEL_3:
      result = *(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(a2 + 184);
      *((_BYTE *)result + 3) |= 1u;
      if ( v5 )
        return result;
      goto LABEL_4;
    }
    *(_DWORD *)(a2 + 24) = a3;
  }
  else if ( !v4 )
  {
    goto LABEL_3;
  }
LABEL_4:
  if ( a3 )
  {
    v7 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v7 - 72) = *(_OWORD *)v7;
    *(_OWORD *)(v7 - 56) = *(_OWORD *)(v7 + 16);
    *(_OWORD *)(v7 - 40) = *(_OWORD *)(v7 + 32);
    *(_QWORD *)(v7 - 24) = *(_QWORD *)(v7 + 48);
    *(_BYTE *)(v7 - 69) = 0;
  }
  v8 = *(_QWORD *)(a2 + 184);
  result = (__int64 (__fastcall *)(__int64, unsigned __int64, char *))NtfsMasterIrpSyncCompletionRoutine;
  v9 = *(_QWORD *)(a1 + 200);
  if ( !v4 )
    result = NtfsMasterIrpAsyncCompletionRoutine;
  *(_QWORD *)(v8 - 8) = v9;
  *(_QWORD *)(v8 - 16) = result;
  *(_BYTE *)(v8 - 69) = -32;
  if ( a3 )
  {
    --*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) -= 72LL;
  }
  return result;
}
