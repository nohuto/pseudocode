/*
 * XREFs of ?CanDo@@YAHH@Z @ 0x18006B200
 * Callers:
 *     ?_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z @ 0x18017D6D8 (-_InitEditUndoRedo@@YAXPEAUHMENU__@@IIH@Z.c)
 *     ?GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1801E6F20 (-GetState@CUndoRedoCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1802F5FA0 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803A4630 (-_UndoThread@@YAKPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006B1E0 (-QueryInterface@CUndoManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetThreadUndoManager @ 0x18006B5C0 (SHGetThreadUndoManager.c)
 *     ?IsUndoRedoInProgress@CUndoManager@@UEAAJXZ @ 0x18016AC50 (-IsUndoRedoInProgress@CUndoManager@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CanDo(int a1)
{
  unsigned int v2; // ebx
  HRESULT (__fastcall *v3)(CUndoManager *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v5)(CUndoManager *__hidden); // rax
  HRESULT (__fastcall **v7)(CUndoManager *, const struct _GUID *, void **); // rax
  int v8; // eax
  BSTR bstrString; // [rsp+20h] [rbp-20h] BYREF
  CUndoManager *v11; // [rsp+28h] [rbp-18h] BYREF
  CUndoManager *v12; // [rsp+30h] [rbp-10h] BYREF

  v2 = 0;
  v11 = 0LL;
  if ( !(unsigned int)SHGetThreadUndoManager((void **)&v11) )
  {
    v12 = 0LL;
    v3 = **(HRESULT (__fastcall ***)(CUndoManager *, const struct _GUID *, void **))v11;
    if ( v3 == CUndoManager::QueryInterface )
      Interface = CUndoManager::QueryInterface(v11, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v12);
    else
      Interface = v3(v11, &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0, (void **)&v12);
    if ( Interface >= 0 )
    {
      v5 = *(__int64 (__fastcall **)(CUndoManager *__hidden))(*(_QWORD *)v12 + 168LL);
      if ( v5 == CUndoManager::IsUndoRedoInProgress
         ? CUndoManager::IsUndoRedoInProgress(v12)
         : ((unsigned int (*)(void))v5)() )
      {
        bstrString = 0LL;
        v7 = *(HRESULT (__fastcall ***)(CUndoManager *, const struct _GUID *, void **))v11;
        v8 = a1
           ? ((__int64 (__fastcall *)(CUndoManager *, BSTR *))v7[12])(v11, &bstrString)
           : ((unsigned __int64 (__fastcall *)(CUndoManager *, BSTR *))v7[13])(v11, &bstrString);
        if ( v8 >= 0 )
        {
          v2 = 1;
          SysFreeString(bstrString);
        }
      }
    }
    if ( v12 )
      (*(void (__fastcall **)(CUndoManager *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v11 )
    (*(void (__fastcall **)(CUndoManager *))(*(_QWORD *)v11 + 16LL))(v11);
  return v2;
}
