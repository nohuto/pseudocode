/*
 * XREFs of LoadStringBaseExW @ 0x180019810
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180018FC0 (ConvertTimeZoneMuiStrings.c)
 *     LoadStringA @ 0x180107550 (LoadStringA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180129D74 (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall LoadStringBaseExW(PVOID ImageBaseAddress, ULONG a2, PCWSTR *a3, int a4, unsigned __int16 a5)
{
  PVOID v8; // rsi
  NTSTATUS v9; // ebx
  int v10; // eax
  size_t v11; // rdi
  PCWSTR *v12; // r8
  PCWSTR ReturnString; // [rsp+40h] [rbp-38h] BYREF
  int ReturnStringLen; // [rsp+90h] [rbp+18h] BYREF

  ReturnString = 0LL;
  ReturnStringLen = 0;
  v8 = ImageBaseAddress;
  v9 = -1073741811;
  if ( !a3 )
    goto LABEL_16;
  if ( !ImageBaseAddress )
  {
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    if ( !ImageBaseAddress )
      goto LABEL_16;
  }
  v9 = RtlLoadString(ImageBaseAddress, a2, (PCWSTR)a5, 1u, &ReturnString, (PUSHORT)&ReturnStringLen, 0LL, 0LL);
  if ( v9 >= 0 && ReturnString )
  {
    if ( a4 )
    {
      v10 = ReturnStringLen;
      if ( ReturnStringLen > --a4 )
      {
        v10 = a4;
        ReturnStringLen = a4;
      }
      v11 = 2LL * v10;
      memcpy_0(a3, ReturnString, v11);
      *(_WORD *)((char *)a3 + v11) = 0;
    }
    else
    {
      *a3 = ReturnString;
    }
  }
  else if ( a4 )
  {
    *(_WORD *)a3 = 0;
    ReturnStringLen = 0;
    goto LABEL_15;
  }
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    if ( a4 )
      v12 = a3;
    else
      v12 = (PCWSTR *)*a3;
    BasepNotifyLoadStringResource(v8, a2, v12, 0LL);
  }
LABEL_15:
  if ( v9 < 0 )
LABEL_16:
    BaseSetLastNTError((unsigned int)v9);
  return (unsigned int)ReturnStringLen;
}
