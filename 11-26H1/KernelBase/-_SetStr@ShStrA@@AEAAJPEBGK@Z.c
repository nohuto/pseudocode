/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180019D4C
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlGetPartA @ 0x180019E20 (UrlGetPartA.c)
 *     PathCreateFromUrlA @ 0x180138830 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x180138980 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x180138C50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180138DB0 (UrlEscapeA.c)
 *     UrlHashW @ 0x1801393A0 (UrlHashW.c)
 * Callees:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180018930 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18001953C (-ResultFromKnownLastError@@YAJXZ.c)
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 */

__int64 __fastcall ShStrA::_SetStr(ShStrA *this, LPCWCH lpWideCharStr)
{
  signed int LastErrorValue; // ebx
  int v5; // eax
  unsigned int v7; // eax
  unsigned int v8; // ecx

  LastErrorValue = 1;
  if ( lpWideCharStr && *lpWideCharStr )
  {
    v5 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
    if ( v5 )
    {
      LastErrorValue = ShStrA::SetSize(this, v5 + 1);
      if ( LastErrorValue >= 0 )
      {
        v7 = WideCharToMultiByte(0, 0, lpWideCharStr, -1, *((LPSTR *)this + 9), *((_DWORD *)this + 20), 0LL, 0LL);
        if ( v7 )
        {
          v8 = *((_DWORD *)this + 20);
          if ( v7 >= v8 )
            v7 = v8 - 1;
          *(_BYTE *)(v7 + *((_QWORD *)this + 9)) = 0;
        }
        else
        {
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
          if ( LastErrorValue > 0 )
            return (unsigned __int16)LastErrorValue | 0x80070000;
        }
      }
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return (unsigned int)LastErrorValue;
}
