/*
 * XREFs of ?SetShellItems@FileActionMetadata@@QEAAXPEAUIShellItemArray@@@Z
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyBag@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileActionMetadata::SetShellItems(
        FileActionMetadata *this,
        struct IShellItemArray *a2,
        __int64 a3,
        const char *a4)
{
  struct IShellItemArray **v5; // rdi
  struct IShellItemArray *v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( a2 )
    {
      v5 = (struct IShellItemArray **)((char *)this + 40);
      v6 = (struct IShellItemArray *)*((_QWORD *)this + 5);
      if ( v6 != a2 )
      {
        if ( v6 )
        {
          winrt::com_ptr<IPropertyBag>::unconditional_release_ref((__int64 *)this + 5);
        }
        *v5 = a2;
        ((void (__fastcall *)(struct IShellItemArray *))a2->lpVtbl->AddRef)(a2);
        v6 = *v5;
      }
      if ( !v6 )
      {
        wil::details::in1diag3::_Log_NullAlloc(
          retaddr,
          288LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
          a4);
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x123,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\SrcPkg\\FileExplorerSessionWatcher\\inc\\SessionEventMetadata.h",
      a4);
  }
}
