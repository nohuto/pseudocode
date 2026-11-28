/*
 * XREFs of ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037838
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlGetPartA @ 0x180037540 (UrlGetPartA.c)
 *     PathCreateFromUrlA @ 0x18012EC90 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x18012EDF0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x18012F0E0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012F240 (UrlEscapeA.c)
 *     UrlHashW @ 0x18012F850 (UrlHashW.c)
 * Callees:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180037518 (-ResultFromKnownLastError@@YAJXZ.c)
 *     WideCharToMultiByte @ 0x1800413A0 (WideCharToMultiByte.c)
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
