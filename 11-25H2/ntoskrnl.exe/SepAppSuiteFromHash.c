/*
 * XREFs of SepAppSuiteFromHash
 * Callers:
 *     SepAppIdentityFromPackageInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 */

__int64 __fastcall SepAppSuiteFromHash(int *a1, __int64 a2, _QWORD *a3)
{
  ULONG v5; // eax
  _DWORD *Pool2; // rax
  _DWORD *v7; // rbx
  NTSTATUS v9; // esi
  _DWORD *v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+48h] [rbp+20h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 5120;
  v5 = RtlLengthRequiredSid(8u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'iSeS');
  v7 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v9 = RtlInitializeSid(Pool2, &IdentifierAuthority, 8u);
  if ( v9 >= 0 )
  {
    v7[2] = 5;
    v10 = v7 + 3;
    v11 = 7LL;
    do
    {
      v12 = *a1++;
      *v10++ = v12;
      --v11;
    }
    while ( v11 );
    *a3 = v7;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v9;
  }
}
