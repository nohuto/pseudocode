/*
 * XREFs of WerpGetRestartCommandLine @ 0x18008CD24
 * Callers:
 *     GetApplicationRestartSettings @ 0x1801180D0 (GetApplicationRestartSettings.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008C12C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     WerpGetHeaderFromProcess @ 0x18008CE88 (WerpGetHeaderFromProcess.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __chkstk_1 @ 0x1801993B3 (__chkstk_1.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall WerpGetRestartCommandLine(void *a1, wchar_t *a2, _DWORD *a3, _DWORD *a4)
{
  __int64 result; // rax
  __int64 v9; // rax
  int v10; // r11d
  int v11; // eax
  _BYTE Src[2416]; // [rsp+30h] [rbp-1318h] BYREF
  _BYTE Buffer[32]; // [rsp+9A0h] [rbp-9A8h] BYREF
  int v14; // [rsp+9C0h] [rbp-988h]
  int v15; // [rsp+9C4h] [rbp-984h]
  wchar_t v16[1124]; // [rsp+A48h] [rbp-900h] BYREF

  memset_0(Src, 0, 0x968uLL);
  memcpy_0(Buffer, Src, 0x968uLL);
  if ( !a3 )
    goto LABEL_14;
  if ( a2 )
  {
    *a2 = 0;
    goto LABEL_4;
  }
  if ( *a3 )
  {
LABEL_14:
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid arg\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      3523);
    return 2147942487LL;
  }
LABEL_4:
  result = WerpGetHeaderFromProcess(a1, Buffer);
  if ( (int)result >= 0 )
  {
    if ( !v15 )
    {
      *a3 = 0;
      return 2147943568LL;
    }
    if ( a4 )
      *a4 = v14;
    v9 = -1LL;
    do
      ++v9;
    while ( v16[v9] );
    v10 = v9 + 1;
    if ( *a3 < (unsigned int)(v9 + 1) )
    {
      *a3 = v10;
      return a2 != 0LL ? 0x8007007A : 0;
    }
    if ( a2 )
    {
      if ( (_DWORD)v9 )
      {
        v11 = StringCchCopyW(a2, (unsigned int)*a3, v16);
        if ( v11 < 0 )
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI/%u:%u: ERROR StringCchCopy failed with 0x%x\n",
            LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
            3575,
            v11);
          return 2147500037LL;
        }
      }
      else
      {
        *a2 = 0;
      }
    }
    *a3 = v10;
    return 0LL;
  }
  return result;
}
