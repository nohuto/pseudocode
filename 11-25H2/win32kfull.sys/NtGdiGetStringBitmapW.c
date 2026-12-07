/*
 * XREFs of NtGdiGetStringBitmapW
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetStringBitmapW@@YAIAEAVUDCOBJ@@PEAGIPEAUSTRINGBITMAP@@IW4EntryPoint@RFONTOBJ@@@Z
 */

__int64 __fastcall NtGdiGetStringBitmapW(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5)
{
  unsigned int *v8; // rsi
  unsigned int StringBitmapW; // edi
  __int64 v11; // rcx
  __int64 SessionState; // rax
  __int64 v13; // r8
  __int64 v14[10]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v15[104]; // [rsp+90h] [rbp-68h] BYREF
  __int16 v16; // [rsp+110h] [rbp+18h] BYREF
  unsigned int v17; // [rsp+118h] [rbp+20h]

  v17 = a4;
  v16 = 0;
  v8 = 0LL;
  StringBitmapW = 1;
  if ( a3 != 1 )
  {
    return 0LL;
  }
  if ( a4 )
  {
    if ( a4 > 0x2710000 || (v8 = (unsigned int *)AllocFreeTmpBuffer(a4)) == 0LL )
    {
      StringBitmapW = 0;
    }
  }
  if ( !StringBitmapW )
  {
    goto LABEL_18;
  }
  GreProbeAndReadFromUntrustedVa((__int64)&v16, 2LL, a2, 2LL, 1LL);
  SessionState = W32GetSessionState(v11);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v15,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v15[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v14, a1);
    if ( v14[0] )
    {
      StringBitmapW = GrepGetStringBitmapW(v14, (char *)&v16, v13, v8, a4);
    }
    else
    {
      EngSetLastError(6u);
      StringBitmapW = 0;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v14);
  }
  else
  {
    EngSetLastError(0x15u);
    StringBitmapW = 0;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v15);
  if ( !StringBitmapW || StringBitmapW > a4 )
  {
    goto LABEL_18;
  }
  if ( v8 )
  {
    GreProbeAndWriteToUntrustedVa(a5, StringBitmapW, (__int64)v8, StringBitmapW, 1LL);
LABEL_18:
    if ( v8 )
    {
      FreeTmpBuffer((__int64)v8);
    }
  }
  return StringBitmapW;
}
