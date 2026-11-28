/*
 * XREFs of ?SetProperty@Background_StickersDialogHandler@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180123E40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18005B7F0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::Background_StickersDialogHandler::SetProperty(
        SystemSettings::Personalization::Background_StickersDialogHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F2588, (const unsigned __int16 *)a3) )
    std::_Func_class<void,>::operator()((__int64)this + 216);
  return 0LL;
}
