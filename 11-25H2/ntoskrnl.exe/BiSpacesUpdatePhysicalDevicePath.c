/*
 * XREFs of BiSpacesUpdatePhysicalDevicePath
 * Callers:
 *     BiUpdateEfiEntry
 * Callees:
 *     BiLogMessage
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     swprintf_s
 *     SyspartGetPhysicalPartitions
 *     SyspartIsSpace
 */

__int64 __fastcall BiSpacesUpdatePhysicalDevicePath(const WCHAR **a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rcx
  unsigned int IsSpace; // ebx
  unsigned int v6; // ebp
  wchar_t *Pool2; // r12
  wchar_t *v8; // rax
  wchar_t *v9; // rsi
  __int64 v10; // rdx
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  __int64 v13; // rax
  unsigned int v14; // r13d
  WCHAR *v15; // rax
  const WCHAR *v16; // rbp
  WCHAR *v17; // r15
  __int64 v19; // [rsp+20h] [rbp-38h]
  char v20; // [rsp+60h] [rbp+8h] BYREF

  v4 = *a1;
  IsSpace = 0;
  v20 = 0;
  v6 = 108;
  if ( !v4 )
  {
    BiLogMessage(3LL, (__int64)L"BiSpacesUpdatePhysicalDevicePath null APPLICATION DEVICE", a3);
    return (unsigned int)-1073741811;
  }
  if ( *(_DWORD *)v4 != 2 )
  {
    return IsSpace;
  }
  IsSpace = SyspartIsSpace(v4 + 10, &v20);
  if ( (IsSpace & 0x80000000) != 0 )
  {
    BiLogMessage(4LL, (__int64)L"SyspartIsSpace failed for %s", (__int64)(*a1 + 10));
    return IsSpace;
  }
  if ( !v20 )
  {
    return IsSpace;
  }
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x208uLL, 'KDCB');
  v8 = (wchar_t *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x208uLL, 'KDCB');
  v9 = v8;
  if ( Pool2 && v8 )
  {
    v10 = 11LL;
    if ( (*a1)[10] != 92 )
    {
      v10 = 10LL;
    }
    swprintf_s(Pool2, 0x104uLL, L"%s\\%s", L"\\??\\GLOBALROOT", &(*a1)[v10]);
    while ( 1 )
    {
      v11 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v6, 'KDCB');
      v12 = v11;
      if ( !v11 )
      {
        break;
      }
      IsSpace = SyspartGetPhysicalPartitions(Pool2, v11, v6);
      if ( (int)(IsSpace + 0x80000000) >= 0 && IsSpace != -2147483643 )
      {
        BiLogMessage(4LL, (__int64)L"SyspartGetPhysicalPartitions failed with error code: %x", IsSpace);
LABEL_27:
        ExFreePoolWithTag(v12, 'KDCB');
        goto LABEL_30;
      }
      if ( v12[1] <= v6 )
      {
        if ( v12[2] )
        {
          LODWORD(v19) = v12[5];
          swprintf_s(v9, 0x104uLL, L"\\Device\\Harddisk%u\\Partition%u", (unsigned int)v12[4], v19);
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( v9[v13] );
          v14 = 2 * v13 + 2;
          v15 = (WCHAR *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(2 * v13 + 62), 'KDCB');
          v16 = v15;
          if ( v15 )
          {
            v17 = (WCHAR *)*a1;
            *(_OWORD *)v15 = *(_OWORD *)*a1;
            *((_OWORD *)v15 + 1) = *((_OWORD *)v17 + 1);
            *((_OWORD *)v15 + 2) = *((_OWORD *)v17 + 2);
            *((_QWORD *)v15 + 6) = *((_QWORD *)v17 + 6);
            *((_DWORD *)v15 + 14) = *((_DWORD *)v17 + 14);
            memmove(v15 + 10, v9, v14);
            if ( v17 )
            {
              ExFreePoolWithTag(v17, 'KDCB');
            }
            *a1 = v16;
          }
          else
          {
            IsSpace = -1073741801;
          }
        }
        else
        {
          IsSpace = -1073741823;
        }
        goto LABEL_27;
      }
      v6 = v12[1];
      ExFreePoolWithTag(v12, 'KDCB');
    }
    IsSpace = -1073741801;
  }
  else
  {
    IsSpace = -1073741801;
    if ( !Pool2 )
    {
      goto LABEL_31;
    }
  }
LABEL_30:
  ExFreePoolWithTag(Pool2, 'KDCB');
LABEL_31:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'KDCB');
  }
  return IsSpace;
}
