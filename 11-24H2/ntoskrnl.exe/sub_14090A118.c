/*
 * XREFs of sub_14090A118
 * Callers:
 *     sub_140909F30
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

__int64 __fastcall sub_14090A118(PUCHAR pbInput, ULONG cbInput, _QWORD *a3, _DWORD *a4)
{
  NTSTATUS v8; // ebx
  __int64 v9; // r15
  ULONG v10; // r9d
  ULONG v11; // r9d
  UCHAR *v13; // [rsp+20h] [rbp-30h]
  ULONG v14; // [rsp+28h] [rbp-28h]
  ULONG v15; // [rsp+30h] [rbp-20h]
  BCRYPT_HASH_HANDLE phHash; // [rsp+48h] [rbp-8h] BYREF

  phHash = 0LL;
  if ( *(__int64 *)((char *)&qword_140E3EAF4 + 4) )
  {
    v8 = BCryptCreateHash(*(BCRYPT_ALG_HANDLE *)((char *)&qword_140E3EAF4 + 4), &phHash, 0LL, 0, v13, v14, v15);
    if ( v8 >= 0 )
    {
      v8 = STATUS_NOT_IMPLEMENTED;
      v9 = *(__int64 *)((char *)&qword_140E3EAF4 + 4);
      if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost) )
      {
        v8 = guard_dispatch_icall_no_overrides(v9);
        ExReleaseExtensionTable((_EX_RUNDOWN_REF *)SepBCryptExtensionHost);
      }
      if ( v8 >= 0 )
      {
        SddlpFree(0LL);
        v8 = BCryptHashData(phHash, pbInput, cbInput, v10);
        if ( v8 >= 0 )
        {
          v8 = BCryptFinishHash(phHash, 0LL, 0, v11);
          if ( v8 >= 0 )
          {
            if ( a3 )
            {
              *a3 = 0LL;
            }
            if ( a4 )
            {
              *a4 = 0;
            }
          }
        }
      }
    }
  }
  else
  {
    v8 = STATUS_INVALID_PARAMETER;
  }
  SddlpFree(0LL);
  if ( phHash )
  {
    BCryptDestroyHash(phHash);
  }
  return (unsigned int)v8;
}
