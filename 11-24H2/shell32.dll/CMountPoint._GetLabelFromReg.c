/*
 * XREFs of ?_GetLabelFromReg@CMountPoint@@IEAAHPEAGK@Z
 * Callers:
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtLocal@@EEAAHPEAGK@Z
 *     ?GetLabel@CMtPtLocal@@UEAAJPEAGKPEAH@Z
 *     ?GetLabel@CMtPtRemote@@UEAAJPEAGKPEAH@Z
 * Callees:
 *     ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMountPoint::_GetLabelFromReg(REGSAM *this, unsigned __int8 *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 (__fastcall *v5)(REGSAM *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *); // rax
  int Generic; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  *(_WORD *)a2 = 0;
  v8 = 2 * a3;
  v5 = *(__int64 (__fastcall **)(REGSAM *, const unsigned __int16 *, const unsigned __int16 *, unsigned __int8 *, unsigned int *))(*(_QWORD *)this + 88LL);
  if ( v5 == CRegSupport::_GetGeneric )
  {
    Generic = CRegSupport::_GetGeneric(this, 0LL, L"_LabelFromReg", a2, &v8);
  }
  else
  {
    Generic = v5(this, 0LL, L"_LabelFromReg", a2, &v8);
  }
  if ( Generic && *(_WORD *)a2 )
  {
    return 1;
  }
  return v3;
}
