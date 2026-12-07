/*
 * XREFs of SdbpOpenCompressedDatabase
 * Callers:
 *     SdbOpenDatabaseEx
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     SdbCloseDatabaseRead
 *     SdbpOpenDatabaseInMemory
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpOpenCompressedDatabase(__int64 *a1, _DWORD *a2, char a3)
{
  __int64 v3; // r15
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v9; // rax
  SIZE_T v10; // rcx
  PVOID v11; // rbp
  __int64 v12; // rcx
  _DWORD *v14; // rax
  int v15; // [rsp+80h] [rbp+8h] BYREF

  v3 = *a1;
  v4 = 0;
  v15 = 0;
  v5 = 0LL;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    a2[2] = 0;
  }
  if ( g_ExpandCallback )
  {
    if ( *(_DWORD *)(v3 + 20) >= 0x14u )
    {
      v9 = *(_QWORD *)(v3 + 8);
      v10 = *(unsigned int *)(v9 + 16);
      if ( *(_DWORD *)(v9 + 8) == 1717724282 )
      {
        if ( HIDWORD(*(_OWORD *)v9) == g_ExpectedAlgorithm )
        {
          v15 = *(_DWORD *)(v9 + 16);
          v11 = AslAlloc(v10, v10);
          if ( v11 )
          {
            if ( (unsigned int)guard_dispatch_icall_no_overrides(
                                 (__int64)v11,
                                 &v15,
                                 *(_QWORD *)(v3 + 8) + 20LL,
                                 (unsigned int)(*(_DWORD *)(v3 + 20) - 20)) )
            {
              v14 = SdbpOpenDatabaseInMemory((__int64)v11, v15, a3);
              v5 = (__int64)v14;
              if ( v14 )
              {
                v14[6] |= 4u;
                if ( !a2 || (unsigned int)SdbpReadMappedData((__int64)v14, 0, a2, 0xCu) )
                {
                  *(_DWORD *)(v5 + 24) |= 8u;
                  v4 = 1;
                  v15 = 0;
                  goto LABEL_17;
                }
                AslLogCallPrintf(
                  1LL,
                  (__int64)"SdbpOpenCompressedDatabase",
                  238LL,
                  (__int64)"Failed to read expanded database header");
              }
            }
            else
            {
              AslLogCallPrintf(
                1LL,
                (__int64)"SdbpOpenCompressedDatabase",
                221LL,
                (__int64)"Expand callback failed to expand SDB");
            }
            AslFree(v12, v11);
            v15 = 0;
            if ( v5 )
            {
              *(_QWORD *)(v5 + 8) = 0LL;
              SdbCloseDatabaseRead(v5);
              v5 = 0LL;
            }
          }
          else
          {
            AslLogCallPrintf(
              1LL,
              (__int64)"SdbpOpenCompressedDatabase",
              211LL,
              (__int64)"SdbpOpenCompressedDatabase failed to allocate expanded buffer - out of memory");
          }
        }
        else
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpOpenCompressedDatabase",
            192LL,
            (__int64)"SDB compression algorithm does not match callback algorithm.");
        }
      }
      else
      {
        AslLogCallPrintf(1LL, (__int64)"SdbpOpenCompressedDatabase", 187LL, (__int64)"SDB is not compressed");
      }
    }
    else
    {
      AslLogCallPrintf(1LL, (__int64)"SdbpOpenCompressedDatabase", 180LL, (__int64)"SDB file too small to be valid");
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpOpenCompressedDatabase",
      175LL,
      (__int64)"No expand callback method set. Cannot expand ZDB file.");
  }
LABEL_17:
  SdbCloseDatabaseRead(*a1);
  *a1 = v5;
  return v4;
}
