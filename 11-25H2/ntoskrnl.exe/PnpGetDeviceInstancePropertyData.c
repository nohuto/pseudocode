/*
 * XREFs of PnpGetDeviceInstancePropertyData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     DbgPrint
 *     DownLevelLangIDToLanguageName
 *     memset_0
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnpGetDeviceInstancePropertyData(
        unsigned __int16 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        ULONG a5,
        void *a6,
        __int64 a7,
        _DWORD *a8)
{
  wchar_t *Buffer; // rcx
  __int64 result; // rax
  int v13; // [rsp+60h] [rbp-118h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-110h] BYREF
  _BYTE v15[176]; // [rsp+80h] [rbp-F8h] BYREF

  memset_0(v15, 0, 0xAAuLL);
  *(_QWORD *)&DestinationString.Length = 0LL;
  v13 = 0;
  if ( a3 )
  {
    DestinationString.MaximumLength = 170;
    DestinationString.Buffer = (wchar_t *)v15;
    if ( a3 == 4096 )
    {
      return 3221225473LL;
    }
    DbgPrint("!!! RTLMUI: Reusing LocaleBuffer !!!");
    if ( (int)DownLevelLangIDToLanguageName(a3, (char *)word_140E62510, 64, 2) <= 0 )
    {
      return 3221225473LL;
    }
    RtlInitUnicodeString(&DestinationString, word_140E62510);
    Buffer = DestinationString.Buffer;
  }
  else
  {
    Buffer = 0LL;
  }
  result = PnpGetObjectProperty(*(_QWORD **)&PiPnpRtlCtx, a1, 1u, 0LL, Buffer, a2, &v13, a6, a5, a7, 0);
  if ( (int)result < 0 )
  {
    if ( (_DWORD)result == -1073741275 )
    {
      return 3221225524LL;
    }
  }
  else
  {
    *a8 = v13;
  }
  return result;
}
