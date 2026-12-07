/*
 * XREFs of ??0CFontPropertyStg@@QEAA@PEAVCFontPropertySetStg@@AEBU_GUID@@@Z
 * Callers:
 *     ?Open@CFontPropertySetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z
 * Callees:
 *     <none>
 */

CFontPropertyStg *__fastcall CFontPropertyStg::CFontPropertyStg(
        CFontPropertyStg *this,
        struct CFontPropertySetStg *a2,
        const struct _GUID *a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CFontPropertyStg::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = a2;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 6);
  return this;
}
