/*
 * XREFs of ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     NtUserGetCIMSSM
 *     NtUserGetCurrentInputMessageSource
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall _GetCurrentInputMessageSource(int a1, struct tagINPUT_MESSAGE_SOURCE *a2)
{
  struct tagTHREADINFO *v4; // rbx
  BOOL v5; // edx
  BOOL v7; // [rsp+20h] [rbp-18h]

  v4 = PtiCurrent();
  v7 = (**((_DWORD **)PtiCurrent() + 66) & 0x40000000) != 0LL;
  v5 = **((int **)PtiCurrent() + 66) < 0;
  if ( a1 )
  {
    if ( !v5 && (**((_DWORD **)v4 + 61) & 8) == 0 )
    {
      goto LABEL_4;
    }
LABEL_5:
    SetUnavailableInputSource((__int64)a2);
    return 1LL;
  }
  if ( v7 || (**((_DWORD **)v4 + 61) & 6) != 0 )
  {
    goto LABEL_5;
  }
LABEL_4:
  *a2 = *(struct tagINPUT_MESSAGE_SOURCE *)((char *)v4 + 1392);
  return 1LL;
}
