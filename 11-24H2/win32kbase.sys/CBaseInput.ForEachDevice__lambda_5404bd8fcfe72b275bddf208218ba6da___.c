/*
 * XREFs of CBaseInput::ForEachDevice__lambda_5404bd8fcfe72b275bddf208218ba6da___
 * Callers:
 *     _SetPrecisionTouchPadConfiguration
 * Callees:
 *     RIMConfigureDeviceFeedback
 *     RIMConfigureTouchpadClickForceSensitivity
 */

__int64 __fastcall CBaseInput::ForEachDevice__lambda_5404bd8fcfe72b275bddf208218ba6da___(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 i; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdx

  result = *(_QWORD *)(a1 + 1240);
  for ( i = *(_QWORD *)result; i; i = *(_QWORD *)(i + 56) )
  {
    result = *(unsigned int *)(i + 184);
    if ( (result & 0x80u) != 0LL && (*(_DWORD *)(i + 168) & 0x2000) == 0 )
    {
      result = *(_QWORD *)(i + 480);
      if ( *(_DWORD *)(result + 24) == 7 )
      {
        result = W32GetUserSessionState(a1, a2);
        v4 = result;
        if ( (*(_DWORD *)(i + 184) & 0x400) != 0 )
        {
          if ( (*(_DWORD *)(result + 17832) & 2) != 0 )
          {
            v5 = *(unsigned int *)(result + 17844);
          }
          else
          {
            v5 = 0LL;
          }
          result = RIMConfigureDeviceFeedback((UNICODE_STRING *)i, v5);
        }
        if ( (*(_DWORD *)(i + 184) & 0x800) != 0 )
        {
          result = RIMConfigureTouchpadClickForceSensitivity((UNICODE_STRING *)i, *(unsigned int *)(v4 + 17848));
        }
      }
    }
  }
  return result;
}
