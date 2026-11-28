/*
 * XREFs of NtfsUpdateCorruptLogBytesUsed @ 0x1400BC914
 * Callers:
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsStartCorruptLog @ 0x140223A64 (NtfsStartCorruptLog.c)
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall NtfsUpdateCorruptLogBytesUsed(__int64 a1, int a2)
{
  _UNKNOWN **result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rcx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v4 = *(_QWORD *)(a1 + 184);
    v5 = 7136LL;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 176);
    v5 = 7064LL;
  }
  v6 = *(_QWORD *)(v5 + a1 + 56);
  v7 = *(_QWORD *)(v5 + a1 + 40);
  v8 = *(_QWORD *)(v5 + a1 + 56) & 0xFFFFFFFFFFFFLL;
  if ( (v7 & 0xFFFFFFFFFFFFLL) != 0 )
    v6 = v7;
  v9 = v6 & 0xFFFFFFFFFFFFLL;
  if ( v9 <= v8 )
    v10 = v8 - v9;
  else
    v10 = v8
        + *(_QWORD *)(v4 + 32)
        - (unsigned int)(*(_DWORD *)(v5 + a1) * (*(_DWORD *)(v5 + a1 + 4) >> 1))
        - v9
        - *(_DWORD *)(v5 + a1) * (((unsigned int)(*(_DWORD *)(v5 + a1 + 4) + 1) >> 1) + 1);
  result = (_UNKNOWN **)*(unsigned int *)(v5 + a1 + 20);
  if ( (unsigned __int64)result < v10 )
  {
    result = (_UNKNOWN **)*(unsigned int *)(v5 + a1 + 32);
    *(_DWORD *)(v5 + a1 + 24) = (_DWORD)result;
    *(_DWORD *)(v5 + a1 + 20) = v10;
  }
  return result;
}
