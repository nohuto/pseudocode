/*
 * XREFs of ??0CAutoPlaySite@@QEAA@XZ @ 0x1803FEED8
 * Callers:
 *     CAutoPlaySite_CreateInstance @ 0x18040471C (CAutoPlaySite_CreateInstance.c)
 * Callees:
 *     <none>
 */

CAutoPlaySite *__fastcall CAutoPlaySite::CAutoPlaySite(CAutoPlaySite *this)
{
  CAutoPlaySite *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CAutoPlaySite::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CAutoPlaySite::`vftable'{for `ICreatingProcess'};
  result = this;
  *((_DWORD *)this + 4) = 1;
  return result;
}
