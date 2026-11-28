/*
 * XREFs of ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z @ 0x1800DA49C
 * Callers:
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z @ 0x1800DA200 (-GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z.c)
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z @ 0x1800DA350 (-GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z.c)
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z @ 0x1800DA3F0 (-_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x1800DA660 (-_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMountPoint::_GetLabelFromReg(CMountPoint *this, unsigned __int8 *a2, int a3)
{
  unsigned int v3; // ebx
  int (*v5)(CRegSupport *__hidden, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *); // rax
  int Generic; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  *(_WORD *)a2 = 0;
  v8 = 2 * a3;
  v5 = *(int (**)(CRegSupport *__hidden, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *))(*(_QWORD *)this + 88LL);
  if ( v5 == CRegSupport::_GetGeneric )
    Generic = CRegSupport::_GetGeneric(this, 0LL, L"_LabelFromReg", a2, &v8);
  else
    Generic = ((__int64 (__fastcall *)(CMountPoint *, _QWORD, const unsigned __int16 *, unsigned __int8 *, unsigned int *))v5)(
                this,
                0LL,
                L"_LabelFromReg",
                a2,
                &v8);
  if ( Generic && *(_WORD *)a2 )
    return 1;
  return v3;
}
