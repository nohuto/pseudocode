/*
 * XREFs of ?Reset@CFormatConverterPipe@@QEAAXXZ
 * Callers:
 *     ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 *     ?Initialize@CFormatConverterPipe@@QEAAJPEAUIDeviceGraphObjectCache@@PEBUtWAVEFORMATEX@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@@Z
 * Callees:
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 */

void __fastcall CFormatConverterPipe::Reset(CFormatConverterPipe *this)
{
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this);
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)this + 1,
    0LL);
  *((_BYTE *)this + 24) = 0;
}
