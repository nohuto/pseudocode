/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18022ADE4
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C62A0 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18038733C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_180746780);
  v3 = dword_18074678C;
  if ( dword_18074678C )
    goto LABEL_11;
  v3 = TlsAlloc();
  dword_18074678C = v3;
  if ( v3 == -1 )
  {
    Error = ResultFromKnownLastError();
    v3 = dword_18074678C;
  }
  dword_180746788 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_180746788;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_180746780);
  return Error;
}
