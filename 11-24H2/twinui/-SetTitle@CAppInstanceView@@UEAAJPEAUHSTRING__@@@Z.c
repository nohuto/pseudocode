/*
 * XREFs of ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180294DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800FFA14 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1802980A4 (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 */

int __fastcall CAppInstanceView::SetTitle(HSTRING *this, HSTRING a2, bool a3)
{
  int result; // eax
  HSTRING v5[5]; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v5[0] = a2;
  result = CAppInstanceView::_SetPickerLocationTitle(
             (CAppInstanceView *)(this - 10),
             (const struct Windows::Internal::String *)v5,
             a3);
  if ( result >= 0 )
    return Windows::Internal::String::Initialize(this + 35, &v6);
  return result;
}
