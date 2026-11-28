/*
 * XREFs of SrpCreateEnterpriseId @ 0x140059F4C
 * Callers:
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x140033934 (EnterpriseContextLibMemAlloc.c)
 *     CopyEnterpriseId @ 0x140059ED8 (CopyEnterpriseId.c)
 */

__int64 __fastcall SrpCreateEnterpriseId(PCWSTR SourceString, unsigned __int16 a2, _UNICODE_STRING **a3)
{
  unsigned int v3; // ebx
  _UNICODE_STRING *v6; // rdi
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  DestinationString = 0LL;
  if ( !SourceString || !a2 )
    return 3221225485LL;
  *a3 = 0LL;
  v6 = (_UNICODE_STRING *)EnterpriseContextLibMemAlloc((unsigned int)a2 + 16);
  if ( v6 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    CopyEnterpriseId(v6, &v6[1], &DestinationString);
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
