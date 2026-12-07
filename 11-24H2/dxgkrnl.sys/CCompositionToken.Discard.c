/*
 * XREFs of ?Discard@CCompositionToken@@UEAAXXZ
 * Callers:
 *     ??_GCCompositionFrame@@IEAAPEAXI@Z
 *     ?Confirm@CCompositionFrame@@UEAAXXZ
 *     ?Delete@CFlipManagerToken@@UEAAJPEAX@Z
 *     ?Discard@CCompositionFrame@@UEAAXXZ
 *     ?Discard@CompositionTokenObject@@QEAAXXZ
 *     ?Release@CCompositionFrame@@UEAAJXZ
 * Callees:
 *     ?ReleaseAllUpdates@CCompositionToken@@IEAAXXZ
 *     ?UpdateDirtyRegions@CCompositionToken@@QEAAJXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CCompositionToken::Discard(CCompositionToken *this)
{
  int v1; // eax
  CCompositionToken *v3; // rdi
  __int64 Win32kImportTable; // rax

  v1 = *((_DWORD *)this + 6);
  if ( v1 < 3 )
  {
    if ( !v1 && *((_QWORD *)this + 10) )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      (*(void (__fastcall **)(_QWORD))(Win32kImportTable + 56))(*((_QWORD *)this + 10));
    }
    v3 = (CCompositionToken *)((char *)this - 8);
    CCompositionToken::UpdateDirtyRegions((CCompositionToken *)((char *)this - 8));
  }
  else
  {
    v3 = (CCompositionToken *)((char *)this - 8);
  }
  CCompositionToken::ReleaseAllUpdates(v3);
  *((_DWORD *)this + 6) = 6;
}
