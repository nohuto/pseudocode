/*
 * XREFs of ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x1802A2430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800410CC (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x180067B70 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x180067BA4 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ?_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z @ 0x1800C5DBC (-_FindTask@@YAPEBUUICOMMAND_DEF@@AEBU_GUID@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$OpenWithMenuShowDropdown@HPEBG_N@OpenWithTelemetry@@SAX$$QEAH$$QEAPEBG$$QEA_N@Z @ 0x18012B0F4 (--$OpenWithMenuShowDropdown@HPEBG_N@OpenWithTelemetry@@SAX$$QEAH$$QEAPEBG$$QEA_N@Z.c)
 *     ?Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEAX@Z @ 0x180145354 (-Create_IUICommandEx@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@PEAUIEnumUICommand@@HAEBU_GUID@@PEAPEA.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180162DDC (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x1801BD4E4 (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z @ 0x1801CB7A0 (-CreateExplorerCommandFromDef@@YAJPEAUIUnknown@@PEBUUICOMMAND_DEF@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802A1EB0 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z @ 0x1802AAC18 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSingleItemSplitDefaultCommand::EnumSubCommands(
        CSingleItemSplitDefaultCommand *this,
        struct IEnumUICommand **a2)
{
  int appended; // ebx
  void **ppv; // r12
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v8; // rbx
  void (__fastcall *v9)(__int64, const PROPERTYKEY *, unsigned __int16 **); // rdi
  HDPA v10; // rbx
  int v11; // eax
  int v12; // ecx
  struct IUnknown ***v13; // rdi
  int i; // r14d
  int v15; // eax
  unsigned __int16 *v16; // rsi
  struct IAssocHandler *Ptr; // rax
  const struct UICOMMAND_DEF *Task; // rax
  const struct _GUID *v19; // r8
  char v21[8]; // [rsp+40h] [rbp-39h] BYREF
  struct IUnknown ***v22; // [rsp+48h] [rbp-31h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-29h] BYREF
  struct IUICommand *v24; // [rsp+58h] [rbp-21h] BYREF
  void *v25; // [rsp+60h] [rbp-19h] BYREF
  void *v26; // [rsp+68h] [rbp-11h] BYREF
  __int64 v27; // [rsp+70h] [rbp-9h] BYREF
  __int64 v28; // [rsp+78h] [rbp-1h] BYREF
  unsigned __int16 *v29; // [rsp+80h] [rbp+7h] BYREF
  __int64 v30; // [rsp+88h] [rbp+Fh]
  __int64 v31; // [rsp+90h] [rbp+17h]

  *a2 = 0LL;
  appended = 0;
  ppv = (void **)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
    goto LABEL_40;
  v27 = 0LL;
  appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, __int64 *))(**((_QWORD **)this + 5) + 24LL))(
               *((_QWORD *)this + 5),
               0LL,
               &BHID_EnumAssocHandlers,
               &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da,
               &v27);
  if ( appended >= 0 )
  {
    hdpa = 0LL;
    appended = PopulateSortedListFromIEnumAssocHandlers(v27, &hdpa);
    if ( appended >= 0 )
    {
      v22 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
      v7 = **v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      if ( v7(v6, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v28) >= 0 )
      {
        v8 = v28;
        v9 = *(void (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v28 + 136LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
        v30 = -1LL;
        v31 = -1LL;
        v9(v8, &PKEY_ItemType, &v29);
      }
      v21[0] = 0;
      v25 = v29;
      v10 = hdpa;
      if ( hdpa )
        v11 = *(_DWORD *)hdpa;
      else
        v11 = 0;
      LODWORD(v22) = v11;
      OpenWithTelemetry::OpenWithMenuShowDropdown<int,unsigned short const *,bool>(&v22, (__int64 *)&v25, v21);
      if ( v10 )
        v12 = *(_DWORD *)v10;
      else
        v12 = 0;
      v13 = (struct IUnknown ***)DPA_Create(v12);
      v22 = v13;
      if ( v13 )
      {
        for ( i = 0; ; ++i )
        {
          v15 = v10 ? *(_DWORD *)v10 : 0;
          if ( i >= v15 )
            break;
          v24 = 0LL;
          v16 = v29;
          Ptr = (struct IAssocHandler *)DPA_GetPtr(v10, i);
          if ( (int)_CreateOpenWithUICommand(Ptr, &v24, v16) >= 0 )
          {
            if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                        (HDPA *)&v22,
                        v24) >= 0 )
              (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v24 + 8LL))(v24);
            (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v24 + 16LL))(v24);
          }
        }
        if ( *(int *)v13 <= 0 )
        {
          appended = -2147467259;
        }
        else
        {
          v25 = 0LL;
          Task = _FindTask(&UICID_Separator);
          appended = CreateExplorerCommandFromDef(0LL, Task, v19, &v25);
          if ( appended >= 0 )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)&v22,
                         v25);
            if ( appended >= 0 )
            {
              (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 8LL))(v25);
              v24 = 0LL;
              if ( (int)CreateOpenWithStoreCommand(&v24) >= 0 )
              {
                if ( (int)CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            (HDPA *)&v22,
                            v24) >= 0 )
                  (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v24 + 8LL))(v24);
                (*(void (__fastcall **)(struct IUICommand *))(*(_QWORD *)v24 + 16LL))(v24);
              }
              v26 = 0LL;
              appended = Create_IUICommandEx(
                           0LL,
                           (const struct tagWVTASKITEM *)&off_180618D60,
                           0LL,
                           0,
                           &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c,
                           &v26);
              if ( appended >= 0 )
              {
                appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                             (HDPA *)&v22,
                             v26);
                if ( appended >= 0 )
                {
                  (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 8LL))(v26);
                  appended = Create_IEnumUICommandWithArray(
                               0LL,
                               0LL,
                               0,
                               v13[1],
                               *(_DWORD *)v13,
                               &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
                               ppv);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
              }
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
          }
        }
        DPA_DestroyCallback((HDPA)v13, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
        v22 = 0LL;
      }
      else
      {
        appended = -2147024882;
      }
      CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback(&hdpa);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v29);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)&v22);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>(&hdpa);
    if ( appended >= 0 )
    {
LABEL_40:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*ppv + 40LL))(*ppv);
      *a2 = (struct IEnumUICommand *)*((_QWORD *)this + 6);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 8LL))(*((_QWORD *)this + 6));
    }
  }
  return (unsigned int)appended;
}
