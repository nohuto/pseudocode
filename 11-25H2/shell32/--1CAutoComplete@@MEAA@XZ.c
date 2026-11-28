/*
 * XREFs of ??1CAutoComplete@@MEAA@XZ @ 0x18044CC6C
 * Callers:
 *     ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x18044D2CC (--_GCAutoComplete@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_Destroy @ 0x18006845C (DPA_Destroy.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x1800A03B8 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     RemoveWindowSubclass @ 0x1800B9C34 (RemoveWindowSubclass.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800E91D8 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardCompareHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@V?$CSimpleArrayStandardMergeHelper@UAllowDarkModeHelper@SetDarkModeForWindows@@@@@@QEAAXXZ @ 0x18011336C (-RemoveAll@-$CTSimpleArray@UAllowDarkModeHelper@SetDarkModeForWindows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801B6320 (--1-$unique_storage@U-$resource_policy@PEAUHBRUSH__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$integra.c)
 *     ?StopSearch@CACJobManager@@QEAAXXZ @ 0x1801CA860 (-StopSearch@CACJobManager@@QEAAXXZ.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801D3FD0 (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 */

void __fastcall CAutoComplete::~CAutoComplete(CAutoComplete *this)
{
  HWND v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx
  struct _DPA *v5; // rcx
  CACJobManager *v6; // rcx

  *(_QWORD *)this = &CAutoComplete::`vftable'{for `IAutoComplete2'};
  *((_QWORD *)this + 1) = &CAutoComplete::`vftable'{for `IAutoCompletePriv'};
  *((_QWORD *)this + 2) = &CAutoComplete::`vftable'{for `IAutoCompleteDropDown'};
  *((_QWORD *)this + 3) = &CAutoComplete::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 4) = &CAutoComplete::`vftable'{for `IShellService'};
  *((_QWORD *)this + 5) = &CAutoComplete::`vftable'{for `CDelegateAccessibleImpl'};
  *((_QWORD *)this + 7) = &CAutoComplete::`vftable'{for `ITipAutoCompleteProvider'};
  v2 = (HWND)*((_QWORD *)this + 141);
  if ( v2 )
    RemoveWindowSubclass(v2, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  SafeRelease<IViewSettings>((__int64 *)this + 147);
  SafeRelease<IViewSettings>((__int64 *)this + 148);
  SafeRelease<IViewSettings>((__int64 *)this + 172);
  SetStr((unsigned __int16 **)this + 144, 0LL);
  *((_DWORD *)this + 290) = 0;
  SetStr((unsigned __int16 **)this + 154, 0LL);
  LocalFree(*((HLOCAL *)this + 173));
  v3 = (struct _DPA *)*((_QWORD *)this + 152);
  if ( v3 )
  {
    DPA_Destroy(v3);
    *((_QWORD *)this + 152) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 151);
  if ( v4 )
  {
    DPA_Destroy(v4);
    *((_QWORD *)this + 151) = 0LL;
  }
  v5 = (struct _DPA *)*((_QWORD *)this + 153);
  if ( v5 )
  {
    DPA_Destroy(v5);
    *((_QWORD *)this + 153) = 0LL;
  }
  CAutoComplete::_FreeDPAPtrs(*((struct _DPA **)this + 150));
  v6 = (CACJobManager *)*((_QWORD *)this + 9);
  if ( v6 )
  {
    *((_DWORD *)v6 + 6) = 1;
    CACJobManager::StopSearch(v6);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  SafeRelease<IViewSettings>((__int64 *)this + 149);
  if ( !*((_DWORD *)this + 355) )
    CoUninitialize();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)this + 189);
  CTSimpleArray<SetDarkModeForWindows::AllowDarkModeHelper,4294967294,CTPolicyCoTaskMem<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardCompareHelper<SetDarkModeForWindows::AllowDarkModeHelper>,CSimpleArrayStandardMergeHelper<SetDarkModeForWindows::AllowDarkModeHelper>>::RemoveAll((__int64)this + 1480);
  wil::details::unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HBRUSH__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBRUSH__ *,HBRUSH__ *,0,std::nullptr_t>>((void **)this + 184);
  SysFreeString(*((BSTR *)this + 180));
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)this + 179);
  VariantClear((VARIANTARG *)((char *)this + 1352));
  VariantClear((VARIANTARG *)((char *)this + 1328));
  CDelegateAccessibleImpl::~CDelegateAccessibleImpl((CAutoComplete *)((char *)this + 40));
}
