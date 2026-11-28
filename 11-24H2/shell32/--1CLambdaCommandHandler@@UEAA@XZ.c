/*
 * XREFs of ??1CLambdaCommandHandler@@UEAA@XZ @ 0x1805A58D4
 * Callers:
 *     ??_ECLambdaCommandHandler@@UEAAPEAXI@Z @ 0x1805A5940 (--_ECLambdaCommandHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CLambdaCommandHandler::~CLambdaCommandHandler(CLambdaCommandHandler *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  CBaseCommandHandler::~CBaseCommandHandler(this);
}
