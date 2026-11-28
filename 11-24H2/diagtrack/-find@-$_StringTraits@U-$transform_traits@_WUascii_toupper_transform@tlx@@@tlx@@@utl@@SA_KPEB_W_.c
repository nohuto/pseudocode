/*
 * XREFs of ?find@?$_StringTraits@U?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@@utl@@SA_KPEB_W_K101@Z @ 0x18012E7E4
 * Callers:
 *     ?PopulateOsInformation@OsInformation@@QEAAJXZ @ 0x18017500C (-PopulateOsInformation@OsInformation@@QEAAJXZ.c)
 * Callees:
 *     ?compare@?$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@SAHPEB_W0_K@Z @ 0x18012E8AC (-compare@-$transform_traits@_WUascii_toupper_transform@tlx@@@tlx@@SAHPEB_W0_K@Z.c)
 */

__int64 __fastcall utl::_StringTraits<tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>>::find(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5)
{
  __int64 v6; // rbx
  unsigned __int64 v8; // rdx
  __int64 v9; // r14
  unsigned __int16 *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r8
  int v13; // edx
  int v14; // ecx
  unsigned __int16 *v15; // rsi

  if ( a2 >= a5 )
  {
    v8 = a2 - a5;
    v6 = 0LL;
    if ( !a5 )
      return v6;
    v9 = v8;
    v10 = a1;
LABEL_6:
    v11 = 0LL;
    v12 = &a1[v9 + 1] - v10;
    while ( v11 != v12 )
    {
      v13 = *v10;
      v14 = v13 - 32;
      if ( (unsigned int)(v13 - 97) >= 0x1A )
        v14 = *v10;
      if ( v14 == 67 )
      {
        v15 = v10;
        if ( !v10 )
          return -1LL;
        if ( !(unsigned int)tlx::transform_traits<wchar_t,tlx::ascii_toupper_transform>::compare(
                              ++v10,
                              L"hecked",
                              a5 - 1) )
          return v15 - a1;
        goto LABEL_6;
      }
      ++v11;
      ++v10;
    }
  }
  return -1LL;
}
