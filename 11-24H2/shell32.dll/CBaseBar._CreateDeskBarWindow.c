/*
 * XREFs of ?_CreateDeskBarWindow@CBaseBar@@AEAAXXZ
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFusionCreateWindowEx
 */

void __fastcall CBaseBar::_CreateDeskBarWindow(CBaseBar *this)
{
  int v2; // edi
  unsigned __int16 *v3; // rcx
  int v4; // eax

  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 112LL))(this);
  v4 = IsBiDiLocalizedSystemEx(v3);
  SHFusionCreateWindowEx(
    v2 | (v4 != 0 ? 0x400000 : 0),
    L"BaseBar",
    0LL,
    *((_QWORD *)this + 12) != 0LL ? 1107296256 : -2113929216,
    0,
    0,
    100,
    100,
    *((HWND *)this + 12),
    0LL,
    g_hinst,
    (LPVOID)(((unsigned __int64)this + 40) & -(__int64)(this != 0LL)));
}
