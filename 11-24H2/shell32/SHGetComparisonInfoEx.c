/*
 * XREFs of SHGetComparisonInfoEx @ 0x180019178
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x180018A68 (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801E3368 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x180323E40 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SHGetComparisonInfoEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        PROPVARIANT *a4,
        LPVOID *a5,
        LPVOID *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 v9; // rbp
  _QWORD *v10; // r15
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rax
  int v13; // ebx
  int v14; // ebp
  int v15; // r15d
  int v16; // eax
  int v18; // [rsp+30h] [rbp-78h]
  int v19; // [rsp+34h] [rbp-74h]
  __int64 v22; // [rsp+50h] [rbp-58h] BYREF

  v9 = a2;
  v10 = a7;
  v12 = **a1;
  v22 = 0LL;
  v13 = v12(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v22);
  if ( v13 < 0 )
    goto LABEL_35;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)v22 + 128LL))(v22, v9, a3, a4);
  if ( a5 )
    v14 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v22 + 88LL))(v22, a5);
  else
    v14 = 0;
  if ( a6 )
    v15 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v22 + 120LL))(v22, a6);
  else
    v15 = 0;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v22 + 104LL))(v22, a7, a8, a9);
  v19 = v16;
  if ( v18 < 0 || v14 < 0 || v15 < 0 || v16 < 0 )
  {
    if ( a4 )
      PropVariantClear(a4);
    if ( a5 )
      CoTaskMemFree(*a5);
    if ( a6 )
      CoTaskMemFree(*a6);
    if ( a7 && *a7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a7 + 16LL))(*a7);
    if ( a8 && *a8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a8 + 16LL))(*a8);
    if ( a9 && *a9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a9 + 16LL))(*a9);
    if ( v18 >= 0 )
    {
      if ( v14 >= 0 )
      {
        v13 = v19;
        if ( v15 < 0 )
          v13 = v15;
      }
      else
      {
        v13 = v14;
      }
    }
    else
    {
      v13 = v18;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  if ( v13 < 0 )
  {
    v10 = a7;
    v9 = a2;
LABEL_35:
    if ( v9 )
    {
      *(_OWORD *)v9 = 0LL;
      *(_DWORD *)(v9 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_OWORD *)&a4->vt = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
    if ( a5 )
      *a5 = 0LL;
    if ( a6 )
      *a6 = 0LL;
    if ( v10 )
      *v10 = 0LL;
    if ( a8 )
      *a8 = 0LL;
    if ( a9 )
      *a9 = 0LL;
  }
  return (unsigned int)v13;
}
