/*
 * XREFs of LfsReadRestartArea @ 0x14012857C
 * Callers:
 *     LfsCaptureClientRestartArea @ 0x140056E14 (LfsCaptureClientRestartArea.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     LfsCopyReadLogRecord @ 0x1401F5E04 (LfsCopyReadLogRecord.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401F7300 (LfsPinOrMapLogRecordHeader.c)
 */

__int64 __fastcall LfsReadRestartArea(__int64 a1, unsigned int *a2, void *a3, _BYTE *a4, _QWORD *a5, _DWORD *a6)
{
  unsigned int v9; // r14d
  int v10; // r8d
  int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // r15
  __int64 v14; // r12
  const void *v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // r13
  PVOID Bcb; // [rsp+40h] [rbp-48h] BYREF
  _QWORD v20[8]; // [rsp+48h] [rbp-40h] BYREF
  char v22; // [rsp+A8h] [rbp+20h] BYREF

  v20[0] = 0LL;
  v9 = 0;
  *a4 = 0;
  Bcb = 0LL;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v12 = *(_QWORD *)(a1 + 24);
  if ( !v12 )
    ExRaiseStatus(-1073741790);
  if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(*(_QWORD *)(v12 + 200) + 8LL)
    || (v13 = *(unsigned int *)(a1 + 48), v14 = *(_QWORD *)(v12 + 208),
                                          *(_WORD *)(a1 + 32) != *(_WORD *)(v13 + v14 + 20)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( *(_QWORD *)(v13 + v14 + 8) )
  {
    LfsPinOrMapLogRecordHeader(
      v12,
      *(_QWORD *)(v13 + v14 + 8),
      v10,
      v11,
      (__int64)&v22,
      (__int64)v20,
      (__int64)&Bcb,
      (__int64)a6);
    v17 = v20[0];
    if ( *(_QWORD *)(v13 + v14 + 8) != *(_QWORD *)v20[0] )
    {
      *a6 = 25;
      ExRaiseStatus(-1073741774);
    }
    v16 = *(_DWORD *)(v20[0] + 24LL);
    if ( v16 > *a2 )
      goto LABEL_10;
    LfsCopyReadLogRecord(v12, v20[0], a3, a6);
    *a2 = *(_DWORD *)(v17 + 24);
    *a5 = *(_QWORD *)v17;
  }
  else
  {
    v15 = *(const void **)(v12 + 224);
    if ( v15 )
    {
      v16 = *(_DWORD *)(v12 + 232);
      if ( *a2 < v16 )
      {
LABEL_10:
        *a2 = v16;
        *a5 = LfsZeroLsn;
        v9 = -1073741789;
        goto LABEL_18;
      }
      memmove(a3, v15, *(unsigned int *)(v12 + 232));
      *a4 = 1;
      *a2 = *(_DWORD *)(v12 + 232);
    }
    else
    {
      *a2 = 0;
    }
    *a5 = LfsZeroLsn;
  }
LABEL_18:
  LfsReleaseLch(a1);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v9;
}
