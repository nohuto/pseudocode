/*
 * XREFs of SdbpGetSystemSdbFilePath
 * Callers:
 *     SdbGetPathCustomSdb
 *     SdbGetPathSystemSdb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbpGetSystemSdbFilePath(_WORD *a1, __int64 a2, int a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v7; // rax
  unsigned __int64 i; // rdx
  __int64 *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // eax

  *a1 = 0;
  if ( a3 && a3 < 13 )
  {
    v7 = 1LL;
    for ( i = 4LL; ; i += 4LL )
    {
      if ( i >= 52 )
      {
        goto LABEL_15;
      }
      if ( LODWORD(qword_140009990[i]) == a3 )
      {
        break;
      }
      ++v7;
    }
    v9 = &qword_140009990[4 * v7];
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
    if ( v9[2] )
    {
      v11 = a5;
      if ( !a5 )
      {
        v11 = v9[1];
      }
      v12 = guard_dispatch_icall_no_overrides((__int64)a1, 260LL, v11, a6);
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
