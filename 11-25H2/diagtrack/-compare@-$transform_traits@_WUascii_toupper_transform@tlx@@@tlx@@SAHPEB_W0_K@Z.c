/*
 * XREFs of ?compare@?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@SAHPEB_W0_K@Z @ 0x18012DC6C
 * Callers:
 *     ?find@?$_StringTraits@U?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_K101@Z @ 0x18012DBA4 (-find@-$_StringTraits@U-$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>::compare(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3)
{
  unsigned int v3; // r9d
  __int64 v5; // r10
  signed __int64 v6; // r11
  int v7; // ecx
  unsigned int v8; // r8d
  int v9; // ecx
  unsigned int v10; // ebx

  v3 = 0;
  if ( a1 != a2 )
  {
    v5 = 0LL;
    v6 = (char *)a1 - (char *)a2;
    while ( v5 != a3 )
    {
      v7 = *(unsigned __int16 *)((char *)a2 + v6);
      v8 = v7 - 32;
      if ( (unsigned int)(v7 - 97) >= 0x1A )
        v8 = *(unsigned __int16 *)((char *)a2 + v6);
      v9 = *a2;
      v10 = v9 - 32;
      if ( (unsigned int)(v9 - 97) >= 0x1A )
        v10 = *a2;
      if ( v8 != v10 )
        return v8 < v10 ? -1 : 1;
      ++v5;
      ++a2;
    }
  }
  return v3;
}
