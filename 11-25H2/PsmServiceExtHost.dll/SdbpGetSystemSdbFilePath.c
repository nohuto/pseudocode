/*
 * XREFs of SdbpGetSystemSdbFilePath
 * Callers:
 *     SdbGetPathCustomSdb
 *     SdbGetPathResourceDll
 *     SdbGetPathSystemSdb
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetSystemSdbFilePath(_WORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rax
  unsigned __int64 i; // rdx
  char *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // eax

  *a1 = 0;
  if ( a3 && a3 < 13 )
  {
    v7 = 1LL;
    for ( i = 32LL; ; i += 32LL )
    {
      if ( i >= 0x1A0 )
      {
        goto LABEL_15;
      }
      if ( *(_DWORD *)((char *)&unk_1800BB350 + i) == a3 )
      {
        break;
      }
      ++v7;
    }
    v9 = (char *)&unk_1800BB350 + 32 * v7;
    if ( !v9 )
    {
LABEL_15:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1385LL,
        (__int64)"SdbFileDetails missing array item for SdbFileType: %d",
        a3);
      return (unsigned int)-1073741275;
    }
    if ( *((_QWORD *)v9 + 2) )
    {
      v11 = a5;
      if ( !a5 )
      {
        v11 = *((_QWORD *)v9 + 1);
      }
      v12 = (*((__int64 (__fastcall **)(_WORD *, __int64, __int64, __int64))v9 + 2))(a1, 260LL, v11, a6);
      v10 = v12;
      if ( v12 >= 0 )
      {
        return 0;
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpGetSystemSdbFilePath",
          1409LL,
          (__int64)"GetPathFunction (for SdbFileType %d, IsLtRs3: %d) failed [%x]",
          a3,
          0,
          v12);
      }
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1399LL,
        (__int64)"SdbFileDetails missing function pointer for path.");
      return (unsigned int)-1073741595;
    }
  }
  else
  {
    return (unsigned int)-1073741583;
  }
  return v10;
}
