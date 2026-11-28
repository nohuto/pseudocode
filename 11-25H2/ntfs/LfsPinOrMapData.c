/*
 * XREFs of LfsPinOrMapData @ 0x1401F6FA0
 * Callers:
 *     LfsFindLastLsn @ 0x140126390 (LfsFindLastLsn.c)
 *     LfsIsLastRecordRestart @ 0x140128134 (LfsIsLastRecordRestart.c)
 *     LfsReadPage @ 0x140128A88 (LfsReadPage.c)
 *     LfsCopyReadLogRecord @ 0x1401F5D24 (LfsCopyReadLogRecord.c)
 *     LfsReadRestart @ 0x1401F5F30 (LfsReadRestart.c)
 *     LfsFindNextLsn @ 0x1401F6D24 (LfsFindNextLsn.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401F7220 (LfsPinOrMapLogRecordHeader.c)
 *     LfsWriteRestartArea @ 0x1401F8210 (LfsWriteRestartArea.c)
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 * Callees:
 *     LfsValidatePinnedDataChecksums @ 0x140057074 (LfsValidatePinnedDataChecksums.c)
 *     LfsExceptionFilter @ 0x140057144 (LfsExceptionFilter.c)
 */

__int64 __fastcall LfsPinOrMapData(
        __int64 a1,
        LARGE_INTEGER a2,
        ULONG a3,
        char a4,
        __int64 a5,
        char a6,
        _BYTE *a7,
        PVOID *Buffer,
        PVOID *Bcb,
        _DWORD *a10)
{
  int v10; // r12d
  int v12; // r14d
  unsigned int v13; // esi
  _FILE_OBJECT *v14; // rcx
  LONGLONG v16; // rcx
  int v17; // [rsp+34h] [rbp-54h]
  LARGE_INTEGER FileOffset; // [rsp+40h] [rbp-48h] BYREF

  v10 = a3;
  v12 = *(_DWORD *)(a1 + 428) & 0x4000000;
  if ( a2.QuadPart < 0 )
    goto LABEL_2;
  v16 = *(_QWORD *)(a1 + 32);
  if ( a2.QuadPart > v16 || a2.QuadPart + a3 > v16 )
    goto LABEL_2;
  if ( !v12 )
  {
    FileOffset = a2;
    v13 = 0;
    goto LABEL_5;
  }
  v13 = a2.LowPart & 0xFFF;
  FileOffset.QuadPart = a2.QuadPart - (a2.LowPart & 0xFFF);
  a3 = (v13 + a3 + 4095) & 0xFFFFF000;
  if ( FileOffset.QuadPart + ((v13 + v10 + 4095) & 0xFFFFF000) > v16 )
  {
LABEL_2:
    *a10 = 24;
    ExRaiseStatus(-1073741774);
  }
LABEL_5:
  v14 = *(_FILE_OBJECT **)(a1 + 24);
  if ( a4 )
    CcPinRead(v14, &FileOffset, a3, 1u, Bcb, Buffer);
  else
    CcMapData(v14, &FileOffset, a3, 1u, Bcb, Buffer);
  v17 = *(_DWORD *)((char *)*Buffer + v13);
  *a7 = 0;
  if ( v12 )
  {
    LfsValidatePinnedDataChecksums(a1, (__int64)*Buffer, v10);
    v17 = *(_DWORD *)((char *)*Buffer + v13);
    if ( v13 )
    {
      *Buffer = (char *)*Buffer + v13;
      v17 = *(_DWORD *)*Buffer;
    }
  }
  if ( v17 == 1145127234 )
  {
    _InterlockedIncrement(&LfsFailedTornWrite);
    if ( !a6 )
    {
      *a10 = 20;
      ExRaiseStatus(-1073741774);
    }
    *a7 = 1;
  }
  return 0LL;
}
