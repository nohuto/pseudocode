/*
 * XREFs of ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z @ 0x18032E6C4
 * Callers:
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18033087C (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAsyncResetTaskCallback@@@WRL@Microsoft@@@Details@WRL@Micro.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330918 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UICustomProperty@Data@Xaml@UI@Windows@@@WRL@Microsoft@@@Deta.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJAEBVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803309B4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIObjectWithItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@.c)
 *     ?IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z @ 0x180334DB0 (-IndexOf@CObservableItemCollection@@UEAAJPEAUIInspectable@@PEAIPEAE@Z.c)
 *     ??R_lambda_48f03e61741d85dde7999758d1807eca_@@QEBAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18040B174 (--R_lambda_48f03e61741d85dde7999758d1807eca_@@QEBAJPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<IInspectable>(Microsoft::WRL::WeakRef *this, struct IInspectable **a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a2);
  return Microsoft::WRL::WeakRef::InternalResolve(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a2);
}
