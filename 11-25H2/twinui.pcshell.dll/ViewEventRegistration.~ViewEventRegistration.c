/*
 * XREFs of ??1ViewEventRegistration@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@UViewEventRegistration@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 */

void __fastcall ViewEventRegistration::~ViewEventRegistration(ViewEventRegistration *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>((__int64 *)this + 3);
  Windows::Internal::String::~String((HSTRING *)this + 1);
  Windows::Internal::String::~String((HSTRING *)this);
}
