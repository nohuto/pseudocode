/*
 * XREFs of RIMFreeSpecificDevOnCreateFailure
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFreeSpecificDevFinal
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 *     UserLogError
 */

LONG_PTR __fastcall RIMFreeSpecificDevOnCreateFailure(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbp
  __int64 *i; // rax
  __int64 v6; // r8
  LONG_PTR *j; // rcx
  LONG_PTR result; // rax
  LONG_PTR v9; // rax

  UserLogError(-1073741122);
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1052);
  v4 = a2[4];
  RIMLockExclusive((PULONG_PTR)(a1 + 352));
  for ( i = *(__int64 **)(a1 + 376); i != (__int64 *)(a1 + 376); i = (__int64 *)*i )
  {
    if ( i[7] == v4 )
    {
      *((_DWORD *)i + 28) = 1;
    }
  }
  RIMUnlockExclusive((unsigned __int64 *)(a1 + 352));
  for ( j = (LONG_PTR *)(a1 + 424); ; j = (LONG_PTR *)(result + 40) )
  {
    result = *j;
    if ( !*j )
    {
      break;
    }
    if ( (_QWORD *)result == a2 )
    {
      v9 = a2[5];
      a2[29] = 0LL;
      *j = v9;
      a2[5] = 0LL;
      return rimFreeSpecificDevFinal(a1, (__int64)a2, v6);
    }
  }
  return result;
}
