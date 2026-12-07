/*
 * XREFs of BiMapEfiDeviceForSpaces
 * Callers:
 *     BiUpdateBcdObject
 * Callees:
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     SyspartGetSystemPartition
 *     SyspartIsSpace
 */

__int64 __fastcall BiMapEfiDeviceForSpaces(__int64 a1, const void **a2, unsigned int *a3)
{
  int v3; // eax
  int SystemPartition; // edi
  WCHAR *Pool2; // rax
  WCHAR *v8; // rsi
  size_t v9; // r15
  unsigned int v10; // r14d
  SIZE_T v11; // rbx
  char *v12; // rax
  char *v13; // rbp
  size_t v14; // r8
  void *v15; // rbx
  char v17; // [rsp+60h] [rbp+8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+78h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 48);
  v17 = 0;
  LODWORD(NumberOfBytes) = 0;
  SystemPartition = 0;
  if ( (v3 & 8) == 0 )
  {
    SystemPartition = SyspartGetSystemPartition(0LL, 0, (unsigned int *)&NumberOfBytes);
    if ( (int)(SystemPartition + 0x80000000) < 0 || SystemPartition == -1073741789 )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'KDCB');
      v8 = Pool2;
      if ( Pool2 )
      {
        SystemPartition = SyspartGetSystemPartition(Pool2, NumberOfBytes, (unsigned int *)&NumberOfBytes);
        if ( SystemPartition >= 0 )
        {
          SystemPartition = SyspartIsSpace(v8, &v17);
          if ( SystemPartition >= 0 )
          {
            if ( v17 )
            {
              v9 = (unsigned int)NumberOfBytes;
              v10 = NumberOfBytes + 20;
              v11 = (unsigned int)(NumberOfBytes + 20);
              v12 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v11, 'KDCB');
              v13 = v12;
              if ( v12 )
              {
                memset_0(v12, 0, v11);
                v14 = v10;
                v15 = (void *)*a2;
                if ( v10 >= *a3 )
                {
                  v14 = *a3;
                }
                memmove(v13, *a2, v14);
                memmove(v13 + 20, v8, v9);
                ExFreePoolWithTag(v15, 'KDCB');
                *a2 = v13;
                *a3 = v10;
              }
              else
              {
                SystemPartition = -1073741801;
              }
            }
          }
          else
          {
            BiLogMessage(4LL, (__int64)L"SyspartIsSpace failed for partition path: %s", (__int64)v8);
          }
        }
        ExFreePoolWithTag(v8, 'KDCB');
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)SystemPartition;
}
