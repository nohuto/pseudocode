/*
 * XREFs of BasepReleaseDataFileHandle @ 0x1800F2F14
 * Callers:
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 * Callees:
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 */

void __fastcall BasepReleaseDataFileHandle(__int64 a1)
{
  unsigned int i; // eax
  __int64 v3; // rbx
  _QWORD *v4; // rax

  RtlAcquireSRWLockExclusive(&BaseDataFileHandleTableLock);
  if ( BaseDataFileHandleTable )
  {
    for ( i = 0; i < BaseDataFileHandleTableElementCount; ++i )
    {
      v3 = 2LL * i;
      if ( *((_QWORD *)BaseDataFileHandleTable + 2 * i) == a1 )
      {
        CloseHandle(*((HANDLE *)BaseDataFileHandleTable + 2 * i + 1));
        v4 = BaseDataFileHandleTable;
        *((_QWORD *)BaseDataFileHandleTable + v3) = 0LL;
        v4[v3 + 1] = 0LL;
        break;
      }
    }
  }
  RtlReleaseSRWLockExclusive(&BaseDataFileHandleTableLock);
}
