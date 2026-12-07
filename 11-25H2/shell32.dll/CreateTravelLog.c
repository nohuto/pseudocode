/*
 * XREFs of ?CreateTravelLog@@YAJPEAPEAUITravelLog@@@Z
 * Callers:
 *     CTravelLog_CreateInstance
 * Callees:
 *     ??0CTravelLog@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTravelLog@@UEAAKXZ
 */

__int64 __fastcall CreateTravelLog(struct ITravelLog **ppv)
{
  CTravelLog *v2; // rax
  CTravelLog *v3; // rax
  CTravelLog *v4; // rdi
  unsigned int v5; // ebx

  v2 = (CTravelLog *)operator new(0x48uLL);
  if ( v2 && (v3 = CTravelLog::CTravelLog(v2), (v4 = v3) != 0LL) )
  {
    v5 = QISearch(v3, &stru_180623D40, &GUID_66a9cb08_4802_11d2_a561_00a0c92dbfe8, (void **)ppv);
    CTravelLog::Release(v4);
  }
  else
  {
    *ppv = 0LL;
    return (unsigned int)-2147024882;
  }
  return v5;
}
