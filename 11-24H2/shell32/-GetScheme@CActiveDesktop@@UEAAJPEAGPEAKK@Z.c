/*
 * XREFs of ?GetScheme@CActiveDesktop@@UEAAJPEAGPEAKK@Z @ 0x1804CF460
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1804CF3B8 (-GetGlobalScheme@@YAJPEAGPEAKK@Z.c)
 *     ?SetScheme@CActiveDesktop@@UEAAJPEBGK@Z @ 0x1804CF940 (-SetScheme@CActiveDesktop@@UEAAJPEBGK@Z.c)
 */

LSTATUS __fastcall CActiveDesktop::GetScheme(CActiveDesktop *this, char *a2, unsigned int *a3, char a4)
{
  LSTATUS result; // eax
  char *v8; // r8
  _DWORD *v9; // r10
  __int64 v10; // rcx

  result = -2147024809;
  if ( a2 && *a3 )
  {
    if ( (a4 & 4) != 0 )
    {
      v8 = (char *)*((_QWORD *)this + 135);
      if ( v8 )
      {
        result = StringCchCopyW(a2, *a3, v8);
        if ( result >= 0 )
        {
          v10 = -1LL;
          do
            ++v10;
          while ( *(_WORD *)&a2[2 * v10] );
          *v9 = v10;
        }
      }
      else
      {
        result = GetGlobalScheme((unsigned __int16 *)a2, a3, 1);
        if ( result >= 0 )
          return CActiveDesktop::SetScheme(this, (const unsigned __int16 *)a2, 4u);
      }
    }
    else if ( (a4 & 8) != 0 )
    {
      return GetGlobalScheme((unsigned __int16 *)a2, a3, a4);
    }
  }
  return result;
}
