/*
 * XREFs of ?GetToolTip@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180136740
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x18003C980 (-Release@CUndoManager@@UEAAKXZ.c)
 *     SHGetThreadUndoManager @ 0x18003CA60 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoRedoCommand::GetToolTip(
        CUndoRedoCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  int v3; // edi
  int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  CUndoManager *v8; // rcx
  void (*v9)(void); // rax
  __int64 v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v12; // rcx
  CUndoManager *v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[1566]; // [rsp+62h] [rbp-9Eh] BYREF

  v3 = *((_DWORD *)this + 9);
  memset_0(v19, 0, 0x616uLL);
  psz = 0;
  v14 = 0LL;
  v5 = SHGetThreadUndoManager((void **)&v14, 0);
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v6 = *(_QWORD *)v14;
    if ( v3 )
      v7 = (*(__int64 (__fastcall **)(CUndoManager *, __int64 *))(v6 + 80))(v14, &v15);
    else
      v7 = (*(__int64 (__fastcall **)(CUndoManager *, __int64 *))(v6 + 88))(v14, &v15);
    v16 = 0LL;
    v5 = v7;
    if ( v7 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 1LL, &v16);
    v17 = 0LL;
    if ( v5 >= 0 )
    {
      if ( !v16 || (v5 = (**v16)(v16, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v17), v5 >= 0) )
      {
        if ( v17 )
          (*(void (__fastcall **)(__int64, WCHAR *, __int64, __int64))(*(_QWORD *)v17 + 56LL))(v17, &psz, 780LL, 2LL);
      }
    }
    v8 = v14;
    v14 = 0LL;
    if ( v8 )
    {
      v9 = *(void (**)(void))(*(_QWORD *)v8 + 16LL);
      if ( (char *)v9 == (char *)CUndoManager::Release )
        CUndoManager::Release(v8);
      else
        v9();
    }
    v10 = v15;
    v15 = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = v16;
    v16 = 0LL;
    if ( v11 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v11)[2])(v11);
    v12 = v17;
    v17 = 0LL;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v5 >= 0 )
    return (unsigned int)SHStrDupW(&psz, a3);
  return (unsigned int)v5;
}
