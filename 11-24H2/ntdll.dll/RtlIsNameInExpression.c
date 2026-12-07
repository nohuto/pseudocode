/*
 * XREFs of RtlIsNameInExpression
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeAnsiString
 *     RtlpIsNameInExpressionPrivate
 *     RtlpSysVolFree
 *     RtlpUpcaseUnicodeStringPrivate
 *     RtlRaiseStatus
 */

BOOLEAN RtlIsNameInExpression(PCUNICODE_STRING Expression, PCUNICODE_STRING Name, BOOLEAN IgnoreCase, PWCH UpcaseTable)
{
  NTSTATUS v6; // eax
  BOOLEAN IsNameInExpressionPrivate; // bl
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v9 = 0LL;
  if ( IgnoreCase && !UpcaseTable )
  {
    v6 = RtlpUpcaseUnicodeStringPrivate((__int64)&v9, &Name->Length);
    if ( v6 < 0 )
    {
      RtlRaiseStatus(v6);
    }
    Name = (PCUNICODE_STRING)&v9;
    IgnoreCase = 0;
  }
  IsNameInExpressionPrivate = RtlpIsNameInExpressionPrivate(
                                &Expression->Length,
                                &Name->Length,
                                IgnoreCase,
                                0,
                                (__int64)UpcaseTable);
  if ( *((_QWORD *)&v9 + 1) )
  {
    RtlpSysVolFree(*((void **)&v9 + 1));
  }
  return IsNameInExpressionPrivate;
}
