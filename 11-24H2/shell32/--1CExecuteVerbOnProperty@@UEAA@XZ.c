/*
 * XREFs of ??1CExecuteVerbOnProperty@@UEAA@XZ @ 0x18033F9B8
 * Callers:
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z @ 0x18033FA5C (--_GCExecuteVerbOnProperty@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CExecuteVerbOnProperty::~CExecuteVerbOnProperty(CExecuteVerbOnProperty *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
}
