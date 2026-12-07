/*
 * XREFs of RaidActivateTcgLocking
 * Callers:
 *     RaidAdapterStorageTcgActivateLocking
 *     RaidUnitStorageTcgActivateLocking
 * Callees:
 *     __security_check_cookie
 *     RaidFillTcgAuthKey
 *     RaidRefreshTcg
 *     RtlStringCbCopyA
 *     TcglibActivateLockingSpEx
 *     TcglibCloseSession
 *     TcglibConfigureLockingSpEx
 *     TcglibOpenSession
 */

__int64 __fastcall RaidActivateTcgLocking(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        unsigned int a4,
        const void *a5,
        NTSTRSAFE_PSTR pszDest)
{
  unsigned int v6; // r12d
  int refreshed; // ebx
  int **v10; // rdi
  _BYTE *v11; // rax
  const char *v13; // r8
  _OWORD v14[2]; // [rsp+30h] [rbp-59h] BYREF
  int v15; // [rsp+50h] [rbp-39h]
  _OWORD v16[3]; // [rsp+58h] [rbp-31h] BYREF
  __int64 v17; // [rsp+88h] [rbp-1h]

  v6 = a3;
  v15 = 0;
  refreshed = 0;
  v17 = 0LL;
  memset(v14, 0, sizeof(v14));
  memset(v16, 0, sizeof(v16));
  if ( a3 >= 2u || !a2 && a3 != 1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)a1 == 1431193940 )
  {
    if ( (*(_BYTE *)(a1 + 507) & 0x40) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v10 = *(int ***)(a1 + 3584);
    if ( !v10 )
    {
      return (unsigned int)-1073741637;
    }
    v11 = *(_BYTE **)(a1 + 3592);
  }
  else
  {
    if ( *(_DWORD *)a1 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*(_BYTE *)(a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v10 = *(int ***)(a1 + 6056);
    if ( !v10 )
    {
      return (unsigned int)-1073741637;
    }
    v11 = *(_BYTE **)(a1 + 6064);
  }
  if ( !v11 || !a2 && (!v11[152] || !v11[153]) )
  {
    return (unsigned int)-1073741637;
  }
  if ( !v11[53] )
  {
    refreshed = RaidFillTcgAuthKey(v10, 1, a4, a5, (unsigned int *)v14, pszDest);
    if ( refreshed >= 0 )
    {
      refreshed = TcglibOpenSession((__int64)v10, 1, (__int64)v16);
      if ( refreshed < 0 )
      {
LABEL_22:
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
        return (unsigned int)refreshed;
      }
      refreshed = TcglibActivateLockingSpEx((__int64)v10, (volatile __int32 *)v16, v6, (__int64)v14);
      if ( refreshed >= 0 )
      {
        TcglibCloseSession((volatile __int32 *)v10, (__int64)v16);
        refreshed = RaidRefreshTcg(a1, pszDest);
        if ( refreshed < 0 )
        {
          return (unsigned int)refreshed;
        }
        refreshed = TcglibOpenSession((__int64)v10, 2, (__int64)v16);
        if ( refreshed < 0 )
        {
          goto LABEL_22;
        }
        refreshed = TcglibConfigureLockingSpEx((__int64)v10, (volatile __int32 *)v16, a2 == 0, (__int64)v14);
        if ( refreshed >= 0 )
        {
LABEL_30:
          TcglibCloseSession((volatile __int32 *)v10, (__int64)v16);
          return (unsigned int)refreshed;
        }
        v13 = "TcglibConfigureLockingSpEx";
      }
      else
      {
        v13 = "TcglibActivateLockingSpEx";
      }
      RtlStringCbCopyA(pszDest, 0x20uLL, v13);
      goto LABEL_30;
    }
  }
  return (unsigned int)refreshed;
}
