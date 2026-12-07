/*
 * XREFs of write_char_0
 * Callers:
 *     _woutput_l
 *     write_multi_char_0
 *     write_string_0
 * Callees:
 *     _fputwc_nolock
 */

void __fastcall write_char_0(wchar_t a1, __int64 a2, _DWORD *a3)
{
  if ( (*(_BYTE *)(a2 + 24) & 0x40) == 0 || *(_QWORD *)(a2 + 16) )
  {
    if ( fputwc_nolock(a1, (FILE *)a2) == 0xFFFF && (*(_BYTE *)(a2 + 24) & 0x20) != 0 )
    {
      *a3 = -1;
    }
    else
    {
      ++*a3;
    }
  }
  else
  {
    ++*a3;
  }
}
