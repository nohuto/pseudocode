/*
 * XREFs of ?_GetMonitorObjectArray@CApplicationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@@@PEAPEAUIObjectArray@@PEA_N@Z
 * Callers:
 *     ?_PerformDesktopActivationCallouts@CApplicationManager@@AEAAXPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CEnumerableObjectCollection@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationManager::_GetMonitorObjectArray(
        CApplicationManager *this,
        _QWORD *a2,
        struct IObjectArray **a3,
        _BYTE *a4)
{
  int SingleMonitorObjectArray; // edi
  char *v9; // rax
  CEnumerableObjectCollection *v10; // rbx
  HRESULT (__fastcall *v11)(CEnumerableObjectCollection *, const struct _GUID *, void **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *); // rax
  unsigned __int64 i; // rbx
  struct IUnknown *v15; // rdx
  CEnumerableObjectCollection *v16; // rcx
  CEnumerableObjectCollection *v18[2]; // [rsp+20h] [rbp-10h] BYREF
  char *v19; // [rsp+80h] [rbp+50h] BYREF
  int v20; // [rsp+88h] [rbp+58h] BYREF

  *a4 = 0;
  *a3 = 0LL;
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  v18[0] = 0LL;
  SingleMonitorObjectArray = -2147024882;
  v9 = (char *)operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = (CEnumerableObjectCollection *)v9;
  v19 = v9;
  if ( v9 )
  {
    *(_QWORD *)v9 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
    *((_QWORD *)v9 + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
    *((_QWORD *)v9 + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
    *((_DWORD *)v9 + 6) = 1;
    *(_QWORD *)(v9 + 28) = 4LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    v11 = **(HRESULT (__fastcall ***)(CEnumerableObjectCollection *, const struct _GUID *, void **))v9;
    v12 = v11 == CEnumerableObjectCollection::QueryInterface
        ? CEnumerableObjectCollection::QueryInterface(v10, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)v18)
        : v11(v10, &GUID_5632b1a4_e38a_400a_928a_d4cd63230295, (void **)v18);
    SingleMonitorObjectArray = v12;
    v13 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v10 + 16LL);
    if ( v13 == CEnumerableObjectCollection::Release )
    {
      CEnumerableObjectCollection::Release(v10);
    }
    else
    {
      v13(v10);
    }
    if ( SingleMonitorObjectArray >= 0 )
    {
      for ( i = 0LL; i < a2[1]; ++i )
      {
        LODWORD(v19) = 0;
        (*(void (__fastcall **)(_QWORD, char **))(**(_QWORD **)(*a2 + 8 * i) + 48LL))(*(_QWORD *)(*a2 + 8 * i), &v19);
        if ( (_DWORD)v19 )
        {
          v15 = *(struct IUnknown **)(*a2 + 8 * i);
          if ( *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v18[0] + 40LL) == CEnumerableObjectCollection::AddObject )
          {
            CEnumerableObjectCollection::AddObject(v18[0], v15);
          }
          else
          {
            (*(void (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v18[0] + 40LL))(
              v18[0],
              v15);
          }
        }
      }
      v20 = 0;
      (*(void (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)v18[0] + 24LL))(v18[0], &v20);
      if ( v20 )
      {
        SingleMonitorObjectArray = (**(__int64 (__fastcall ***)(CEnumerableObjectCollection *, GUID *, struct IObjectArray **))v18[0])(
                                     v18[0],
                                     &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                                     a3);
      }
      else
      {
        *a4 = 1;
        SingleMonitorObjectArray = CApplicationManager::_GetSingleMonitorObjectArray(this, 0LL, a3);
      }
    }
  }
  v16 = v18[0];
  if ( v18[0] )
  {
    v18[0] = 0LL;
    (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)SingleMonitorObjectArray;
}
