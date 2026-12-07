/*
 * XREFs of ??0CSafeServiceSite@@QEAA@XZ
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ
 * Callees:
 *     <none>
 */

CSafeServiceSite *__fastcall CSafeServiceSite::CSafeServiceSite(CSafeServiceSite *this)
{
  CSafeServiceSite *result; // rax

  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
  result = this;
  *((_DWORD *)this + 6) = 1;
  return result;
}
