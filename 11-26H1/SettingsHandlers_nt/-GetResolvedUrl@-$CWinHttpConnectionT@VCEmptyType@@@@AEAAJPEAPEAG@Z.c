/*
 * XREFs of ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18024F5C0
 * Callers:
 *     ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180250AE4 (-WinHttpStatusCallback@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z @ 0x1800A5F40 (-STRAPI_CreateCchBufferN@@YAJG_KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::GetResolvedUrl(__int64 a1, _QWORD *a2)
{
  void *v4; // rcx
  int v5; // ecx
  signed int v6; // ebx
  signed int LastError; // eax
  __int64 v8; // rcx
  int CchBufferN; // eax
  LPVOID v10; // rdi
  void *v11; // rcx
  DWORD v12; // eax
  DWORD dwBufferLength; // [rsp+50h] [rbp+8h] BYREF
  LPVOID lpBuffer; // [rsp+60h] [rbp+18h] BYREF

  lpBuffer = 0LL;
  dwBufferLength = 0;
  v4 = *(void **)(a1 + 128);
  if ( !v4 )
    v4 = 0LL;
  if ( WinHttpQueryHeaders(v4, 0xFFFFu, L"Location", 0LL, &dwBufferLength, 0LL) )
  {
LABEL_4:
    v5 = -2147418113;
    v6 = -2147418113;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_19;
  }
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError == 122 )
  {
    if ( (dwBufferLength & 0xFFFFFFFE) != 0 )
    {
      CchBufferN = STRAPI_CreateCchBufferN(v8, (unsigned __int64)dwBufferLength >> 1, (unsigned __int16 **)&lpBuffer);
      v6 = CchBufferN;
      if ( CchBufferN >= 0 )
      {
        v10 = lpBuffer;
        v11 = *(void **)(a1 + 128);
        if ( !v11 )
          v11 = 0LL;
        if ( WinHttpQueryHeaders(v11, 0xFFFFu, L"Location", lpBuffer, &dwBufferLength, 0LL) )
        {
          lpBuffer = 0LL;
          *a2 = v10;
          goto LABEL_19;
        }
        v12 = GetLastError();
        CchBufferN = SErrorConverterT<CEmptyType>::C_LR2HR(v12);
        v6 = CchBufferN;
      }
      v5 = CchBufferN;
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( LastError > 0 )
    v6 = (unsigned __int16)LastError | 0x80070000;
  if ( v6 < 0 )
  {
    v5 = v6;
    goto LABEL_5;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)&lpBuffer);
  return (unsigned int)v6;
}
