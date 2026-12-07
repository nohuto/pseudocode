/*
 * XREFs of ?GetState@CPlayCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z
 *     ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z
 */

HRESULT __fastcall CPlayCommandState::GetState(
        struct IPropertyBag **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  HRESULT result; // eax
  __int64 v8; // r8
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  result = _GetMediaTypeFlags(this[3], (enum WALK_CB_FLAGS *)&v9);
  if ( result >= 0 )
  {
    return _CanPlay((struct IUnknown *)*(this - 1), a2, v8, a4, v9 | 8u);
  }
  return result;
}
