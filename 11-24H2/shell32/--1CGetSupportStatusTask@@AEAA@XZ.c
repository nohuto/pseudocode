/*
 * XREFs of ??1CGetSupportStatusTask@@AEAA@XZ @ 0x1803834AC
 * Callers:
 *     ?Release@CGetSupportStatusTask@@QEAAKXZ @ 0x1803849F0 (-Release@CGetSupportStatusTask@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CGetSupportStatusTask::~CGetSupportStatusTask(CGetSupportStatusTask *this)
{
  ILFree(*((LPITEMIDLIST *)this + 3));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
