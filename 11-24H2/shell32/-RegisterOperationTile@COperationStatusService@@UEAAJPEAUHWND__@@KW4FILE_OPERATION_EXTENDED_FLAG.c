/*
 * XREFs of ?RegisterOperationTile@COperationStatusService@@UEAAJPEAUHWND__@@KW4FILE_OPERATION_EXTENDED_FLAGS@@_KPEAUIOperationDataReader@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B9190
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1800B0438 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ @ 0x1800CAC08 (-_CompleteRemoveStatusTiles@COperationStatusService@@AEAAXXZ.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x180194D4C (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ?s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION_EXTENDED_FLAGS@@PEAUIOperationDataReader@@PEAVCTileNotificationsBase@@PEAVCAnimationCoordinator@CopyTileAnimationUtils@@1AEBU_GUID@@PEAPEAX@Z @ 0x1801A77E0 (-s_CreateInstance@COperationStatusTile@@SAJPEAVElement@DirectUI@@PEAUHWND__@@KKKW4FILE_OPERATION.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1801E8188 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18022E6D0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803BB008 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ @ 0x1803BF590 (-_ReserveEmptySlotsForPendingTilesRemoval@COperationStatusService@@AEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ @ 0x1803C145C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56369454@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusService::RegisterOperationTile(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        DPI_AWARENESS_CONTEXT dpiContext,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  __int64 v9; // rsi
  int Instance; // ebx
  HWND HWND; // rax
  HWND v12; // rbx
  _DWORD *v13; // rax
  DirectUI::Element *v14; // rbx
  unsigned __int16 v15; // ax
  struct DirectUI::Element *Descendent; // r15
  HWND v17; // rax
  unsigned int v18; // r9d
  unsigned int v19; // r8d
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rcx
  __int64 v24; // [rsp+50h] [rbp-51h]
  DPI_AWARENESS_CONTEXT v28; // [rsp+88h] [rbp-19h]
  IUnknown *punk; // [rsp+90h] [rbp-11h] BYREF

  *a8 = 0LL;
  v28 = SetThreadDpiAwarenessContext(dpiContext);
  v9 = a1 - 48;
  COperationStatusService::_CompleteRemoveStatusTiles((COperationStatusService *)(a1 - 48));
  Instance = COperationStatusService::_EnsureStatusView((COperationStatusService *)(a1 - 48));
  if ( Instance >= 0 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
      && !*(_QWORD *)(a1 + 184) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( *(_QWORD *)(v9 + 248) )
      goto LABEL_30;
    HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
    v12 = HWND;
    *(_QWORD *)(v9 + 248) = 0LL;
    if ( HWND && IsWindow(HWND) )
    {
      v13 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v13 )
      {
        *(_QWORD *)v13 = v12;
        v13[2] = 0;
        *((_WORD *)v13 + 6) = 1;
        *((_BYTE *)v13 + 14) = 0;
        Instance = 0;
        *(_QWORD *)(v9 + 248) = v13;
      }
      else
      {
        Instance = -2147024882;
      }
    }
    else
    {
      Instance = -2147024809;
    }
    if ( Instance >= 0 )
    {
LABEL_30:
      Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                   a1 + 96,
                   0xAuLL);
      if ( Instance >= 0 )
      {
        punk = 0LL;
        v14 = *(DirectUI::Element **)(a1 + 184);
        v15 = StrToID(L"eltTileArea");
        Descendent = DirectUI::Element::FindDescendent(v14, v15);
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56369454>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56369454>::GetImpl'::`2'::impl)
          && !Descendent )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v17 = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(a1 - 48));
        v18 = *(_DWORD *)(a1 + 172);
        *(_DWORD *)(a1 + 172) = v18 + 1;
        v19 = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(a1 + 168) = v19 + 1;
        Instance = COperationStatusTile::s_CreateInstance(
                     Descendent,
                     a2,
                     v19,
                     v18,
                     a3,
                     a4,
                     a6,
                     (a1 + 56) & -(__int64)(a1 != 48),
                     (struct CopyTileAnimationUtils::CAnimationCoordinator *)((a1 + 64) & -(__int64)(a1 != 48)),
                     (__int64)v17,
                     v24,
                     (void **)&punk);
        if ( Instance >= 0 )
        {
          Instance = 0;
          v20 = *(_QWORD *)(a1 + 104);
          if ( v20 != *(_QWORD *)(a1 + 120)
            || (Instance = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                             a1 + 96,
                             v20 + 1),
                Instance >= 0) )
          {
            v21 = *(_QWORD *)(a1 + 104);
            *(_QWORD *)(a1 + 104) = v21 + 1;
            v22 = (__int64 *)(*(_QWORD *)(a1 + 96) + 8 * v21);
            if ( v22 )
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(v22, (__int64 *)&punk);
          }
          if ( Instance >= 0 )
          {
            COperationStatusService::_ReserveEmptySlotsForPendingTilesRemoval((COperationStatusService *)(a1 - 48));
            Instance = COperationStatusServiceTimer::Set(*(COperationStatusServiceTimer **)(a1 + 200));
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD *))punk->lpVtbl->QueryInterface)(
                           punk,
                           a7,
                           a8);
              if ( Instance >= 0 )
                IUnknown_SetSite(punk, (IUnknown *)(a1 & -(__int64)(a1 != 48)));
            }
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&punk);
      }
    }
  }
  SetThreadDpiAwarenessContext(v28);
  return (unsigned int)Instance;
}
