/*
 * XREFs of ??1CFlipAwayFence@@QEAA@XZ
 * Callers:
 *     ??_GCFlipAwayFence@@QEAAPEAXI@Z
 * Callees:
 *     ?DxgkCddDestroySynchronizationObject@@YAJPEBU_D3DKMT_DESTROYSYNCHRONIZATIONOBJECT@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

void __fastcall CFlipAwayFence::~CFlipAwayFence(CFlipAwayFence *this)
{
  CFlipAwayFence **v2; // rcx
  CFlipAwayFence **v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  void *v6; // rcx
  __int64 Win32kImportTable; // rax
  struct _D3DKMT_DESTROYSYNCHRONIZATIONOBJECT v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(CFlipAwayFence ***)this;
  if ( v2[1] != this || (v3 = (CFlipAwayFence **)*((_QWORD *)this + 1), *v3 != this) )
  {
    __fastfail(3u);
  }
  *v3 = (CFlipAwayFence *)v2;
  v2[1] = (CFlipAwayFence *)v3;
  if ( *((_DWORD *)this + 10) )
  {
    DxgkImmediateSignalSynchronizationObjectByReference(*((_QWORD *)this + 6), -1LL);
    v8.hSyncObject = *((_DWORD *)this + 10);
    DxgkCddDestroySynchronizationObject(&v8, v4, v5);
  }
  v6 = (void *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    ObfDereferenceObject(v6);
  }
  Win32kImportTable = DxgkGetWin32kImportTable();
  (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 424))(
    *((_QWORD *)this + 4),
    *(_QWORD *)((char *)this + 20));
}
