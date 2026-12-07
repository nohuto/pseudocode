/*
 * XREFs of MmShutdownSystem
 * Callers:
 *     PoBroadcastSystemState
 *     PopGracefulShutdown
 * Callees:
 *     MiShutdownSystem
 *     MiTrimAllSystemPagableMemory
 *     ObfDereferenceObjectWithTag
 */

char __fastcall MmShutdownSystem(int a1)
{
  char *v2; // rbx
  __int64 v3; // rdi

  if ( !a1 )
  {
    return MiShutdownSystem();
  }
  if ( a1 == 1 )
  {
    if ( (unsigned int)dword_140E301C4 < 2 )
    {
      dword_140E301C4 = 2;
      if ( (PopShutdownCleanly & 2) != 0 )
      {
        MiTrimAllSystemPagableMemory(1);
        if ( Count )
        {
          v2 = (char *)&unk_140E3D5E0;
          v3 = Count;
          do
          {
            if ( (*(_WORD *)(*(_QWORD *)v2 + 172LL) & 0x840) == 0 )
            {
              ObfDereferenceObjectWithTag(*(PVOID *)(*(_QWORD *)v2 + 24LL), 'fPmM');
            }
            v2 += 8;
            --v3;
          }
          while ( v3 );
        }
      }
    }
  }
  else if ( (unsigned int)dword_140E301C4 < 3 )
  {
    dword_140E301C4 = 3;
  }
  return 1;
}
