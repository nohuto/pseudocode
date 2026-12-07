/*
 * XREFs of ?DragEnding@CSwitchItemElement@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DragEnding@CMultitaskingViewElementBase@@UEAAXPEAUIUnknown@@W4DropEffect@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSwitchItemElement::DragEnding(__int64 a1, struct IUnknown *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  result = CMultitaskingViewElementBase::DragEnding(a1, (__int64)a2, a3);
  if ( *(_BYTE *)(a1 + 672) && !a3 )
  {
    result = SHIsSameObject(*(struct IUnknown **)(a1 + 584), a2);
    if ( (_DWORD)result )
    {
      v8 = *(_QWORD *)(a1 + 88);
      *(_BYTE *)(a1 + 672) = 0;
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v7, 3LL, 0LL);
    }
  }
  return result;
}
