/*
 * XREFs of ??1CFilePicker@@UEAA@XZ
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??_GCFilePicker@@UEAAPEAXI@Z
 * Callees:
 *     ??1CCallerInformation@@QEAA@XZ
 *     ??1CThreadRefTaker@@UEAA@XZ
 *     ?Clear@CPickerParameters@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFilePicker::~CFilePicker(LPVOID *this)
{
  CCallerInformation::~CCallerInformation(this + 31);
  CPickerParameters::Clear((CPickerParameters *)(this + 7));
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)this);
}
