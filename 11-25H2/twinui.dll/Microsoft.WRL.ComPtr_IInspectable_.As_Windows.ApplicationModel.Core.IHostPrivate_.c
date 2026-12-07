/*
 * XREFs of ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z
 * Callers:
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ
 *     ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_3ee65a6a_be0d_4861_aab4_6efcadf8ccfc, a2);
}
