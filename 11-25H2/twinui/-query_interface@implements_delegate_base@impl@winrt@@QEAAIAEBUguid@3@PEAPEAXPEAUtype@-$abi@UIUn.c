/*
 * XREFs of ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z @ 0x18020BEB4
 * Callers:
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@V_lambda_9c8b20db8eb808b06263938b63690377_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1802087F0 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreative@Iris@Servi.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180208820 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@Servic.c)
 *     ?QueryInterface@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBUIAsyncAction@234@I@Z@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180208850 (-QueryInterface@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@Ush.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1803280C0 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisCreativeResults@Iri.c)
 *     ?QueryInterface@?$implements_delegate@U?$AsyncOperationCompletedHandler@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@W4HttpStatusCode@Http@Web@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1803280F0 (-QueryInterface@-$implements_delegate@U-$AsyncOperationCompletedHandler@W4HttpStatusCode@Http@We.c)
 * Callees:
 *     ?increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x18020BC48 (-increment_reference@implements_delegate_base@impl@winrt@@QEAAIXZ.c)
 */

__int64 __fastcall winrt::impl::implements_delegate_base::query_interface(
        winrt::impl::implements_delegate_base *a1,
        _QWORD *a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  v5 = *a2 - *a5;
  if ( *a2 == *a5 )
    v5 = a2[1] - a5[1];
  if ( !v5 )
    goto LABEL_15;
  v6 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown> )
    v6 = a2[1] - 0x46000000000000C0LL;
  if ( !v6 )
    goto LABEL_15;
  v7 = *a2 - winrt::impl::guid_v<winrt::impl::IAgileObject>;
  if ( *a2 == winrt::impl::guid_v<winrt::impl::IAgileObject> )
    v7 = a2[1] + 0x6FA470359B110040LL;
  if ( v7 )
  {
    v8 = *a2 - winrt::impl::guid_v<winrt::impl::IMarshal>;
    if ( *a2 == winrt::impl::guid_v<winrt::impl::IMarshal> )
      v8 = a2[1] - 0x46000000000000C0LL;
    if ( v8 )
    {
      *a3 = 0LL;
      return 2147500034LL;
    }
    else
    {
      return winrt::impl::make_marshaler(a4, a3);
    }
  }
  else
  {
LABEL_15:
    *a3 = a4;
    winrt::impl::implements_delegate_base::increment_reference(a1);
    return 0LL;
  }
}
