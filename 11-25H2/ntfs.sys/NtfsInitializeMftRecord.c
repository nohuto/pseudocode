/*
 * XREFs of NtfsInitializeMftRecord
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCloneFileRecord
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 * Callees:
 *     memset
 *     NtfsWriteLog
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall NtfsInitializeMftRecord(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  int *v7; // rsi
  _LIST_ENTRY *v9; // r11
  int v10; // ecx
  int v11; // r10d
  __int16 v12; // ax
  __int16 v13; // ax
  __int64 v14; // rdx
  __int64 result; // rax

  v7 = (int *)(a2 + 360);
  v9 = *(_LIST_ENTRY **)&a1;
  if ( a5 )
  {
    if ( (unsigned int)*(_QWORD *)a3 == 15 )
    {
      v11 = *(_DWORD *)(a4 + 24);
      v10 = 2;
    }
    else
    {
      v10 = 3;
      v11 = 8;
    }
    *(LARGE_INTEGER *)(a4 + 8) = NtfsWriteLog(
                                   v9,
                                   *(_CC_FILE_SIZES **)(a2 + 48),
                                   (void *)a5,
                                   0,
                                   0LL,
                                   0,
                                   v10,
                                   (unsigned __int64 *)a4,
                                   v11,
                                   (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492),
                                   0,
                                   0,
                                   *v7);
    memset((void *)(a4 + 18), 0, (unsigned int)(*v7 - 18));
  }
  v12 = *(_WORD *)(a4 + 16);
  if ( !v12 )
  {
    *(_WORD *)(a4 + 16) = 1;
    v12 = 1;
  }
  *(_WORD *)(a3 + 6) = v12;
  strcpy((char *)a4, "FILE0");
  v13 = ((unsigned int)*v7 >> 9) + 1;
  *(_WORD *)(a4 + 6) = v13;
  *(_WORD *)(a4 + 48) = 1;
  v14 = (unsigned __int16)(2 * v13 + 55) & 0xFFF8;
  *(_WORD *)(a4 + 20) = v14;
  *(_DWORD *)(a4 + 24) = v14;
  *(_WORD *)(a4 + 22) = a6 != 0 ? 2 : 0;
  *(_DWORD *)(a4 + 28) = *v7;
  *(_WORD *)(a4 + 42) = *(_WORD *)(a3 + 4);
  *(_DWORD *)(a4 + 44) = *(_DWORD *)a3;
  result = (unsigned int)(v14 + 8);
  *(_DWORD *)(a4 + 24) = result;
  *(_DWORD *)(v14 + a4) = -1;
  *(_DWORD *)(v14 + a4 + 4) = 289896834;
  return result;
}
