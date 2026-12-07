/*
 * XREFs of SdbpGetSystemSdbFilePath
 * Callers:
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetSystemSdbFilePath(_WORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rax
  unsigned __int64 i; // rdx
  __int64 *v6; // rax
  unsigned int v7; // ebx
  int v8; // eax

  *a1 = 0;
  if ( a3 && a3 < 13 )
  {
    v4 = 1LL;
    for ( i = 4LL; ; i += 4LL )
    {
      if ( i >= 52 )
      {
        goto LABEL_13;
      }
      if ( LODWORD(qword_1400098E0[i]) == a3 )
      {
        break;
      }
      ++v4;
    }
    v6 = &qword_1400098E0[4 * v4];
    if ( !v6 )
    {
LABEL_13:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpGetSystemSdbFilePath",
        1385LL,
        (__int64)"SdbFileDetails missing array item for SdbFileType: %d",
        a3);
      return (unsigned int)-1073741275;
    }
    if ( v6[2] )
    {
      v8 = guard_dispatch_icall_no_overrides(a1);
      v7 = v8;
      if ( v8 >= 0 )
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
          v8);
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
  return v7;
}
