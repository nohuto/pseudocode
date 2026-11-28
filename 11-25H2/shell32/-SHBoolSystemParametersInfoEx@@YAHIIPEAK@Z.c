/*
 * XREFs of ?SHBoolSystemParametersInfoEx@@YAHIIPEAK@Z @ 0x1802945A8
 * Callers:
 *     ?_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z @ 0x180295020 (-_ApplyDefaultVisualEffect@@YAXPEAUHKEY__@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

int __fastcall SHBoolSystemParametersInfoEx(UINT a1, __int64 a2, unsigned int *a3)
{
  UINT v3; // edx
  unsigned int *v6; // r8
  int result; // eax
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v8 = 0LL;
  v6 = 0LL;
  if ( (a1 & 0x3000) != 0 )
  {
    if ( (a1 & 1) != 0 )
    {
      v6 = (unsigned int *)(int)*a3;
      goto LABEL_14;
    }
LABEL_12:
    v6 = a3;
    goto LABEL_14;
  }
  if ( a1 != 37 )
  {
    switch ( a1 )
    {
      case '&':
        goto LABEL_12;
      case 'H':
      case 'I':
        v6 = (unsigned int *)&v8;
        v3 = 8;
        LODWORD(v8) = 8;
        HIDWORD(v8) = *a3;
        goto LABEL_14;
      case 'J':
        goto LABEL_12;
    }
    if ( a1 != 75 )
      return 87;
  }
  v3 = *a3;
LABEL_14:
  result = SystemParametersInfoW(a1, v3, v6, 1u);
  if ( a1 == 72 )
    *a3 = HIDWORD(v8);
  return result;
}
