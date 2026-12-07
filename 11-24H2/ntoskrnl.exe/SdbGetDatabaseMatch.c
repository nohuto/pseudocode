/*
 * XREFs of SdbGetDatabaseMatch
 * Callers:
 *     PiIsDriverBlocked
 * Callees:
 *     __security_check_cookie
 *     AslFileMappingCreate
 *     AslFileMappingCreateFromImageView
 *     AslFileMappingDelete
 *     AslLogCallPrintf
 *     memset_0
 *     SdbpCreateSearchDBContext
 *     SdbpReleaseSearchDBContext
 *     SdbpSearchDB
 *     SdbTagIDToTagRef
 */

__int64 __fastcall SdbGetDatabaseMatch(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // eax
  int v9; // eax
  const char *v10; // r9
  __int64 v11; // r8
  __int16 v12; // r8
  _RTL_RUN_ONCE *v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // r8
  __int64 i; // rbx
  __int64 v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t **v21; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v22[14]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v23[32]; // [rsp+B0h] [rbp-50h] BYREF

  memset_0((char *)v22 + 4, 0, 0x64uLL);
  memset_0(v23, 0, sizeof(v23));
  v21 = 0LL;
  v8 = 10;
  v20 = 0;
  if ( a4 )
  {
    v8 = 26;
  }
  LODWORD(v22[0]) = v8;
  v9 = AslFileMappingCreate((__int64 *)&v21, a2, (void *)0xFFFFFFFFFFFFFFFFLL, a4, a5);
  if ( v9 < 0 )
  {
    if ( !a4 )
    {
      v10 = "Failed to create initialize file mapping [%x]";
      v11 = 6033LL;
      goto LABEL_7;
    }
    v9 = AslFileMappingCreateFromImageView((__int64 *)&v21, a2, a4, a5);
    if ( v9 < 0 )
    {
      v10 = "Failed to initialize file mapping from image view [%x]";
      v11 = 6025LL;
LABEL_7:
      LODWORD(v18) = v9;
      AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", v11, (__int64)v10, v18);
      goto LABEL_25;
    }
  }
  if ( !(unsigned int)SdbpCreateSearchDBContext(v22, v21) )
  {
    AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", 6042LL, (__int64)"Failed to create search DB context");
    goto LABEL_25;
  }
  v13 = *(_RTL_RUN_ONCE **)(a1 + 16);
  if ( !v13 )
  {
LABEL_15:
    v13 = *(_RTL_RUN_ONCE **)(a1 + 8);
    v14 = SdbpSearchDB(a1, v13, v12, (__int64)v22, v23, v19);
    if ( v14 <= 0x10 )
    {
      if ( !v14 )
      {
        goto LABEL_25;
      }
      goto LABEL_19;
    }
    v15 = 6080LL;
    goto LABEL_17;
  }
  v14 = SdbpSearchDB(a1, *(_RTL_RUN_ONCE **)(a1 + 16), v12, (__int64)v22, v23, v19);
  if ( v14 <= 0x10 )
  {
    if ( v14 )
    {
      goto LABEL_19;
    }
    goto LABEL_15;
  }
  v15 = 6061LL;
LABEL_17:
  AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", v15, (__int64)"The database has more matches than SDB_MAX_EXES");
  v14 = 16;
LABEL_19:
  for ( i = (int)(v14 - 1); i >= 0; --i )
  {
    if ( (v23[2 * i + 1] & 2) == 0 && !(unsigned int)SdbTagIDToTagRef(a1, (__int64)v13, (unsigned int)v23[2 * i], &v20) )
    {
      AslLogCallPrintf(1LL, (__int64)"SdbGetDatabaseMatch", 6100LL, (__int64)"Failed to convert tagid to tagref");
      break;
    }
  }
LABEL_25:
  SdbpReleaseSearchDBContext((__int64)v22);
  AslFileMappingDelete((__int64)v21);
  return v20;
}
