/*
 * XREFs of RtlIsNameInUnUpcasedExpression
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeAnsiString
 *     RtlpIsNameInExpressionPrivate
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlRaiseStatus
 */

BOOLEAN RtlIsNameInUnUpcasedExpression(
        PCUNICODE_STRING Expression,
        PCUNICODE_STRING Name,
        BOOLEAN IgnoreCase,
        PWCH UpcaseTable)
{
  NTSTATUS v6; // eax
  NTSTATUS v7; // eax
  BOOLEAN IsNameInExpressionPrivate; // bl
  UNICODE_STRING v10; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&v10.Length = 0LL;
  *(_QWORD *)&UnicodeString.Length = 0LL;
  v10.Buffer = 0LL;
  UnicodeString.Buffer = 0LL;
  if ( IgnoreCase && !UpcaseTable )
  {
    v6 = RtlpUpcaseUnicodeStringPrivate((__int64)&v10, &Name->Length);
    if ( v6 < 0 )
    {
      RtlRaiseStatus(v6);
    }
    v7 = RtlpUpcaseUnicodeStringPrivate((__int64)&UnicodeString, &Expression->Length);
    if ( v7 < 0 )
    {
      RtlRaiseStatus(v7);
    }
    Name = &v10;
    Expression = &UnicodeString;
    IgnoreCase = 0;
  }
  IsNameInExpressionPrivate = RtlpIsNameInExpressionPrivate(
                                &Expression->Length,
                                &Name->Length,
                                IgnoreCase,
                                1,
                                (__int64)UpcaseTable);
  if ( v10.Buffer )
  {
    RtlFreeAnsiString(&v10);
  }
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  return IsNameInExpressionPrivate;
}
