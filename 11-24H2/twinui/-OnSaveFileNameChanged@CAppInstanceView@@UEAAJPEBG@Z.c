/*
 * XREFs of ?OnSaveFileNameChanged@CAppInstanceView@@UEAAJPEBG@Z @ 0x1802926F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028868C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180293A88 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::OnSaveFileNameChanged(
        Microsoft::WRL::Details::WeakReferenceImpl **this,
        const WCHAR *a2)
{
  HSTRING *v3; // rcx
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = (HSTRING *)(this + 38);
  if ( a2 )
  {
    v4 = Windows::Internal::String::_InitializeHelper(v3, a2);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  else
  {
    Windows::Internal::String::Release((Windows::Internal::String *)v3);
    v4 = 0;
  }
  if ( this[31] )
  {
    v6 = 0LL;
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(this + 31, &v6);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  return (unsigned int)v4;
}
