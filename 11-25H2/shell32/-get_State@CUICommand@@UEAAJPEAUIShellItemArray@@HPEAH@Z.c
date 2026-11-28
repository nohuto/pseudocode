/*
 * XREFs of ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1801B8F20
 * Callers:
 *     ?GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18028AC60 (-GetState@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1801B9080 (-EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     ?get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802192D8 (-get_State@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUICommand::get_State(struct IUnknown **this, struct IShellItemArray *a2, int a3, int *a4)
{
  int v8; // edi
  struct IEnumUICommand *v9; // r14
  IUnknown *v10; // rdx
  struct IUnknown *v11; // r8
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  int v14; // [rsp+38h] [rbp-18h] BYREF
  struct IEnumUICommand *v15; // [rsp+40h] [rbp-10h] BYREF

  if ( ((_BYTE)this[4] & 1) != 0 )
  {
    v15 = 0LL;
    *a4 = 2;
    v8 = CUICommand::EnumSubCommands((CUICommand *)this, &v15);
    if ( v8 >= 0 )
    {
      v9 = v15;
      punk = 0LL;
      v14 = 0;
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v15 + 40LL))(v15);
      while ( 1 )
      {
        v8 = (*(__int64 (__fastcall **)(struct IEnumUICommand *, __int64, IUnknown **, int *))(*(_QWORD *)v9 + 24LL))(
               v9,
               1LL,
               &punk,
               &v14);
        if ( v8 < 0 || !v14 )
          break;
        v10 = *(this - 1);
        LODWORD(v15) = 0;
        IUnknown_SetSite(punk, v10);
        ((void (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD, struct IEnumUICommand **))punk->lpVtbl[2].AddRef)(
          punk,
          a2,
          0LL,
          &v15);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        if ( ((unsigned __int8)v15 & 2) == 0 )
        {
          *a4 = 0;
          break;
        }
      }
      (*(void (__fastcall **)(struct IEnumUICommand *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  else
  {
    v11 = this[2];
    if ( !v11 )
      v11 = *(this - 1);
    return (unsigned int)CWVTASKITEM::get_State(
                           (CWVTASKITEM *)this,
                           (const struct tagWVTASKITEM *)*(this - 3),
                           v11,
                           a2,
                           a3,
                           a4);
  }
  return (unsigned int)v8;
}
