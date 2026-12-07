/*
 * XREFs of PopPreallocateHibernateMemory
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline
 *     HvlAllocateHibernateResources
 *     MmGetHighestPhysicalPage
 *     MmObtainChargesToLockPagedPool
 */

__int64 PopPreallocateHibernateMemory()
{
  unsigned __int64 HighestPhysicalPage; // rax
  __int64 v1; // rcx
  unsigned int v2; // r8d
  unsigned __int64 v3; // rdi
  unsigned int v4; // edx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v7; // r13
  unsigned int v8; // eax
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 result; // rax
  SIZE_T v13; // rsi
  char *Pool2; // rax
  char *v15; // rbx
  __int64 v16; // [rsp+30h] [rbp-88h]
  _QWORD v17[16]; // [rsp+38h] [rbp-80h]
  __int64 v18; // [rsp+C0h] [rbp+8h]
  __int64 v19; // [rsp+C8h] [rbp+10h]

  if ( dword_140EFF2D0 == 2 )
  {
    v16 = 102400LL;
  }
  HighestPhysicalPage = MmGetHighestPhysicalPage(0);
  v3 = (HighestPhysicalPage + 32) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( v3 < HighestPhysicalPage || v3 > 0xFFFFFFFF )
  {
    return 3221225626LL;
  }
  v4 = (unsigned int)v3 >> 3;
  do
  {
    v5 = v2;
    v2 += v4;
    v17[v1++] = v5;
  }
  while ( v1 < 2 );
  v18 = v2;
  v6 = (v2 + v4 + 7) & 0xFFFFFFF8;
  v19 = v6;
  v7 = (v6 + 247) & 0xFFFFFFF8;
  v8 = ((v6 + 247) & 0xFFFFFFF8)
     + ((unsigned int)Feature_CrashDumpOneMBTransferSize__private_IsEnabledDeviceUsageNoInline() != 0 ? 2096 : 176);
  if ( dword_140EFF2D0 == 2 )
  {
    v9 = v8;
    v8 += 56;
  }
  else
  {
    v9 = v17[5];
  }
  v10 = v8;
  v11 = (v8 + 175) & 0xFFFFFFF8;
  result = HvlAllocateHibernateResources(1, 256);
  if ( (int)result >= 0 )
  {
    v13 = ((((_DWORD)v11 + 4159) & 0xFFFFF000) + 0x3FFF) & 0xFFFFF000;
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'rbih');
    v15 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    if ( !MmObtainChargesToLockPagedPool((__int16)Pool2, v13) )
    {
      ExFreePoolWithTag(v15, 'rbih');
      return 3221225626LL;
    }
    qword_140F0C840 = (__int64)v15;
    qword_140F0C838 = ((((_DWORD)v11 + 4159) & 0xFFFFF000) + 0x3FFF) & 0xFFFFF000;
    qword_140F0C830 = v15;
    qword_140F0C848 = (__int64)(v15 + 4096);
    if ( dword_140EFF2D0 == 2 )
    {
      qword_140F0C8A8 = (__int64)&v15[v16];
    }
    else
    {
      qword_140F0C8A8 = 0LL;
    }
    *((_QWORD *)&xmmword_140F0C850 + 1) = &v15[v17[0]];
    *((_QWORD *)&xmmword_140F0C860 + 1) = &v15[v18];
    LODWORD(xmmword_140F0C850) = v3;
    LODWORD(xmmword_140F0C870) = v3;
    *((_QWORD *)&xmmword_140F0C870 + 1) = &v15[v17[1]];
    LODWORD(xmmword_140F0C860) = v3;
    qword_140F0C880 = (__int64)&v15[v19];
    if ( dword_140EFF2D0 == 2 )
    {
      qword_140F0C8B0 = (__int64)&v15[v9];
    }
    else
    {
      qword_140F0C8B0 = 0LL;
    }
    qword_140F0C888 = &v15[v11];
    qword_140F0C890 = &v15[((_DWORD)v11 + 4159) & 0xFFFFF000];
    qword_140F0C898 = &v15[v10];
    qword_140F0C8A0 = (__int64)&v15[v7];
    return 0LL;
  }
  return result;
}
