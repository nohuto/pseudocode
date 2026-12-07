/*
 * XREFs of SepAllocateInstanceSid
 * Callers:
 *     SeSetTokenTamperProtection
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitializeSid
 *     RtlLengthRequiredSid
 */

__int64 __fastcall SepAllocateInstanceSid(_QWORD *a1)
{
  ULONG v2; // eax
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  NTSTATUS v6; // edi
  signed __int64 v7; // rax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 5120;
  v2 = RtlLengthRequiredSid(3u);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v2, 'iSeS');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v6 = RtlInitializeSid(Pool2, &IdentifierAuthority, 3u);
  if ( v6 >= 0 )
  {
    v7 = _InterlockedIncrement64(&SepAntiTamperInstance);
    v4[2] = 3;
    *a1 = v4;
    v4[3] = HIDWORD(v7);
    v4[4] = v7;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v4, 0);
    return (unsigned int)v6;
  }
}
