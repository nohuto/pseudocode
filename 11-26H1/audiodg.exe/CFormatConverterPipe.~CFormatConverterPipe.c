/*
 * XREFs of ??1CFormatConverterPipe@@QEAA@XZ
 * Callers:
 *     ??1CSubmixImpl@@QEAA@XZ
 * Callees:
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 */

void __fastcall CFormatConverterPipe::~CFormatConverterPipe(void **this)
{
  wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    this + 1,
    0LL);
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this);
}
