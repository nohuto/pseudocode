/*
 * XREFs of ?AppendSearchParsingNameEscaped@@YAJPEBGPEAVShStrW@@@Z @ 0x18053C9D4
 * Callers:
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18053D238 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800454AC (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall AppendSearchParsingNameEscaped(unsigned __int16 *a1, struct ShStrW *a2)
{
  int i; // r8d
  unsigned int j; // ecx
  unsigned __int16 *v6; // rdx
  unsigned int v7; // r8d
  unsigned __int16 v9; // [rsp+20h] [rbp-28h] BYREF

  for ( i = 0; i >= 0; i = ShStrW::Append(a2, v6, v7) )
  {
    if ( !*a1 )
      break;
    for ( j = 0; j < 7; ++j )
    {
      if ( *a1 == *((_WORD *)&unk_1806435C0 + 8 * j) )
      {
        v6 = (unsigned __int16 *)*((_QWORD *)&unk_1806435C0 + 2 * j + 1);
        v7 = -1;
        goto LABEL_9;
      }
    }
    v6 = &v9;
    v9 = *a1;
    v7 = 1;
LABEL_9:
    ++a1;
  }
  return (unsigned int)i;
}
