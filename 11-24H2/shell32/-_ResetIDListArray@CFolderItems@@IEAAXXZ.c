/*
 * XREFs of ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x180554244
 * Callers:
 *     ??1CFolderItems@@MEAA@XZ @ 0x180553374 (--1CFolderItems@@MEAA@XZ.c)
 *     ?Filter@CFolderItems@@UEAAJJPEAG@Z @ 0x1805535A0 (-Filter@CFolderItems@@UEAAJJPEAG@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 */

void __fastcall CFolderItems::_ResetIDListArray(CFolderItems *this)
{
  struct _DPA *v2; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)FreePidlCallBack, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_DWORD *)this + 25) = 0;
  *((_DWORD *)this + 28) = 0;
  SafeRelease<IViewSettings>((__int64 *)this + 13);
}
