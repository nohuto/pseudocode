/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z @ 0x1804413B0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800C5B78 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x1800C6208 (-complete@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@.c)
 *     ShellConstructMessageStringW @ 0x1800F1DD4 (ShellConstructMessageStringW.c)
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ @ 0x18022F790 (-has_ever_started@-$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x18027AB5C (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x18028B9F4 (--B-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ @ 0x1802F9470 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ.c)
 *     ??$emplace@$$V@?$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnFilterUsageTelemetry@@XZ @ 0x18043F5F4 (--$emplace@$$V@-$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerCol.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180441008 (--1-$test_data_control@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ @ 0x180441108 (--C-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z @ 0x180441AEC (-GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA-AW4ShellitemParsingNameRootLoc@@P.c)
 *     ?RecordLoadingStarted@FileExplorerColumnFilterUsageTelemetry@@QEAAXXZ @ 0x180442A00 (-RecordLoadingStarted@FileExplorerColumnFilterUsageTelemetry@@QEAAXXZ.c)
 *     ?RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ @ 0x180442A40 (-RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ.c)
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z @ 0x180442A7C (-RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z.c)
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z @ 0x180443B68 (-_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z.c)
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x180444310 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x180444DB8 (-ensure_data@-$tip_test@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x18044518C (-reset@-$com_ptr_t@V-$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        void *a6,
        __int64 a7,
        int a8,
        int a9,
        IUnknown *a10,
        IUnknown *a11)
{
  char IsEnabled; // al
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // r15
  __int64 v23; // rcx
  int ColumnName; // esi
  __int64 v25; // r8
  int v26; // r9d
  int v27; // r8d
  int v28; // r9d
  int v29; // r10d
  int v30; // eax
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  int inserted; // ebx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 *v38; // rax
  __int64 v39; // rdx
  bool v40; // dl
  void *v42; // [rsp+48h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B8h]
  int v44; // [rsp+58h] [rbp-B0h] BYREF
  int v45; // [rsp+5Ch] [rbp-ACh]
  int v46; // [rsp+60h] [rbp-A8h]
  int v47; // [rsp+64h] [rbp-A4h]
  HLOCAL hMem; // [rsp+68h] [rbp-A0h]
  HLOCAL v49; // [rsp+70h] [rbp-98h]
  HLOCAL v50; // [rsp+78h] [rbp-90h]
  HLOCAL v51; // [rsp+80h] [rbp-88h]
  __int64 v52; // [rsp+88h] [rbp-80h]
  __int64 v53; // [rsp+90h] [rbp-78h]
  _DWORD v54[6]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR *v55; // [rsp+B0h] [rbp-58h]
  _DWORD v56[4]; // [rsp+F8h] [rbp-10h] BYREF
  struct _tagpropertykey v57; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 v58[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v42 = a6;
  punk = a10;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl);
  v16 = 0LL;
  if ( IsEnabled && (a5 & 1) != 0 && (a5 & 2) == 0 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    *(_BYTE *)(a1 + 200) = 0;
    v17 = *(_QWORD *)(a1 + 184);
    if ( v17 && tip2::details::shared_data<0,0,1>::has_ever_started(v17 + 8) )
      wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::reset(a1 + 184);
    v18 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::ensure_data(
                      a1 + 184,
                      v16);
    tip2::details::shared_data<0,0,0>::start(*v18 + 8LL, &v57);
    std::optional<FileExplorerColumnFilterUsageTelemetry>::emplace<>(a1 + 208);
    v19 = *(_QWORD *)(a1 + 24);
    *(_OWORD *)(a1 + 216) = *(_OWORD *)a3;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a3 + 16);
    *(_BYTE *)(a1 + 212) = FileExplorerColumnFilterTelemetryProvider::GetLocationType(v19);
  }
  *(_DWORD *)(a1 + 36) = a5;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v56[0] = 0;
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _DWORD *))a11->lpVtbl[3].QueryInterface)(a11, v56) >= 0
    && (v56[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v20, &FilterControl_Show_Start, v21, 1u, (PEVENT_DATA_DESCRIPTOR)&v57);
  v22 = (_QWORD *)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    v57 = *(struct _tagpropertykey *)(a1 + 112);
    ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v57, v58, v26);
    if ( ColumnName >= 0 )
    {
      v53 = 0LL;
      v44 = a4 & 1;
      v45 = 0;
      if ( IsEqualGUID((const GUID *)(a1 + 80), &CLSID_DocPropCalendarControl) )
      {
        if ( v27 )
        {
          v45 = v29;
LABEL_49:
          v46 = v29;
LABEL_21:
          v47 = v28;
          v52 = *(_QWORD *)(a1 + 96);
          v30 = 98313;
          if ( (a4 & 2) != 0 )
            v30 = 99465;
          LODWORD(v53) = v30;
          if ( (a5 & 2) != 0 )
          {
            v30 |= 0x4000u;
            LODWORD(v53) = v30;
          }
          if ( (a4 & 0x10) != 0 )
          {
            v30 |= 0x2000u;
            LODWORD(v53) = v30;
          }
          if ( (a4 & 0x20) != 0 )
          {
            v30 |= 0x100u;
            LODWORD(v53) = v30;
          }
          if ( (a4 & 0x40) != 0 )
            LODWORD(v53) = v30 | 0x20000;
          hMem = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34145LL, v58);
          v49 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34146LL, v58);
          v50 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34147LL, v58);
          v51 = (HLOCAL)ShellConstructMessageStringW((__int64)g_hinst, 34148LL, v58);
          v31 = 350;
          if ( a9 )
            v31 = a9;
          LODWORD(punk) = v31;
          v32 = 200;
          if ( a8 > 200 )
            v32 = a8;
          HIDWORD(punk) = v32;
          ColumnName = (*(__int64 (__fastcall **)(_QWORD, void *, int *, __int64, IUnknown *, unsigned __int16 *, __int64))(*(_QWORD *)*v22 + 24LL))(
                         *v22,
                         v42,
                         &v44,
                         a7,
                         punk,
                         v58,
                         (a1 + 8) & -(__int64)(a1 != 0));
          if ( ColumnName < 0 )
            goto LABEL_70;
          if ( (a5 & 1) == 0 )
            goto LABEL_62;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v33,
              &FilterControl_PopulateFilters_Start,
              v34,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v57);
          if ( *(_DWORD *)(a1 + 156) )
          {
            inserted = CFilterControl::_InsertFilters((CFilterControl *)a1, 0);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
              && *(_BYTE *)(a1 + 272)
              && !*(_BYTE *)(a1 + 260)
              && *(int *)(a1 + 256) >= 0
              && inserted < 0 )
            {
              *(_DWORD *)(a1 + 256) = inserted;
            }
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
              McGenEventWrite_EtwEventWriteTransfer(
                v36,
                &FilterControl_PopulateFilters_Stop,
                v37,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&v57);
            goto LABEL_62;
          }
          LoadStringW(g_hinst, 0x8552u, Buffer, 260);
          memset_0(v54, 0, 0x58uLL);
          v54[0] = 1;
          v55 = Buffer;
          ColumnName = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _DWORD *))(*(_QWORD *)*v22 + 32LL))(
                         *v22,
                         1LL,
                         1LL,
                         v54);
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
          {
LABEL_61:
            if ( ColumnName < 0 )
              goto LABEL_70;
            goto LABEL_62;
          }
          if ( *(_BYTE *)(a1 + 272) )
          {
            if ( *(_BYTE *)(a1 + 260) || *(int *)(a1 + 256) < 0 )
            {
              if ( ColumnName < 0 )
                goto LABEL_58;
            }
            else if ( ColumnName < 0 )
            {
              *(_DWORD *)(a1 + 256) = ColumnName;
              goto LABEL_58;
            }
            FileExplorerColumnFilterUsageTelemetry::RecordLoadingStarted((FileExplorerColumnFilterUsageTelemetry *)(a1 + 208));
          }
LABEL_58:
          if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
          {
            if ( ColumnName < 0 )
              goto LABEL_70;
            v38 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                    a1 + 184,
                    (__int64 *)&v42);
            _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStarted((_tip_FileExplorerColumnFilterPopupTest *)(*v38 + 256));
            tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v42);
LABEL_62:
            ColumnName = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v22 + 128LL))(*v22, 100LL);
            if ( (a4 & 4) == 0 )
            {
              if ( v46 )
              {
                v39 = 1LL;
LABEL_69:
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v22 + 120LL))(*v22, v39, 0xFFFFFFFFLL);
                goto LABEL_70;
              }
              if ( v45 )
              {
                v39 = 0LL;
                goto LABEL_69;
              }
              if ( v47 )
              {
                v39 = 2LL;
                goto LABEL_69;
              }
            }
LABEL_70:
            LocalFree(hMem);
            LocalFree(v49);
            LocalFree(v50);
            LocalFree(v51);
            goto LABEL_71;
          }
          goto LABEL_61;
        }
        v45 = 2;
      }
      else if ( v27 )
      {
        goto LABEL_49;
      }
      v46 = 2;
      goto LABEL_21;
    }
  }
LABEL_71:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v23, &FilterControl_Show_Stop, v25, 1u, (PEVENT_DATA_DESCRIPTOR)&v57);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                     a1 + 184,
                     (__int64 *)&v42)
                + 300) = ColumnName;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v42);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                    a1 + 184,
                    (__int64 *)&v42)
               + 288) = ColumnName >= 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v42);
      if ( ColumnName < 0 )
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)(a1 + 184));
    }
    if ( *(_BYTE *)(a1 + 272) )
    {
      *(_BYTE *)(a1 + 261) = ColumnName >= 0;
      if ( ColumnName < 0 )
      {
        if ( !*(_BYTE *)(a1 + 260) && *(int *)(a1 + 256) >= 0 )
          *(_DWORD *)(a1 + 256) = ColumnName;
        v40 = 1;
        goto LABEL_85;
      }
      if ( !*(_BYTE *)(a1 + 248) )
      {
        v40 = 0;
LABEL_85:
        FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(
          (FileExplorerColumnFilterUsageTelemetry *)(a1 + 208),
          v40);
      }
    }
  }
  return (unsigned int)ColumnName;
}
