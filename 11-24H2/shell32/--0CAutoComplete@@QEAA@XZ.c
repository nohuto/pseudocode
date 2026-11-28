/*
 * XREFs of ??0CAutoComplete@@QEAA@XZ @ 0x180440C5C
 * Callers:
 *     CAutoComplete_CreateInstance @ 0x1801C4720 (CAutoComplete_CreateInstance.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ??0CDelegateAccessibleImpl@@QEAA@XZ @ 0x1801DB01C (--0CDelegateAccessibleImpl@@QEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::CAutoComplete(CAutoComplete *this)
{
  _QWORD *v2; // rcx
  CAutoComplete *result; // rax

  CDelegateAccessibleImpl::CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 40));
  *((_DWORD *)this + 16) = 1;
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *v2 = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  VariantInit((VARIANTARG *)((char *)this + 1328));
  VariantInit((VARIANTARG *)((char *)this + 1352));
  *((_DWORD *)this + 356) = 0;
  *((_QWORD *)this + 179) = 0LL;
  *((_QWORD *)this + 180) = 0LL;
  *((_BYTE *)this + 1449) = 0;
  *((_QWORD *)this + 184) = 0LL;
  *((_QWORD *)this + 185) = 0LL;
  *((_QWORD *)this + 186) = 0LL;
  *((_QWORD *)this + 187) = 0LL;
  *((_QWORD *)this + 188) = 0LL;
  *((_QWORD *)this + 189) = 0LL;
  *((_QWORD *)this + 190) = 0LL;
  *((_QWORD *)this + 191) = 0LL;
  *((_QWORD *)this + 192) = 0LL;
  *((_DWORD *)this + 355) = SHCoInitialize();
  result = this;
  *((_QWORD *)this + 144) = 0LL;
  *((_QWORD *)this + 149) = 0LL;
  *((_QWORD *)this + 154) = 0LL;
  *((_QWORD *)this + 172) = 0LL;
  *((_QWORD *)this + 173) = 0LL;
  *((_DWORD *)this + 314) = 0x80000000;
  *((_QWORD *)this + 143) = 0LL;
  return result;
}
