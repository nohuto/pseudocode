/*
 * XREFs of ?GetPath@Feature_62597497@@YAJPEAGK@Z @ 0x180180328
 * Callers:
 *     ?IsActive@Feature_62597497@@YA_NXZ @ 0x180182FE8 (-IsActive@Feature_62597497@@YA_NXZ.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001AFAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

LSTATUS __fastcall Feature_62597497::GetPath(Feature_62597497 *this, unsigned __int16 *a2)
{
  LSTATUS result; // eax
  PCWSTR *v4; // rbx
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF

  v5 = 520;
  result = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion",
             L"ProgramFilesDir (x86)",
             2u,
             0LL,
             this,
             &v5);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v4 = (PCWSTR *)`Feature_62597497::GetPath'::`2'::parts;
    while ( 1 )
    {
      result = PathCchAppend((PWSTR)this, 0x104uLL, *v4);
      if ( result < 0 )
        break;
      if ( ++v4 == (PCWSTR *)`Tsf3OverrideUtil::GetNoTsf3OverrideRegValueName'::`2'::mappings )
        return StringCchCatW((unsigned __int16 *)this, 260LL, L"app.exe");
    }
  }
  return result;
}
