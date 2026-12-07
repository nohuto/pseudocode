/*
 * XREFs of MiAddPartitionDataToCrashDump
 * Callers:
 *     MmAddPrivateDataToCrashDump
 * Callees:
 *     MiAddPartitionToCrashDump
 *     MmAddRangeToCrashDump
 */

__int64 __fastcall MiAddPartitionDataToCrashDump(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // r8d
  unsigned int v4; // edx
  int v5; // r11d
  unsigned int v6; // r10d
  char *v7; // r14
  unsigned int v8; // esi
  __int64 v9; // rdx
  char *v10; // rdx
  __int64 i; // r9
  unsigned __int64 v12; // rax
  unsigned int SizeOfBitMap; // edx

  v1 = 0;
  v3 = MmAddRangeToCrashDump(a1, (unsigned __int64)qword_140E30108, 8LL);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v3 = MmAddRangeToCrashDump(a1, (unsigned __int64)qword_140E300E8, 16LL);
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  v3 = MmAddRangeToCrashDump(
         a1,
         (unsigned __int64)qword_140E300E8->Buffer,
         8 * (((unsigned __int64)qword_140E300E8->SizeOfBitMap >> 6) + ((qword_140E300E8->SizeOfBitMap & 0x3F) != 0)));
  if ( v3 < 0 )
  {
    return (unsigned int)v3;
  }
  do
  {
    v4 = qword_140E300E8->SizeOfBitMap - 1;
    v5 = ((__int64)qword_140E300E8->Buffer & 4) != 0LL ? 0x20 : 0;
    v6 = v1 < qword_140E300E8->SizeOfBitMap ? v1 : 0;
    v7 = (char *)qword_140E300E8->Buffer - (((__int64)qword_140E300E8->Buffer & 4) != 0 ? 4 : 0);
    while ( 1 )
    {
      v8 = v5 + v4;
      if ( v4 - v6 == -1 )
      {
        goto LABEL_6;
      }
      v10 = &v7[8 * ((unsigned __int64)(v5 + v6) >> 6)];
      for ( i = ~*(_QWORD *)v10 | ((1LL << ((v5 + v6) & 0x3F)) - 1); i == -1; i = ~*(_QWORD *)v10 )
      {
        v10 += 8;
        if ( v10 > &v7[8 * ((unsigned __int64)v8 >> 6)] )
        {
          goto LABEL_6;
        }
      }
      _BitScanForward64(&v12, ~i);
      v9 = (unsigned int)v12 + ((unsigned int)((v10 - v7) >> 3) << 6);
      if ( (unsigned int)v9 > v8 )
      {
LABEL_6:
        v9 = 0xFFFFFFFFLL;
        goto LABEL_13;
      }
      if ( (_DWORD)v9 != -1 )
      {
        break;
      }
LABEL_13:
      if ( !v6 )
      {
        goto LABEL_18;
      }
      SizeOfBitMap = v1 + 1;
      if ( v1 + 1 > qword_140E300E8->SizeOfBitMap )
      {
        SizeOfBitMap = qword_140E300E8->SizeOfBitMap;
      }
      v4 = SizeOfBitMap - 1;
      v6 = 0;
    }
    v9 = (unsigned int)(v9 - v5);
LABEL_18:
    if ( (unsigned int)v9 < v1 )
    {
      break;
    }
    if ( (_DWORD)v9 == -1 )
    {
      break;
    }
    v1 = v9 + 1;
    v3 = MiAddPartitionToCrashDump(a1, *((ULONG **)qword_140E30108 + v9));
  }
  while ( v3 >= 0 );
  if ( v3 >= 0 )
  {
    if ( !stru_140E30130.Buffer
      || (v3 = MmAddRangeToCrashDump(
                 a1,
                 (unsigned __int64)stru_140E30130.Buffer,
                 8 * ((stru_140E30130.SizeOfBitMap >> 6) + ((stru_140E30130.SizeOfBitMap & 0x3F) != 0))),
          v3 >= 0) )
    {
      if ( qword_140E30140 )
      {
        return (unsigned int)MmAddRangeToCrashDump(a1, qword_140E30140, 0x2000000LL);
      }
    }
  }
  return (unsigned int)v3;
}
