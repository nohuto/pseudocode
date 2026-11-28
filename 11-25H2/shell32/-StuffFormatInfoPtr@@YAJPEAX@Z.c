/*
 * XREFs of ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x180227984
 * Callers:
 *     ?FormatThreadProc@@YAKPEAX@Z @ 0x1801C0210 (-FormatThreadProc@@YAKPEAX@Z.c)
 *     ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18038ED6C (-FormatThreadProc@CUdfFormatter@@AEAAKXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall StuffFormatInfoPtr(void *lpTlsValue)
{
  unsigned int Error; // ebx
  DWORD v3; // eax

  Error = 0;
  AcquireSRWLockExclusive(&stru_180761900);
  v3 = dword_18076190C;
  if ( dword_18076190C )
    goto LABEL_11;
  v3 = TlsAlloc();
  dword_18076190C = v3;
  if ( v3 == -1 )
  {
    Error = ResultFromKnownLastError();
    v3 = dword_18076190C;
  }
  dword_180761908 = 0;
  if ( !Error )
  {
LABEL_11:
    if ( TlsSetValue(v3, lpTlsValue) )
      ++dword_180761908;
    else
      Error = ResultFromKnownLastError();
  }
  ReleaseSRWLockExclusive(&stru_180761900);
  return Error;
}
