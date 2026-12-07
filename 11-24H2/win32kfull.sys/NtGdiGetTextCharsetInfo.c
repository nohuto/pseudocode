/*
 * XREFs of NtGdiGetTextCharsetInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0EUDCCountRegion@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1EUDCCountRegion@@QEAA@XZ
 *     ?GrepGetTextCharsetInfo@@YAHAEAVUDCOBJ@@PEAUtagFONTSIGNATURE@@KW4EntryPoint@RFONTOBJ@@@Z
 *     __security_check_cookie
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetTextCharsetInfo(__int64 a1, volatile void *a2)
{
  volatile void *v2; // rdi
  __int64 SessionState; // rax
  unsigned int TextCharsetInfo; // ebx
  __int64 v7; // r8
  _QWORD v8[10]; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v9[56]; // [rsp+70h] [rbp-68h] BYREF
  __int128 Source; // [rsp+A8h] [rbp-30h] BYREF
  __int64 v11; // [rsp+B8h] [rbp-20h]

  v2 = a2;
  v11 = 0LL;
  Source = 0LL;
  SessionState = W32GetSessionState(a1, (_DWORD)a2);
  EUDCCountRegion::EUDCCountRegion(
    (EUDCCountRegion *)v9,
    (struct Gre::Font::GLOBALS *)(*(_QWORD *)(SessionState + 96) + 4872LL));
  if ( v9[48] )
  {
    UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v8, a1);
    if ( v8[0] )
    {
      TextCharsetInfo = GrepGetTextCharsetInfo(
                          (struct UDCOBJ *)v8,
                          (unsigned __int64)&Source & ((unsigned __int128)-(__int128)(unsigned __int64)v2 >> 64),
                          v7,
                          14);
    }
    else
    {
      EngSetLastError(6u);
      TextCharsetInfo = 1;
    }
    DCOBJ::~DCOBJ((DCOBJ *)v8);
  }
  else
  {
    EngSetLastError(0x15u);
    TextCharsetInfo = 1;
  }
  if ( TextCharsetInfo != -1 && v2 )
  {
    if ( (unsigned __int64)v2 >= MmUserProbeAddress )
    {
      v2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(v2, &Source, 0x18uLL);
  }
  EUDCCountRegion::~EUDCCountRegion((EUDCCountRegion *)v9);
  return TextCharsetInfo;
}
