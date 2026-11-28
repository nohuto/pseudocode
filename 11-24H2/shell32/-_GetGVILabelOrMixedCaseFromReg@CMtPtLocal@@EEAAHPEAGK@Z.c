/*
 * XREFs of ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800DA3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x1800DA49C (-_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_GetGVILabelOrMixedCaseFromReg(CMtPtLocal *this, char *a2, unsigned int a3)
{
  unsigned int v6; // edi
  WCHAR String1[40]; // [rsp+20h] [rbp-88h] BYREF

  *(_WORD *)a2 = 0;
  v6 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 584LL))(this);
  if ( v6 && CMountPoint::_GetLabelFromReg(this, String1, 0x21u) && String1[0] && !lstrcmpiW(String1, (LPCWSTR)a2) )
    StringCchCopyW(a2, a3, (char *)String1);
  return v6;
}
