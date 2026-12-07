/*
 * XREFs of ?Create@CFlipAwayFence@@SAJPEAU_LIST_ENTRY@@IAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@PEAPEAV1@@Z
 * Callers:
 *     ?IssueWaitForFlipAwayByKey@CAdapter@@QEAAJPEAXAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@_K@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GCFlipAwayFence@@QEAAPEAXI@Z
 *     ?Initialize@CFlipAwayFence@@AEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CFlipAwayFence::Create(
        struct _LIST_ENTRY *a1,
        int a2,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a3,
        struct CFlipAwayFence **a4)
{
  char *v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  _LIST_ENTRY *Flink; // rax
  __int64 Win32kImportTable; // rax
  int v13; // edi

  v8 = (char *)operator new(0x38uLL, 0x61664D54u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 4) = a2;
    *(_QWORD *)(v8 + 20) = *(_QWORD *)a3;
    v10 = *((_QWORD *)a3 + 2);
    *((_DWORD *)v9 + 10) = 0;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 4) = v10;
    Flink = a1->Flink;
    if ( a1->Flink->Blink != a1 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v9 = Flink;
    *((_QWORD *)v9 + 1) = a1;
    Flink->Blink = (_LIST_ENTRY *)v9;
    a1->Flink = (_LIST_ENTRY *)v9;
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(_QWORD, _QWORD))(Win32kImportTable + 416))(*((_QWORD *)v9 + 4), *(_QWORD *)(v9 + 20));
    v13 = CFlipAwayFence::Initialize((CFlipAwayFence *)v9, a3);
    if ( v13 < 0 )
    {
      CFlipAwayFence::`scalar deleting destructor'((CFlipAwayFence *)v9);
    }
    else
    {
      *a4 = (struct CFlipAwayFence *)v9;
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v13;
}
