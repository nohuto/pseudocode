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
  int v11; // edx
  int v12; // ecx
  __int64 SessionState; // rax
  __int64 v14; // r8
  __int64 v15[10]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v16[104]; // [rsp+90h] [rbp-68h] BYREF
  __int16 v17; // [rsp+110h] [rbp+18h] BYREF
  unsigned int v18; // [rsp+118h] [rbp+20h]

  v18 = a4;
  v17 = 0;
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
  GreProbeAndReadFromUntrustedVa((__int64)&v17, 2LL, a2, 2LL, 1LL);
  SessionState = W32GetSessionState(v12, v11);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v16,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v16[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v15, a1);
    if ( v15[0] )
    {
      StringBitmapW = GrepGetStringBitmapW(v15, (char *)&v17, v14, v8, a4);
    }
    else
    {
      EngSetLastError(6u);
      StringBitmapW = 0;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v15);
  }
  else
  {
    EngSetLastError(0x15u);
    StringBitmapW = 0;
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v16);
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
