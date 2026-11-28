/*
 * XREFs of ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x18009C134
 * Callers:
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18009C198 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 * Callees:
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 */

__int64 __fastcall Common::DirectoryExists(const WCHAR *this, unsigned __int16 *a2, bool *a3)
{
  DWORD FileAttributesW; // eax
  unsigned __int64 v5; // rcx
  char v6; // al
  __int64 v8; // rdx

  FileAttributesW = GetFileAttributesW(this);
  if ( FileAttributesW == -1 )
  {
    LODWORD(v5) = NtCurrentTeb()->LastErrorValue;
    if ( (_DWORD)v5 == 67
      || (unsigned int)v5 <= 0x35 && (v8 = 0x2000000000800CLL, _bittest64(&v8, v5))
      || (_DWORD)v5 == 1203 )
    {
      v6 = 0;
      goto LABEL_4;
    }
    if ( (int)v5 > 0 )
      LODWORD(v5) = (unsigned __int16)v5 | 0x80070000;
    return (unsigned int)v5;
  }
  else
  {
    if ( (FileAttributesW & 0x10) != 0 )
    {
      v6 = 1;
LABEL_4:
      *(_BYTE *)a2 = v6;
      return 0LL;
    }
    return 2147942583LL;
  }
}
