/*
 * XREFs of PsmIsValidKey @ 0x1800D14F0
 * Callers:
 *     PsmGetDynamicIdFromKey @ 0x1800D1460 (PsmGetDynamicIdFromKey.c)
 * Callees:
 *     <none>
 */

bool __fastcall PsmIsValidKey(_WORD *a1)
{
  _WORD *v1; // r9
  _WORD *v2; // r8
  _WORD *v3; // r10
  _WORD *v4; // rdx
  bool v5; // zf
  __int16 v6; // ax
  int v8; // ecx

  v1 = 0LL;
  v2 = a1 + 232;
  v3 = 0LL;
  v4 = a1;
  while ( 1 )
  {
    v5 = v4 == v2;
    if ( v4 >= v2 )
      goto LABEL_12;
    v6 = *v4;
    if ( !*v4 )
      break;
    switch ( v6 )
    {
      case '!':
        return 0;
      case '#':
        if ( v3 || !v1 )
          return 0;
        v3 = v4;
LABEL_7:
        ++v4;
        break;
      case '+':
        if ( v1 )
          return 0;
        v1 = v4++;
        break;
      default:
        goto LABEL_7;
    }
  }
  if ( !v1 )
    return 0;
  v5 = v4 == v2;
LABEL_12:
  if ( v5 || (unsigned int)((_DWORD)v1 - (_DWORD)a1 - 2) > 0xFC )
    return 0;
  v8 = (int)v4;
  if ( v3 )
    v8 = (int)v3;
  return (unsigned int)(v8 - ((_DWORD)v1 + 2) - 2) <= 0x7E && (!v3 || (_DWORD)v4 - (_DWORD)v3 == 78);
}
