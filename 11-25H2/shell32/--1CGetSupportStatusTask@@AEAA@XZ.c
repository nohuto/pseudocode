/*
 * XREFs of ??1CGetSupportStatusTask@@AEAA@XZ @ 0x18038AEE0
 * Callers:
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x18038C420 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGetSupportStatusTask::~CGetSupportStatusTask(CGetSupportStatusTask *this)
{
  ILFree(*((LPITEMIDLIST *)this + 3));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
