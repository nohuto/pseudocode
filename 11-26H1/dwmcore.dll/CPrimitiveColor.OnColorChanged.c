/*
 * XREFs of ?OnColorChanged@CPrimitiveColor@@AEAAXXZ
 * Callers:
 *     ?ProcessSetValue@CPrimitiveColor@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVECOLOR_SETVALUE@@@Z
 *     ?SetProperty@CPrimitiveColor@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CPrimitiveColor::OnColorChanged(CPrimitiveColor *this)
{
  (*(void (__fastcall **)(CPrimitiveColor *, _QWORD, _QWORD))(*(_QWORD *)this + 80LL))(this, 0LL, 0LL);
}
