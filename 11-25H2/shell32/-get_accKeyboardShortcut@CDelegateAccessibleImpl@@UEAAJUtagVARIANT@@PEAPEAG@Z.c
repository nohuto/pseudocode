/*
 * XREFs of ?get_accKeyboardShortcut@CDelegateAccessibleImpl@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x180552000
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateAccessibleImpl::get_accKeyboardShortcut(
        CDelegateAccessibleImpl *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  IRecordInfo *v8; // [rsp+30h] [rbp-18h]

  v3 = (__int64 *)*((_QWORD *)this + 1);
  if ( !v3 )
    return 2147549183LL;
  v4 = *v3;
  pRecInfo = a2->pRecInfo;
  v7 = *(_OWORD *)&a2->vt;
  v8 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *, unsigned __int16 **))(v4 + 136))(v3, &v7, a3);
}
