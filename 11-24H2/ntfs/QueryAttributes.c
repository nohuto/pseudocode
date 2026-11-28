/*
 * XREFs of QueryAttributes @ 0x1400336CC
 * Callers:
 *     GetEvaluationFlags @ 0x140033420 (GetEvaluationFlags.c)
 *     GetEnterpriseContext @ 0x1400334D4 (GetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x140033934 (EnterpriseContextLibMemAlloc.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  void *v6; // r14
  ULONG v7; // edi
  ULONG Length; // ebx
  int SecurityAttributesToken; // eax
  unsigned int v10; // esi
  void *v12; // rcx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  v6 = 0LL;
  v7 = 0;
  ReturnLength[0] = 0;
  *a3 = 0LL;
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
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    v6 = (void *)EnterpriseContextLibMemAlloc(Length);
    if ( !v6 )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(*a1, DestinationString, v7, v6, Length, ReturnLength);
    }
    else
    {
      v12 = (void *)a1[3];
      SecurityAttributesToken = v12
                              ? ZwQuerySecurityAttributesToken(v12, DestinationString, v7, v6, Length, ReturnLength)
                              : SeQuerySecurityAttributesTokenAccessInformation(
                                  a1[2],
                                  DestinationString,
                                  v7,
                                  v6,
                                  Length,
                                  ReturnLength);
    }
    v10 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_19;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(v6, 0);
    v10 = 0;
    *a3 = 0LL;
  }
  else
  {
    if ( SecurityAttributesToken < 0 )
    {
LABEL_19:
      ExFreePoolWithTag(v6, 0);
      return v10;
    }
    *a3 = v6;
  }
  return v10;
}
