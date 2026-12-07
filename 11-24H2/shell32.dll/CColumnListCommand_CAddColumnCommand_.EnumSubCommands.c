/*
 * XREFs of ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UIFilterWorkerItem@@V?$CTContainer_PolicyRelease@UIFilterWorkerItem@@@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CColumnListCommand<CAddColumnCommand>::EnumSubCommands(__int64 a1, struct _GUID *a2)
{
  int ViewSettingsFromSite; // ebx
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v8; // [rsp+30h] [rbp-50h] BYREF
  struct _DPA **v9; // [rsp+38h] [rbp-48h] BYREF
  struct _DPA *v10; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-38h] BYREF
  void *v12; // [rsp+50h] [rbp-30h] BYREF
  struct _tagpropertykey v13; // [rsp+58h] [rbp-28h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v12 = 0LL;
  ViewSettingsFromSite = _GetViewSettingsFromSite(*(struct IUnknown **)(a1 - 8), a2, &v12);
  if ( ViewSettingsFromSite >= 0 )
  {
    v11 = 0LL;
    ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v12 + 120LL))(
                             v12,
                             0LL,
                             &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
                             &v11);
    if ( ViewSettingsFromSite >= 0 )
    {
      v8 = 0;
      ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v8);
      if ( ViewSettingsFromSite >= 0 )
      {
        v10 = 0LL;
        if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&v10, 16) )
        {
          ViewSettingsFromSite = 0;
          v5 = 0;
          if ( v8 <= 0 )
          {
LABEL_15:
            v9 = &v10;
            ViewSettingsFromSite = CreateInstanceWithParam_CEnumExplorerCommandOverDPA_CDPARelease_IExplorerCommand_CTContainer_PolicyRelease_IExplorerCommand______(
                                     (__int64 **)&v9,
                                     v4,
                                     a2);
          }
          else
          {
            while ( ViewSettingsFromSite >= 0 )
            {
              memset(&v13, 0, sizeof(v13));
              ViewSettingsFromSite = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v11 + 32LL))(
                                       v11,
                                       v5,
                                       &v13);
              if ( ViewSettingsFromSite >= 0 )
              {
                LODWORD(v9) = 0;
                ViewSettingsFromSite = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *, struct _DPA ***))(*(_QWORD *)v12 + 152LL))(
                                         v12,
                                         &v13,
                                         &v9);
                if ( ViewSettingsFromSite >= 0
                  && ((unsigned __int16)v9 & 0x100) == 0
                  && ((char)v9 >= 0 || ((unsigned __int8)v9 & 0x10) != 0) )
                {
                  ViewSettingsFromSite = CColumnListCommand<CAddColumnCommand>::_AppendCommandForColumn(v6, &v13, &v10);
                }
              }
              if ( (int)++v5 >= v8 )
              {
                if ( ViewSettingsFromSite < 0 )
                {
                  break;
                }
                goto LABEL_15;
              }
            }
          }
        }
        else
        {
          ViewSettingsFromSite = -2147024882;
        }
        CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>::~CDPA_Base<IFilterWorkerItem,CTContainer_PolicyRelease<IFilterWorkerItem>>(&v10);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v11);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  return (unsigned int)ViewSettingsFromSite;
}
