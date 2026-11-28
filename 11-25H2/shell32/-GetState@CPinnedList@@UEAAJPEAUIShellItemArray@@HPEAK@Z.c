/*
 * XREFs of ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804B76E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180063240 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x1800C05DC (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     CreateDataObjectFromShellItemArray @ 0x1800CF884 (CreateDataObjectFromShellItemArray.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPinnedList::GetState(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int DataObjectFromShellItemArray; // ebx
  int v7; // eax
  struct IDataObject *v9; // [rsp+20h] [rbp-38h] BYREF

  DataObjectFromShellItemArray = 0;
  *a4 = 1;
  if ( a2 )
  {
    v9 = 0LL;
    DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray((__int64)a2, (__int64)a2, (void **)&v9);
    if ( DataObjectFromShellItemArray >= 0 )
    {
      DataObjectFromShellItemArray = IShellExtInit_Initialize(this - 5, 0LL, v9, 0LL);
      if ( DataObjectFromShellItemArray >= 0 )
      {
        DataObjectFromShellItemArray = CPinnedList::_ShouldAddMenu((CPinnedList *)&this[-5], 0x100u);
        if ( DataObjectFromShellItemArray )
        {
          if ( DataObjectFromShellItemArray == 1 )
            DataObjectFromShellItemArray = 0;
        }
        else
        {
          v7 = ((__int64 (__fastcall *)(struct IUnknown *, struct IUnknownVtbl *))this[-3].lpVtbl[3].QueryInterface)(
                 &this[-3],
                 this[7].lpVtbl);
          DataObjectFromShellItemArray = v7;
          if ( v7 )
          {
            if ( v7 == 1 )
            {
              LODWORD(this[6].lpVtbl) = 0;
              *a4 = 4;
              DataObjectFromShellItemArray = 0;
            }
          }
          else
          {
            LODWORD(this[6].lpVtbl) = 1;
            *a4 = 12;
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  return (unsigned int)DataObjectFromShellItemArray;
}
