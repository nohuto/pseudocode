/*
 * XREFs of EtwpAddDebugInfoEvents
 * Callers:
 *     EtwpAddLogHeaderToLogFile
 *     EtwpAddProviderTrackingInfo
 * Callees:
 *     __security_check_cookie
 *     EtwpAddEventToBuffer
 *     EtwpQueryRegString
 *     RtlUnicodeToMultiByteN
 */

int __fastcall EtwpAddDebugInfoEvents(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // edi
  int result; // eax
  __int64 v7; // rax
  __int64 **v8; // rsi
  __int64 *v9; // rbx
  __int64 BytesInUnicodeString; // [rsp+20h] [rbp-378h]
  _DWORD v11[4]; // [rsp+40h] [rbp-358h] BYREF
  CHAR MultiByteString[272]; // [rsp+50h] [rbp-348h] BYREF
  WCHAR UnicodeString[264]; // [rsp+160h] [rbp-238h] BYREF

  v11[0] = 0;
  v3 = a3 - *(_DWORD *)(a2 + 48);
  result = EtwpQueryRegString(
             L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion",
             L"BuildLabEx",
             UnicodeString,
             0x104u,
             BytesInUnicodeString);
  if ( result >= 0 )
  {
    result = RtlUnicodeToMultiByteN(MultiByteString, 0x104u, 0LL, UnicodeString, 0x208u);
    if ( result >= 0 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( MultiByteString[v7] );
      result = EtwpAddEventToBuffer(a2, 66, (_QWORD *)(a2 + 88), MultiByteString, (int)v7 + 1, v3, v11);
      if ( result < 0 )
      {
        return result;
      }
      result = (v11[0] + 7) & 0xFFFFFFF8;
      v3 -= result;
    }
  }
  v8 = (__int64 **)(a1 + 448);
  v9 = *v8;
  while ( v9 != (__int64 *)v8 )
  {
    result = EtwpAddEventToBuffer(a2, 64, (_QWORD *)(a2 + 88), (char *)v9 + 28, *((_DWORD *)v9 + 5) - 4, v3, v11);
    if ( result < 0 )
    {
      break;
    }
    v9 = (__int64 *)*v9;
    result = (v11[0] + 7) & 0xFFFFFFF8;
    v3 -= result;
  }
  return result;
}
