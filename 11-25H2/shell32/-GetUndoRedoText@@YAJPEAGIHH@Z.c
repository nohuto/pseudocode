/*
 * XREFs of ?GetUndoRedoText@@YAJPEAGIHH@Z @ 0x18006B338
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18017D6D8 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802F5FA0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 * Callees:
 *     ?Release@CUndoManager@@UEAAKXZ @ 0x18006B4E0 (-Release@CUndoManager@@UEAAKXZ.c)
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUndoRedoText(unsigned __int16 *a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  CUndoManager *v11; // rcx
  void (*v12)(void); // rax
  __int64 v13; // rcx
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v15; // rcx
  CUndoManager *v17; // [rsp+38h] [rbp-28h] BYREF
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h] BYREF

  *a1 = 0;
  v17 = 0LL;
  v8 = SHGetThreadUndoManager((void **)&v17);
  if ( v8 >= 0 )
  {
    v18 = 0LL;
    v9 = *(_QWORD *)v17;
    if ( a4 )
      v10 = (*(__int64 (__fastcall **)(CUndoManager *, __int64 *))(v9 + 80))(v17, &v18);
    else
      v10 = (*(__int64 (__fastcall **)(CUndoManager *, __int64 *))(v9 + 88))(v17, &v18);
    v19 = 0LL;
    v8 = v10;
    if ( v10 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 1LL, &v19);
    v20 = 0LL;
    if ( v8 >= 0 )
    {
      if ( !v19 || (v8 = (**v19)(v19, &GUID_33747358_8a56_4a62_9342_f4b86d97a8e4, &v20), v8 >= 0) )
      {
        if ( v20 )
          (*(void (__fastcall **)(__int64, unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, a1, a2, a3);
      }
    }
    v11 = v17;
    v17 = 0LL;
    if ( v11 )
    {
      v12 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
      if ( (char *)v12 == (char *)CUndoManager::Release )
        CUndoManager::Release(v11);
      else
        v12();
    }
    v13 = v18;
    v18 = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    v14 = v19;
    v19 = 0LL;
    if ( v14 )
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v14)[2])(v14);
    v15 = v20;
    v20 = 0LL;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v8;
}
