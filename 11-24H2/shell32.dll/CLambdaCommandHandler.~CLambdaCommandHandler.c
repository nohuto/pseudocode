/*
 * XREFs of ??1CLambdaCommandHandler@@UEAA@XZ
 * Callers:
 *     ??_ECLambdaCommandHandler@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBaseCommandHandler@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CLambdaCommandHandler::~CLambdaCommandHandler(CLambdaCommandHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  CBaseCommandHandler::~CBaseCommandHandler(this);
}
