/*
 * XREFs of ?SetSize@FileWrapStream@Diagnostics@Microsoft@@UEAAJT_ULARGE_INTEGER@@@Z @ 0x180253E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::SetSize(HANDLE *this, union _ULARGE_INTEGER a2)
{
  unsigned int v2; // edi
  const char *v5; // r9
  __int64 v6; // rdx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LARGE_INTEGER liDistanceToMove; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  liDistanceToMove.QuadPart = 0LL;
  if ( !SetFilePointerEx(
          this[2],
          `Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement,
          &liDistanceToMove,
          1u) )
  {
    v6 = 303LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileWrapStream.h",
             v5);
  }
  if ( !SetFilePointerEx(this[2], (LARGE_INTEGER)a2.QuadPart, 0LL, 0) )
  {
    v6 = 311LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v6,
             (unsigned int)"onecore\\base\\telemetry\\utc\\include\\FileWrapStream.h",
             v5);
  }
  if ( !SetEndOfFile(this[2]) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    else
      v2 = LastError;
  }
  SetFilePointerEx(this[2], liDistanceToMove, 0LL, 0);
  return v2;
}
