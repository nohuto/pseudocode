/*
 * XREFs of QueryAttributes @ 0x1400DE940
 * Callers:
 *     GetEnterpriseContext @ 0x1400DE4B0 (GetEnterpriseContext.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  void *Pool2; // rbp
  ULONG v7; // ebx
  ULONG Length; // esi
  KIRQL CurrentIrql; // al
  __int64 v10; // rcx
  void *v11; // rcx
  __int64 result; // rax
  unsigned int v13; // edi
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-88h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  ReturnLength[0] = 0;
  Pool2 = 0LL;
  *a3 = 0LL;
  v7 = 0;
  Length = 16;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v7 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( Pool2 )
      ExFreePoolWithTag(Pool2, 0);
    CurrentIrql = KeGetCurrentIrql();
    v10 = 258LL;
    if ( CurrentIrql > 1u )
      v10 = 66LL;
    Pool2 = (void *)ExAllocatePool2(v10, Length, 1950576197LL);
    if ( !Pool2 )
      return 3221225495LL;
    if ( *a1 )
    {
      LODWORD(result) = SeQuerySecurityAttributesToken(*a1, DestinationString, v7, Pool2, Length, ReturnLength);
    }
    else
    {
      v11 = (void *)a1[3];
      LODWORD(result) = v11
                      ? ZwQuerySecurityAttributesToken(v11, DestinationString, v7, Pool2, Length, ReturnLength)
                      : SeQuerySecurityAttributesTokenAccessInformation(
                          a1[2],
                          DestinationString,
                          v7,
                          Pool2,
                          Length,
                          ReturnLength);
    }
    v13 = result;
    if ( (_DWORD)result != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_24;
    Length = ReturnLength[0];
  }
  if ( (_DWORD)result == -1073741275 )
  {
    ExFreePoolWithTag(Pool2, 0);
    result = 0LL;
    *a3 = 0LL;
    return result;
  }
  if ( (int)result < 0 )
  {
LABEL_24:
    ExFreePoolWithTag(Pool2, 0);
    return v13;
  }
  *a3 = Pool2;
  return (unsigned int)result;
}
