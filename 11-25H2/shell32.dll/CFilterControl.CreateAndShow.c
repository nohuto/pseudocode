/*
 * XREFs of ?CreateAndShow@CFilterControl@@UEAAJIU_tagpropertykey@@W4FCFLAGS@@W4FICFLAGS@@PEAUHWND__@@UtagPOINT@@HHPEAUIFilterControlCallback@@PEAUIFilterCondition@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@$$V@?$optional@VFileExplorerColumnFilterUsageTelemetry@@@std@@QEAAAEAVFileExplorerColumnFilterUsageTelemetry@@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61613503@@@details@wil@@QEAA_NXZ
 *     ?_GetColumnName@CFilterControl@@AEAAJU_tagpropertykey@@PEAGH@Z
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetLocationType@FileExplorerColumnFilterTelemetryProvider@@SA?AW4ShellitemParsingNameRootLoc@@PEAUIUnknown@@@Z
 *     ?has_ever_started@?$shared_data@$0A@$0A@$00@details@tip2@@AEAA_NXZ
 *     ?RecordLoadingStarted@_tip_FileExplorerColumnFilterPopupTest@@QEAAXXZ
 *     ?RecordLoadingStarted@FileExplorerColumnFilterUsageTelemetry@@QEAAXXZ
 *     ?RecordLoadingStopped@FileExplorerColumnFilterUsageTelemetry@@QEAAX_N@Z
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_FileExplorerColumnFilterPopupTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 *     memset_0
 *     ShellConstructMessageStringW
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterControl::CreateAndShow(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        int a5,
        volatile signed __int32 *a6,
        __int64 a7,
        int a8,
        int a9,
        IUnknown *a10,
        IUnknown *a11)
{
  __int64 v15; // rcx
  volatile signed __int32 **v16; // rax
  int (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // r15
  __int64 v21; // rcx
  int ColumnName; // esi
  __int64 v23; // r8
  int v24; // r8d
  int v25; // r9d
  int v26; // r10d
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // r8
  int inserted; // ebx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 *v35; // rax
  __int64 v36; // rdx
  char v37; // dl
  volatile signed __int32 *v39; // [rsp+48h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-B8h]
  int v41; // [rsp+58h] [rbp-B0h] BYREF
  int v42; // [rsp+5Ch] [rbp-ACh]
  int v43; // [rsp+60h] [rbp-A8h]
  int v44; // [rsp+64h] [rbp-A4h]
  HLOCAL hMem; // [rsp+68h] [rbp-A0h]
  HLOCAL v46; // [rsp+70h] [rbp-98h]
  HLOCAL v47; // [rsp+78h] [rbp-90h]
  HLOCAL v48; // [rsp+80h] [rbp-88h]
  __int64 v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+90h] [rbp-78h]
  _DWORD v51[6]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR *v52; // [rsp+B0h] [rbp-58h]
  _DWORD v53[4]; // [rsp+F8h] [rbp-10h] BYREF
  struct _tagpropertykey v54; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 v55[264]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR Buffer[264]; // [rsp+338h] [rbp+230h] BYREF

  v39 = a6;
  punk = a10;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
    && (a5 & 1) != 0
    && (a5 & 2) == 0 )
  {
    *(_QWORD *)(a1 + 192) = 0LL;
    *(_BYTE *)(a1 + 200) = 0;
    v15 = *(_QWORD *)(a1 + 184);
    if ( v15 && tip2::details::shared_data<0,0,1>::has_ever_started(v15 + 8) )
    {
      wil::com_ptr_t<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>,wil::err_returncode_policy>::reset((volatile signed __int32 **)(a1 + 184));
    }
    v16 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::ensure_data((volatile signed __int32 **)(a1 + 184));
    tip2::details::shared_data<0,0,0>::start((__int64)(*v16 + 2), &v54);
    std::optional<FileExplorerColumnFilterUsageTelemetry>::emplace<>(a1 + 208);
    v17 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 24);
    *(_OWORD *)(a1 + 216) = *(_OWORD *)a3;
    *(_DWORD *)(a1 + 232) = *(_DWORD *)(a3 + 16);
    *(_BYTE *)(a1 + 212) = FileExplorerColumnFilterTelemetryProvider::GetLocationType(v17);
  }
  *(_DWORD *)(a1 + 36) = a5;
  *(_OWORD *)(a1 + 112) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 128) = *(_DWORD *)(a3 + 16);
  *(_DWORD *)(a1 + 40) = a4;
  *(_QWORD *)(a1 + 172) = a7;
  *(_DWORD *)(a1 + 44) = a2;
  IUnknown_Set((IUnknown **)(a1 + 56), punk);
  v53[0] = 0;
  if ( a11
    && ((int (__fastcall *)(IUnknown *, _DWORD *))a11->lpVtbl[3].QueryInterface)(a11, v53) >= 0
    && (v53[0] & 4) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 104), a11);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v18, &FilterControl_Show_Start, v19, 1u, (PEVENT_DATA_DESCRIPTOR)&v54);
  }
  v20 = (_QWORD *)(a1 + 64);
  ColumnName = SHExtCoCreateFromRegKey(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                 L"ListViewPopupControl",
                 &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                 (void **)(a1 + 64));
  if ( ColumnName >= 0 )
  {
    v54 = *(struct _tagpropertykey *)(a1 + 112);
    ColumnName = CFilterControl::_GetColumnName((CFilterControl *)a1, &v54, (char *)v55);
    if ( ColumnName >= 0 )
    {
      v50 = 0LL;
      v41 = a4 & 1;
      v42 = 0;
      if ( IsEqualGUID((_QWORD *)(a1 + 80), &CLSID_DocPropCalendarControl) )
      {
        if ( v24 )
        {
          v42 = v26;
LABEL_49:
          v43 = v26;
LABEL_21:
          v44 = v25;
          v49 = *(_QWORD *)(a1 + 96);
          v27 = 98313;
          if ( (a4 & 2) != 0 )
          {
            v27 = 99465;
          }
          LODWORD(v50) = v27;
          if ( (a5 & 2) != 0 )
          {
            v27 |= 0x4000u;
            LODWORD(v50) = v27;
          }
          if ( (a4 & 0x10) != 0 )
          {
            v27 |= 0x2000u;
            LODWORD(v50) = v27;
          }
          if ( (a4 & 0x20) != 0 )
          {
            v27 |= 0x100u;
            LODWORD(v50) = v27;
          }
          if ( (a4 & 0x40) != 0 )
          {
            LODWORD(v50) = v27 | 0x20000;
          }
          hMem = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8561, v55);
          v46 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8562, v55);
          v47 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8563, v55);
          v48 = (HLOCAL)ShellConstructMessageStringW(g_hinst, (const WCHAR *)0x8564, v55);
          v28 = 350;
          if ( a9 )
          {
            v28 = a9;
          }
          LODWORD(punk) = v28;
          v29 = 200;
          if ( a8 > 200 )
          {
            v29 = a8;
          }
          HIDWORD(punk) = v29;
          ColumnName = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, int *, __int64, IUnknown *, unsigned __int16 *, __int64))(*(_QWORD *)*v20 + 24LL))(
                         *v20,
                         v39,
                         &v41,
                         a7,
                         punk,
                         v55,
                         (a1 + 8) & -(__int64)(a1 != 0));
          if ( ColumnName < 0 )
          {
            goto LABEL_70;
          }
          if ( (a5 & 1) == 0 )
          {
            goto LABEL_62;
          }
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
          {
            McGenEventWrite_EtwEventWriteTransfer(
              v30,
              &FilterControl_PopulateFilters_Start,
              v31,
              1u,
              (PEVENT_DATA_DESCRIPTOR)&v54);
          }
          if ( *(_DWORD *)(a1 + 156) )
          {
            inserted = CFilterControl::_InsertFilters((CFilterControl *)a1, 0, v31);
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl)
              && *(_BYTE *)(a1 + 272)
              && !*(_BYTE *)(a1 + 260)
              && *(int *)(a1 + 256) >= 0
              && inserted < 0 )
            {
              *(_DWORD *)(a1 + 256) = inserted;
            }
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
            {
              McGenEventWrite_EtwEventWriteTransfer(
                v33,
                &FilterControl_PopulateFilters_Stop,
                v34,
                1u,
                (PEVENT_DATA_DESCRIPTOR)&v54);
            }
            goto LABEL_62;
          }
          LoadStringW(g_hinst, 0x8552u, Buffer, 260);
          memset_0(v51, 0, 0x58uLL);
          v51[0] = 1;
          v52 = Buffer;
          ColumnName = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _DWORD *))(*(_QWORD *)*v20 + 32LL))(
                         *v20,
                         1LL,
                         1LL,
                         v51);
          if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
          {
LABEL_61:
            if ( ColumnName < 0 )
            {
              goto LABEL_70;
            }
            goto LABEL_62;
          }
          if ( *(_BYTE *)(a1 + 272) )
          {
            if ( *(_BYTE *)(a1 + 260) || *(int *)(a1 + 256) < 0 )
            {
              if ( ColumnName < 0 )
              {
                goto LABEL_58;
              }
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
            {
              goto LABEL_70;
            }
            v35 = tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                    (volatile signed __int32 **)(a1 + 184),
                    (__int64 *)&v39);
            _tip_FileExplorerColumnFilterPopupTest::RecordLoadingStarted((_tip_FileExplorerColumnFilterPopupTest *)(*v35 + 256));
            tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v39);
LABEL_62:
            ColumnName = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v20 + 128LL))(*v20, 100LL);
            if ( (a4 & 4) == 0 )
            {
              if ( v43 )
              {
                v36 = 1LL;
LABEL_69:
                (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v20 + 120LL))(*v20, v36, 0xFFFFFFFFLL);
                goto LABEL_70;
              }
              if ( v42 )
              {
                v36 = 0LL;
                goto LABEL_69;
              }
              if ( v44 )
              {
                v36 = 2LL;
                goto LABEL_69;
              }
            }
LABEL_70:
            LocalFree(hMem);
            LocalFree(v46);
            LocalFree(v47);
            LocalFree(v48);
            goto LABEL_71;
          }
          goto LABEL_61;
        }
        v42 = 2;
      }
      else if ( v24 )
      {
        goto LABEL_49;
      }
      v43 = 2;
      goto LABEL_21;
    }
  }
LABEL_71:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v21, &FilterControl_Show_Stop, v23, 1u, (PEVENT_DATA_DESCRIPTOR)&v54);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61613503>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61613503>::GetImpl'::`2'::impl) )
  {
    if ( tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator bool((__int64 *)(a1 + 184)) )
    {
      *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                     (volatile signed __int32 **)(a1 + 184),
                     (__int64 *)&v39)
                + 300) = ColumnName;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v39);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::operator->(
                    (volatile signed __int32 **)(a1 + 184),
                    (__int64 *)&v39)
               + 288) = ColumnName >= 0;
      tip2::test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::~test_data_control<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>(&v39);
      if ( ColumnName < 0 )
      {
        tip2::tip_test<tip2::details::merged_data<_tip_FileExplorerColumnFilterPopupTest,_tip_FileExplorerColumnFilterPopupTest>>::complete((__int64 *)(a1 + 184));
      }
    }
    if ( *(_BYTE *)(a1 + 272) )
    {
      *(_BYTE *)(a1 + 261) = ColumnName >= 0;
      if ( ColumnName < 0 )
      {
        if ( !*(_BYTE *)(a1 + 260) && *(int *)(a1 + 256) >= 0 )
        {
          *(_DWORD *)(a1 + 256) = ColumnName;
        }
        v37 = 1;
        goto LABEL_85;
      }
      if ( !*(_BYTE *)(a1 + 248) )
      {
        v37 = 0;
LABEL_85:
        FileExplorerColumnFilterUsageTelemetry::RecordLoadingStopped(
          (FileExplorerColumnFilterUsageTelemetry *)(a1 + 208),
          v37);
      }
    }
  }
  return (unsigned int)ColumnName;
}
