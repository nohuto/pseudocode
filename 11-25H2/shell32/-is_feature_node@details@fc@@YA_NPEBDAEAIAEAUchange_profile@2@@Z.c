/*
 * XREFs of ?is_feature_node@details@fc@@YA_NPEBDAEAIAEAUchange_profile@2@@Z @ 0x18026F160
 * Callers:
 *     ?start_object@config_parser@details@fc@@UEAAJPEBDI@Z @ 0x1802706D0 (-start_object@config_parser@details@fc@@UEAAJPEBDI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall fc::details::is_feature_node(
        fc::details *this,
        char *a2,
        unsigned int *a3,
        struct fc::change_profile *a4)
{
  unsigned int v6; // eax
  __int64 v7; // r9
  _BYTE *v8; // rdi
  int v9; // ecx
  char v10; // al
  __int16 v11; // dx
  char v12; // al
  _BYTE *v14; // [rsp+20h] [rbp-28h] BYREF

  if ( !this )
    return 0;
  if ( *(_BYTE *)this != 102 )
    return 0;
  if ( *((_BYTE *)this + 1) != 99 )
    return 0;
  if ( *((_BYTE *)this + 2) != 95 )
    return 0;
  if ( *((char *)this + 3) < 48 )
    return 0;
  if ( *((char *)this + 4) > 57 )
    return 0;
  v14 = 0LL;
  v6 = _o_strtoul((char *)this + 3, &v14, 10LL, a4);
  v8 = v14;
  if ( *v14 )
  {
    if ( *v14 != 95 )
      return 0;
  }
  *(_DWORD *)a2 = v6;
  if ( *v8 == 95 )
  {
    LOBYTE(v6) = v8[1] - 98;
    if ( (unsigned __int8)v6 <= 0x10u )
    {
      v9 = 81937;
      if ( _bittest(&v9, v6) )
      {
        if ( (unsigned __int8)(v8[2] - 48) > 9u || (v11 = _o_strtoul(v8 + 2, &v14, 10LL, v7), *v14) && *v14 != 95 )
        {
          v10 = 0;
        }
        else
        {
          v10 = 1;
          *((_WORD *)a3 + 1) = v11;
        }
        if ( !v8[2] || v8[2] == 95 || v10 )
        {
          v12 = v8[1];
          switch ( v12 )
          {
            case 'b':
              *(_BYTE *)a3 = 3;
              break;
            case 'f':
              *(_BYTE *)a3 = 0;
              break;
            case 'p':
              *(_BYTE *)a3 = 2;
              break;
            case 'r':
              *(_BYTE *)a3 = 1;
              break;
          }
        }
      }
    }
  }
  return 1;
}
