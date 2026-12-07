/*
 * XREFs of RtlpHpQueryGCTimerInterval
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     NtClose
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlQueryImageFileKeyOption
 */

__int64 __fastcall RtlpHpQueryGCTimerInterval(UNICODE_STRING *a1)
{
  ULONG v1; // ebx
  unsigned __int64 v2; // rcx
  ULONG v4; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  Handle = 0LL;
  v1 = 1000;
  v4 = 0;
  if ( a1 )
  {
    if ( RtlpOpenImageFileOptionsKeyEx(a1, 9u, 0, &Handle) >= 0
      && RtlQueryImageFileKeyOption(Handle, (wchar_t *)L"GCInterval", 4, &v4, 4u, 0LL) >= 0 )
    {
      v2 = 1000LL * v4;
      if ( v2 <= 0xFFFFFFFF )
      {
        if ( (_DWORD)v2 )
        {
          v1 = 1000 * v4;
        }
      }
    }
    if ( Handle )
    {
      NtClose(Handle);
    }
  }
  return v1;
}
