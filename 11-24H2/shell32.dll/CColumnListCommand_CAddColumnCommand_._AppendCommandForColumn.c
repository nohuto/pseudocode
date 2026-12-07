/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 *     __security_check_cookie
 *     CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CColumnListCommand<CAddColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        struct _tagpropertykey *a2,
        HDPA *a3)
{
  int appended; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  appended = CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_(a2, (__int64)a2, &v6);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v6);
    if ( appended >= 0 )
    {
      v6 = 0LL;
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v6);
  return (unsigned int)appended;
}
