/*
 * XREFs of ?_GetCurrentInputMessageSource@@YAHHPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 * Callers:
 *     NtUserGetCIMSSM
 *     NtUserGetCurrentInputMessageSource
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall _GetCurrentInputMessageSource(__int64 a1, struct tagINPUT_MESSAGE_SOURCE *a2)
{
  int v3; // esi
  struct tagTHREADINFO *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int *v7; // rcx
  __int64 v8; // rdx
  BOOL v9; // edx
  BOOL v11; // [rsp+20h] [rbp-18h]

  v3 = a1;
  v4 = PtiCurrent(a1, (__int64)a2);
  v7 = (unsigned int *)*((_QWORD *)PtiCurrent(v6, v5) + 66);
  v8 = *v7;
  v11 = (v8 & 0x40000000) != 0;
  v9 = **((int **)PtiCurrent((__int64)v7, v8) + 66) < 0;
  if ( v3 )
  {
    if ( !v9 && (**((_DWORD **)v4 + 61) & 8) == 0 )
    {
      goto LABEL_4;
    }
LABEL_5:
    SetUnavailableInputSource((__int64)a2);
    return 1LL;
  }
  if ( v11 || (**((_DWORD **)v4 + 61) & 6) != 0 )
  {
    goto LABEL_5;
  }
LABEL_4:
  *a2 = *(struct tagINPUT_MESSAGE_SOURCE *)((char *)v4 + 1392);
  return 1LL;
}
