/*
 * XREFs of RaidEraseTcgLockingObject
 * Callers:
 *     RaidAdapterStorageTcgEraseLockingObject
 *     RaidUnitStorageTcgEraseLockingObject
 * Callees:
 *     __security_check_cookie
 *     RaidFillTcgAuthKey
 *     RtlStringCbCopyA
 *     TcglibCloseSession
 *     TcglibEraseBand
 *     TcglibOpenSession
 */

__int64 __fastcall RaidEraseTcgLockingObject(
        int *a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        NTSTRSAFE_PSTR pszDest)
{
  int v5; // eax
  int **v7; // rdi
  int v8; // ebx
  _OWORD v10[2]; // [rsp+30h] [rbp-41h] BYREF
  int v11; // [rsp+50h] [rbp-21h]
  _OWORD v12[3]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v13; // [rsp+88h] [rbp+17h]

  v11 = 0;
  v13 = 0LL;
  v5 = *a1;
  memset(v10, 0, sizeof(v10));
  memset(v12, 0, sizeof(v12));
  if ( v5 == 1431193940 )
  {
    if ( (*((_BYTE *)a1 + 507) & 0x40) != 0 || (v7 = (int **)*((_QWORD *)a1 + 448)) == 0LL || !*((_QWORD *)a1 + 449) )
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    if ( v5 != 1094997074 )
    {
      return (unsigned int)-1073741637;
    }
    if ( (*((_BYTE *)a1 + 111) & 0x10) != 0 )
    {
      return (unsigned int)-1073741637;
    }
    v7 = (int **)*((_QWORD *)a1 + 757);
    if ( !v7 || !*((_QWORD *)a1 + 758) )
    {
      return (unsigned int)-1073741637;
    }
  }
  v8 = RaidFillTcgAuthKey(v7, 1, a3, a4, (unsigned int *)v10, pszDest);
  if ( v8 >= 0 )
  {
    v8 = TcglibOpenSession((__int64)v7, 2, (__int64)v12);
    if ( v8 >= 0 )
    {
      v8 = TcglibEraseBand(v7, (volatile __int32 *)v12, a2);
      if ( v8 < 0 )
      {
        RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibEraseBand");
      }
      TcglibCloseSession((volatile __int32 *)v7, (__int64)v12);
    }
    else
    {
      RtlStringCbCopyA(pszDest, 0x20uLL, "TcglibOpenSession");
    }
  }
  return (unsigned int)v8;
}
