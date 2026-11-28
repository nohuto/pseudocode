/*
 * XREFs of ?_EnumHKCR@CFTEnumAssocInfo@@IEAAJKPEAGK@Z @ 0x1805C712C
 * Callers:
 *     ?Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z @ 0x1805C6F90 (-Next@CFTEnumAssocInfo@@UEAAJPEAPEAUIAssocInfo@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x1805C724C (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 */

__int64 __fastcall CFTEnumAssocInfo::_EnumHKCR(CFTEnumAssocInfo *this, unsigned int a2, unsigned __int16 *a3)
{
  int v3; // esi
  DWORD v7; // edx
  unsigned int v8; // edi
  LSTATUS v9; // eax
  DWORD cchName; // [rsp+40h] [rbp-38h] BYREF

  v3 = 1;
  *a3 = 0;
  do
  {
    v7 = *((_DWORD *)this + 136);
    v8 = 1;
    cchName = 260;
    v9 = RegEnumKeyExW(HKEY_CLASSES_ROOT, v7, a3, &cchName, 0LL, 0LL, 0LL, 0LL);
    ++*((_DWORD *)this + 136);
    if ( v9 == 259 )
      break;
    if ( *a3 != 42 )
    {
      if ( (a2 & 1) != 0 && *a3 != 46 && *((_DWORD *)this + 135) )
      {
        v3 = 0;
      }
      else
      {
        v8 = CFTEnumAssocInfo::_EnumKCRSkip(this, a2, a3) != 0;
        v3 &= -v8;
      }
    }
  }
  while ( v3 );
  if ( !*((_DWORD *)this + 135) && !v8 && *a3 == 46 )
    *((_DWORD *)this + 135) = 1;
  return v8;
}
