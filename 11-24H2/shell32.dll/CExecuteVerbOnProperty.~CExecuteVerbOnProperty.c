/*
 * XREFs of ??1CExecuteVerbOnProperty@@UEAA@XZ
 * Callers:
 *     ??_GCExecuteVerbOnProperty@@UEAAPEAXI@Z
 * Callees:
 *     ??1CWRLExecuteCommandBase@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CExecuteVerbOnProperty::~CExecuteVerbOnProperty(CExecuteVerbOnProperty *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 18);
  *((_DWORD *)this + 35) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((CExecuteVerbOnProperty *)((char *)this + 8));
}
