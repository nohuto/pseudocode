/*
 * XREFs of ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x18025BA7C
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025AF90 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1802551A8 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCDBurn::_PruneExts(HDPA *this)
{
  INT_PTR v2; // rdi
  INT_PTR v3; // r14
  IUnknown *Ptr; // rax
  IUnknown *v5; // rsi
  struct IUnknownVtbl *lpVtbl; // rcx
  BOOL v7; // r15d
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  struct IDataObject *v9; // [rsp+38h] [rbp-18h] BYREF
  int v10; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(int *)this[99];
  if ( (int)v2 > 0 )
  {
    v9 = 0LL;
    if ( (int)_CreateDataObject(&v9) >= 0 )
    {
      v3 = v2;
      do
      {
        --v3;
        LODWORD(v2) = v2 - 1;
        Ptr = (IUnknown *)DPA_GetPtr(this[99], v3);
        v5 = Ptr;
        if ( Ptr )
        {
          lpVtbl = Ptr->lpVtbl;
          v8 = 0LL;
          v7 = 0;
          if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
                 Ptr,
                 &GUID_00000122_0000_0000_c000_000000000046,
                 &v8) < 0 )
            goto LABEL_9;
          v10 = 0;
          if ( (*(int (__fastcall **)(__int64, struct IDataObject *, _QWORD, _QWORD, int *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v9,
                 0LL,
                 0LL,
                 &v10) >= 0 )
          {
            v7 = v10 != 0;
            (*(void (**)(void))(*(_QWORD *)v8 + 40LL))();
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          if ( !v7 )
          {
LABEL_9:
            DPA_DeletePtr(this[99], v2);
            IUnknown_SetSite(v5, 0LL);
            ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
          }
        }
      }
      while ( (_DWORD)v2 );
      ((void (__fastcall *)(struct IDataObject *))v9->lpVtbl->Release)(v9);
    }
  }
}
