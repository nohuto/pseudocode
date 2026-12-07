/*
 * XREFs of ExpFindDiskSignature
 * Callers:
 *     ExpConvertSignatureName
 *     ExpCreateOutputEFI
 *     ExpTranslateEfiPath
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpGetPartitionTableInfo
 *     swprintf_s
 *     ZwQuerySystemInformation
 */

NTSTATUS __fastcall ExpFindDiskSignature(_QWORD *a1, _DWORD *a2, unsigned int *a3, _QWORD *a4, _QWORD *a5, char a6)
{
  NTSTATUS result; // eax
  wchar_t *Pool2; // rbp
  unsigned int v8; // esi
  NTSTATUS PartitionTableInfo; // ebx
  PVOID v10; // r8
  __int64 i; // rdx
  char *v12; // rdi
  bool v13; // zf
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  PVOID P; // [rsp+20h] [rbp-88h] BYREF
  _QWORD *v17; // [rsp+28h] [rbp-80h]
  _DWORD *v18; // [rsp+30h] [rbp-78h]
  unsigned int *v19; // [rsp+38h] [rbp-70h]
  _QWORD *v20; // [rsp+40h] [rbp-68h]
  __int128 SystemInformation; // [rsp+48h] [rbp-60h] BYREF
  __int64 v22; // [rsp+58h] [rbp-50h]

  P = 0LL;
  v20 = a4;
  v19 = a3;
  v18 = a2;
  v17 = a1;
  v22 = 0LL;
  SystemInformation = 0LL;
  result = ZwQuerySystemInformation(SystemDeviceInformation, &SystemInformation, 0x18u, 0LL);
  if ( result >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x4CuLL, 'rvnE');
    if ( Pool2 )
    {
      v8 = 0;
      if ( !(_DWORD)SystemInformation )
      {
        goto LABEL_21;
      }
      do
      {
        swprintf_s(Pool2, 0x26uLL, L"\\Device\\Harddisk%lu\\Partition0", v8, P);
        PartitionTableInfo = ExpGetPartitionTableInfo(Pool2, &P);
        if ( PartitionTableInfo >= 0 )
        {
          v10 = P;
          if ( *(_DWORD *)P == (a6 == 1) && (a6 == 1 || *((_DWORD *)P + 2) == *(_DWORD *)v17) )
          {
            for ( i = 0LL; (unsigned int)i < *((_DWORD *)P + 1); i = (unsigned int)(i + 1) )
            {
              v12 = (char *)P + 144 * i;
              if ( a6 == 1 )
              {
                v14 = *((_QWORD *)v12 + 12) - *v17;
                if ( !v14 )
                {
                  v14 = *((_QWORD *)v12 + 13) - v17[1];
                }
                v13 = v14 == 0;
              }
              else
              {
                v13 = *((_DWORD *)v12 + 18) == *v18;
              }
              if ( v13 )
              {
                *v18 = *((_DWORD *)v12 + 18);
                v15 = v20;
                *v19 = v8;
                if ( v15 )
                {
                  *v15 = *((_QWORD *)v12 + 7);
                }
                if ( a5 )
                {
                  *a5 = *((_QWORD *)v12 + 8);
                }
                ExFreePoolWithTag(v10, 0);
                goto LABEL_22;
              }
            }
          }
          ExFreePoolWithTag(P, 0);
        }
        ++v8;
      }
      while ( v8 < (unsigned int)SystemInformation );
      if ( PartitionTableInfo >= 0 )
      {
LABEL_21:
        PartitionTableInfo = STATUS_OBJECT_PATH_NOT_FOUND;
      }
LABEL_22:
      ExFreePoolWithTag(Pool2, 0);
      return PartitionTableInfo;
    }
    else
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  return result;
}
