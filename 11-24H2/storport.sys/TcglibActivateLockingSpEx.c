/*
 * XREFs of TcglibActivateLockingSpEx
 * Callers:
 *     RaidActivateTcgLocking
 * Callees:
 *     __security_check_cookie
 *     TcglibEalLogInfo
 *     TcglibpActivateLockingSp
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetTableColumnData
 *     TcglibpSetTableColumnData
 */

__int64 __fastcall TcglibActivateLockingSpEx(__int64 a1, volatile __int32 *a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  int **v8; // rcx
  _DWORD *v9; // r10
  int TableColumnData; // eax
  char v12[8]; // [rsp+40h] [rbp-78h] BYREF
  _OWORD v13[2]; // [rsp+48h] [rbp-70h] BYREF
  int v14; // [rsp+68h] [rbp-50h]

  if ( *(_DWORD *)(a1 + 32) == 512 && a3 <= 1 )
  {
    v6 = TcglibpCheckContext(a1, (__int64)a2);
    if ( !v6 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
      {
        return (unsigned int)-2147483631;
      }
      else
      {
        v14 = 0;
        memset(v13, 0, sizeof(v13));
        if ( (v9
           || (TableColumnData = TcglibpGetTableColumnData(v8, v7, 0xB00008402LL, 3u, (__int64)v13 + 4, 32, v13),
               v9 = v13,
               TableColumnData >= 0))
          && (TableColumnData = TcglibpAuthenticateSession((int **)a1, (__int64)a2, 0x900000006LL, v9),
              TableColumnData >= 0)
          && (TableColumnData = TcglibpActivateLockingSp((int **)a1, (__int64)a2, a3), TableColumnData >= 0)
          || (v6 = TcglibpCheckError((_DWORD **)a1, a2, TableColumnData), v6 >= 0) )
        {
          v12[0] = 1;
          v6 = TcglibpSetTableColumnData((int **)a1, (__int64)a2, 0x20100030001LL, 8u, (__int64)v12, 1, 8);
          if ( v6 >= 0 )
          {
            TcglibEalLogInfo(*(int **)a1, "TcglibActivateLockingSpEx success", a3, 0, 0LL);
          }
        }
        _InterlockedExchange(a2 + 7, 0);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v6;
}
