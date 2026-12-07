/*
 * XREFs of SmcProcessCreateRequest
 * Callers:
 *     SmSetStoreInformation
 * Callees:
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     ExWaitForRundownProtectionRelease
 *     memset_0
 *     SmAllocEx
 *     SmcCacheAdd
 *     SmcCacheCleanup
 *     SmcCacheCreatePrepare
 *     SmcCacheDelete
 *     SmcCacheDereference
 *     SmcCacheStart
 *     SmpGetProcessPartition
 *     StEtaInitialize
 */

__int64 __fastcall SmcProcessCreateRequest(unsigned __int64 a1, int a2, char a3)
{
  __int64 v6; // rsi
  void *v7; // r14
  int Prepare; // ebx
  __int64 v9; // rcx
  _OWORD *v10; // rax
  int *v11; // rcx
  __int64 v12; // rdx
  PVOID v13; // rax
  unsigned __int64 i; // rbx
  int v16[4]; // [rsp+20h] [rbp-478h] BYREF
  void *v17; // [rsp+30h] [rbp-468h]
  int v18; // [rsp+40h] [rbp-458h] BYREF
  _BYTE v19[8]; // [rsp+48h] [rbp-450h] BYREF
  __int64 v20; // [rsp+50h] [rbp-448h]
  WCHAR v21[512]; // [rsp+60h] [rbp-438h] BYREF

  v6 = 0LL;
  v16[0] = -1;
  v7 = 0LL;
  memset_0(&v18, 0, 0x420uLL);
  if ( a2 == 1056 )
  {
    if ( a3 )
    {
      if ( (a1 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = 0x7FFFFFFF0000LL;
      if ( a1 < 0x7FFFFFFF0000LL )
      {
        v9 = a1;
      }
      *(_BYTE *)v9 = *(_BYTE *)v9;
      *(_BYTE *)(v9 + 1055) = *(_BYTE *)(v9 + 1055);
    }
    v10 = (_OWORD *)a1;
    v11 = &v18;
    v12 = 8LL;
    do
    {
      *(_OWORD *)v11 = *v10;
      *((_OWORD *)v11 + 1) = v10[1];
      *((_OWORD *)v11 + 2) = v10[2];
      *((_OWORD *)v11 + 3) = v10[3];
      *((_OWORD *)v11 + 4) = v10[4];
      *((_OWORD *)v11 + 5) = v10[5];
      *((_OWORD *)v11 + 6) = v10[6];
      v11 += 32;
      *((_OWORD *)v11 - 1) = v10[7];
      v10 += 8;
      --v12;
    }
    while ( v12 );
    *(_OWORD *)v11 = *v10;
    *((_OWORD *)v11 + 1) = v10[1];
    if ( (_BYTE)v18 != 3 || (v18 & 0xFFFFFF00) != 0 || HIDWORD(v20) )
    {
      Prepare = -1073741811;
    }
    else
    {
      v7 = (void *)(SmpGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process, 0LL, 128LL) + 2288);
      v17 = v7;
      Prepare = SmcCacheCreatePrepare((__int64)v7);
      if ( Prepare >= 0 )
      {
        v13 = SmAllocEx(0x428uLL, 'aCms', 0xFFFFFFFF);
        v6 = (__int64)v13;
        if ( v13 )
        {
          memset_0(v13, 0, 0x428uLL);
          StEtaInitialize(v6 + 104);
          *(_QWORD *)(v6 + 160) = 0LL;
          for ( i = v6 + 168; i < v6 + 552; i += 24LL )
          {
            *(_DWORD *)i = -1;
            *(_QWORD *)(i + 16) = 0LL;
            ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(i + 16));
          }
          v21[511] = 0;
          Prepare = SmcCacheStart(v7, v6, (__int64)v19, v21);
          if ( Prepare >= 0 )
          {
            Prepare = SmcCacheAdd((__int64)v7, (int *)v6, v16);
            if ( Prepare >= 0 )
            {
              v6 = 0LL;
              v16[1] = 1;
              Prepare = 0;
              *(_DWORD *)(a1 + 4) = v16[0];
            }
          }
        }
        else
        {
          Prepare = -1073741670;
        }
      }
    }
  }
  else
  {
    Prepare = -1073741306;
  }
  if ( v16[0] != -1 )
  {
    SmcCacheDereference((__int64)v7, v16[0]);
  }
  if ( v6 )
  {
    SmcCacheCleanup((__int64)v7, v6);
    CmSiFreeMemory((PPRIVILEGE_SET)v6);
  }
  return (unsigned int)Prepare;
}
