/*
 * XREFs of ExpCheckIRTimerAccess
 * Callers:
 *     NtCreateTimer2
 * Callees:
 *     ExCheckValidIRTimerId
 *     ExpCheckWakeTimerAccess
 *     ExpGetIRTimerDesc
 *     RtlCheckTokenMembership
 */

__int64 __fastcall ExpCheckIRTimerAccess(int a1)
{
  wchar_t **IRTimerDesc; // rax
  char v3; // dl
  wchar_t *v4; // rax
  unsigned int v5; // edi
  BOOLEAN v6; // al
  unsigned __int16 v8; // [rsp+32h] [rbp+Ah]
  BOOLEAN IsMember; // [rsp+40h] [rbp+18h] BYREF

  v8 = HIWORD(a1);
  if ( (unsigned int)(unsigned __int16)a1 - 1 > 0x12 )
  {
    return 3221225485LL;
  }
  IRTimerDesc = ExpGetIRTimerDesc((unsigned __int16)a1);
  if ( (unsigned int)HIWORD(a1) > *((unsigned __int8 *)IRTimerDesc + 16) )
  {
    return 3221225485LL;
  }
  v4 = IRTimerDesc[1];
  v5 = 0;
  if ( v3 )
  {
    IsMember = 0;
    if ( v4 )
    {
      if ( RtlCheckTokenMembership(0LL, v4, &IsMember) >= 0 )
      {
        v6 = IsMember;
      }
      else
      {
        v6 = 0;
      }
    }
    else
    {
      if ( (int)ExpCheckWakeTimerAccess(v3) < 0 || !ExCheckValidIRTimerId(a1, v8) )
      {
        return (unsigned int)-1073741790;
      }
      v6 = 1;
    }
    if ( v6 )
    {
      return v5;
    }
    return (unsigned int)-1073741790;
  }
  if ( v4 || !ExCheckValidIRTimerId(a1, v8) )
  {
    __fastfail(5u);
  }
  return 0LL;
}
