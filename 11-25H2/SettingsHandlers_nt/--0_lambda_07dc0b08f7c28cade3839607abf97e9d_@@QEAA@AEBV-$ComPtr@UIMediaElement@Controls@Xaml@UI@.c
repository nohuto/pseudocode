/*
 * XREFs of ??0_lambda_07dc0b08f7c28cade3839607abf97e9d_@@QEAA@AEBV?$ComPtr@UIMediaElement@Controls@Xaml@UI@Windows@@@WRL@Microsoft@@@Z @ 0x180127ADC
 * Callers:
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18012AFF0 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall _lambda_07dc0b08f7c28cade3839607abf97e9d_::_lambda_07dc0b08f7c28cade3839607abf97e9d_(
        __int64 *a1,
        __int64 *a2)
{
  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
