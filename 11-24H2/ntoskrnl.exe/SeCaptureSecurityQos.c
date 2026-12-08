/*
 * XREFs of SeCaptureSecurityQos
 * Callers:
 *     NtCreateTokenEx
 *     NtDuplicateToken
 * Callees:
 *     ExRaiseDatatypeMisalignment
 */

__int64 __fastcall SeCaptureSecurityQos(POBJECT_ATTRIBUTES a1, char a2, _BYTE *a3, __int64 a4)
{
  _DWORD *SecurityQualityOfService; // rax
  __int64 result; // rax
  _DWORD *v6; // rax

  *a3 = 0;
  if ( a2 )
  {
    if ( a1 )
    {
      if ( ((unsigned __int8)a1 & 3) != 0 )
      {
        goto LABEL_4;
      }
      SecurityQualityOfService = a1->SecurityQualityOfService;
      if ( SecurityQualityOfService )
      {
        if ( ((unsigned __int8)SecurityQualityOfService & 3) != 0 )
        {
LABEL_4:
          ExRaiseDatatypeMisalignment();
        }
        if ( *SecurityQualityOfService != 12 )
        {
          return 3221225485LL;
        }
        *a3 = 1;
        *(_QWORD *)a4 = *(_QWORD *)SecurityQualityOfService;
        *(_DWORD *)(a4 + 8) = SecurityQualityOfService[2];
        *(_DWORD *)a4 = 12;
      }
    }
  }
  else if ( a1 && a1->SecurityQualityOfService )
  {
    *a3 = 1;
    v6 = a1->SecurityQualityOfService;
    if ( *v6 != 12 )
    {
      return 3221225485LL;
    }
    *(_QWORD *)a4 = *(_QWORD *)v6;
    *(_DWORD *)(a4 + 8) = v6[2];
  }
  if ( !*a3 )
  {
    return 0LL;
  }
  if ( *(_BYTE *)(a4 + 8) >= 2u )
  {
    return 3221225485LL;
  }
  result = *(_DWORD *)(a4 + 4) > 3u ? 0xC00000A5 : 0;
  if ( *(_DWORD *)(a4 + 4) <= 3u )
  {
    return 0LL;
  }
  return result;
}
