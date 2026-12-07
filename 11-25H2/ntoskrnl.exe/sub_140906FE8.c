/*
 * XREFs of sub_140906FE8
 * Callers:
 *     sub_140906E00
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptHashData
 *     ExAllocatePool2
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     SddlpFree
 */

__int64 __fastcall sub_140906FE8(PUCHAR pbInput, ULONG cbInput, UCHAR **a3, _DWORD *a4)
{
  UCHAR *v4; // rdi
  int Hash; // ebx
  __int64 v10; // r15
  UCHAR *Pool2; // rax
  ULONG v12; // r9d
  ULONG v13; // r9d
  UCHAR *v15; // [rsp+20h] [rbp-30h]
  ULONG v16; // [rsp+28h] [rbp-28h]
  __int64 v17; // [rsp+28h] [rbp-28h]
  ULONG v18; // [rsp+30h] [rbp-20h]
  ULONG NumberOfBytes; // [rsp+40h] [rbp-10h] BYREF
  _DWORD NumberOfBytes_4[3]; // [rsp+44h] [rbp-Ch] BYREF

  v4 = 0LL;
  NumberOfBytes = 0;
  memset(NumberOfBytes_4, 0, sizeof(NumberOfBytes_4));
  if ( *(__int64 *)((char *)&qword_140E3EBF4 + 4) )
  {
    Hash = BCryptCreateHash(
             *(BCRYPT_ALG_HANDLE *)((char *)&qword_140E3EBF4 + 4),
             (BCRYPT_HASH_HANDLE *)&NumberOfBytes_4[1],
             0LL,
             0,
             v15,
             v16,
             v18);
    if ( Hash >= 0 )
    {
      Hash = -1073741822;
      v10 = *(__int64 *)((char *)&qword_140E3EBF4 + 4);
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
      {
        LODWORD(v17) = 0;
        Hash = guard_dispatch_icall_no_overrides(v10, L"HashDigestLength", &NumberOfBytes, 4LL, NumberOfBytes_4, v17);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
      }
      if ( Hash >= 0 )
      {
        Pool2 = 0LL;
        Hash = 0;
        if ( NumberOfBytes && (Pool2 = (UCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'BRAW')) == 0LL )
        {
          Hash = -1073741801;
        }
        else
        {
          v4 = Pool2;
        }
        SddlpFree(0LL);
        if ( Hash >= 0 )
        {
          Hash = BCryptHashData(*(BCRYPT_HASH_HANDLE *)&NumberOfBytes_4[1], pbInput, cbInput, v12);
          if ( Hash >= 0 )
          {
            Hash = BCryptFinishHash(*(BCRYPT_HASH_HANDLE *)&NumberOfBytes_4[1], v4, NumberOfBytes, v13);
            if ( Hash >= 0 )
            {
              if ( a3 )
              {
                *a3 = v4;
                v4 = 0LL;
              }
              if ( a4 )
              {
                *a4 = NumberOfBytes;
              }
            }
          }
        }
      }
    }
  }
  else
  {
    Hash = -1073741811;
  }
  SddlpFree(v4);
  if ( *(_QWORD *)&NumberOfBytes_4[1] )
  {
    BCryptDestroyHash(*(BCRYPT_HASH_HANDLE *)&NumberOfBytes_4[1]);
  }
  return (unsigned int)Hash;
}
