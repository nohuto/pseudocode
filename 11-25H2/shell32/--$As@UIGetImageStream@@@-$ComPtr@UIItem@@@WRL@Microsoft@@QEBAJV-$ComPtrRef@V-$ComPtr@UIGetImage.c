/*
 * XREFs of ??$As@UIGetImageStream@@@?$ComPtr@UIItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGetImageStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E674
 * Callers:
 *     ?_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z @ 0x18033A2B0 (-_GetTooltipImageStreamForItemAsPropertyValue@CObservableItem@@AEAAJHPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IItem>::As<IGetImageStream>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_26ef8424_594f_412c_beff_f0e7ab1e1785, a2);
}
