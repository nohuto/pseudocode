/*
 * XREFs of NtfsCleanFileRecordAlready
 * Callers:
 *     NtfsCleanFileAndDirectoryMetadataWorker
 * Callees:
 *     memmove
 */

char __fastcall NtfsCleanFileRecordAlready(__int64 a1, int a2, _LIST_ENTRY *a3, unsigned int *a4, _QWORD *a5)
{
  int v6; // r11d
  unsigned int v8; // r10d
  _LIST_ENTRY *v9; // rbx
  unsigned int v11; // edx
  __int64 v12; // rcx
  _LIST_ENTRY **v13; // rdi

  v6 = 0;
  v8 = *a4;
  v9 = (_LIST_ENTRY *)(*a5 & 0xFFFFFFFFFFFFLL);
  if ( *a4 )
  {
    v11 = v8 - 1;
    LODWORD(v12) = v8 - 1;
    do
    {
      while ( *((_QWORD *)&a3->Flink + (unsigned int)v12) >= (unsigned __int64)v9 )
      {
        if ( *((_QWORD *)&a3->Flink + (unsigned int)v12) <= (unsigned __int64)v9 )
        {
          return 1;
        }
        v11 = v12;
        v12 = (unsigned int)(v6 + v12) >> 1;
        if ( (_DWORD)v12 == v11 )
        {
          goto LABEL_8;
        }
      }
      v6 = v12;
      LODWORD(v12) = (v11 + (unsigned int)v12) >> 1;
    }
    while ( (_DWORD)v12 != v6 );
    v12 = (unsigned int)(v12 + 1);
LABEL_8:
    if ( v8 <= a2 - 1 )
    {
      v13 = &a3->Flink + v12;
      memmove((char *)a3 + 8 * (unsigned int)(v12 + 1), v13, 8LL * (v8 - (unsigned int)v12));
      *v13 = v9;
      ++*a4;
    }
  }
  else
  {
    a3->Flink = v9;
    *a4 = 1;
  }
  return 0;
}
