/*
 * XREFs of ?GetItemByIndex@CAutoDestItemsList@@QEAAJIPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_GetNextSubCommand@CCopyMoveToEnumeration@@AEAAJPEAPEAUIExplorerCommand@@@Z
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CAutoDestItemsList::GetItemByIndex(
        CAutoDestItemsList *this,
        unsigned int a2,
        struct IShellItem **a3)
{
  __int64 v4; // r8
  struct IShellItem *v5; // rbx
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *a3 = 0LL;
    v4 = *((_QWORD *)this + 2);
    if ( a2 >= (unsigned int)((*((_QWORD *)this + 3) - v4) >> 5) )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        280LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
        (const char *)0x80070057LL,
        v8);
    }
    v5 = (struct IShellItem *)(v4 + 32LL * a2);
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v5);
    *a3 = (struct IShellItem *)v5->lpVtbl;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11C,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
                           v6);
  }
  return result;
}
