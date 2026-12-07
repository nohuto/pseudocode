/*
 * XREFs of ExpAllocateAsid
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 *     IommuPasidDeviceCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAcquireSvmAgentsLock
 *     ExpReleaseSvmAgentsLock
 *     memmove
 *     memset_0
 */

__int64 __fastcall ExpAllocateAsid(__int64 a1, __int64 a2)
{
  unsigned __int8 v3; // bp
  __int64 v4; // rbx
  unsigned int v5; // edi
  _QWORD *Pool2; // rsi
  _QWORD *v7; // r14
  __int64 *v9; // rax
  unsigned int i; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
LABEL_2:
  v3 = ExpAcquireSvmAgentsLock(&LockHandle);
  while ( 1 )
  {
    v4 = (unsigned int)dword_140EFAB24;
    if ( (_DWORD)dword_140EFAB24 != dword_140EFAB28 )
    {
      break;
    }
    if ( (_DWORD)dword_140EFAB24 == ExpSvmAgents )
    {
      ExpReleaseSvmAgentsLock(&LockHandle, v3);
      return 0LL;
    }
    ExpReleaseSvmAgentsLock(&LockHandle, v3);
    v5 = v4 + 64;
    if ( (int)v4 + 64 >= (unsigned int)v4 )
    {
      if ( v5 > ExpSvmAgents )
      {
        v5 = ExpSvmAgents;
      }
    }
    else
    {
      v5 = ExpSvmAgents;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * v5, 'sAxE');
    if ( !Pool2 )
    {
      return 0LL;
    }
    v3 = ExpAcquireSvmAgentsLock(&LockHandle);
    if ( (_DWORD)v4 == (_DWORD)dword_140EFAB24 )
    {
      v7 = qword_140EFAB30;
      if ( qword_140EFAB30 )
      {
        memmove(Pool2, qword_140EFAB30, 24 * v4);
      }
      memset_0(&Pool2[3 * v4], 0, 24LL * (v5 - (unsigned int)v4));
      if ( !qword_140EFAB30 )
      {
        *Pool2 = -1LL;
        Pool2[1] = 1LL;
        ++dword_140EFAB28;
      }
      qword_140EFAB30 = Pool2;
      Pool2 = v7;
      LODWORD(dword_140EFAB24) = v5;
      if ( !v7 )
      {
        continue;
      }
    }
    ExpReleaseSvmAgentsLock(&LockHandle, v3);
    ExFreePoolWithTag(Pool2, 0);
    goto LABEL_2;
  }
  v9 = (__int64 *)qword_140EFAB30;
  for ( i = 0; i < (unsigned int)dword_140EFAB24; ++i )
  {
    if ( !*v9 )
    {
      break;
    }
    v9 += 3;
  }
  v9[1] = 1LL;
  *((_BYTE *)v9 + 16) = 0;
  if ( !a2 )
  {
    a2 = -2LL;
  }
  *v9 = a2;
  ++dword_140EFAB28;
  ExpReleaseSvmAgentsLock(&LockHandle, v3);
  return i + 1;
}
