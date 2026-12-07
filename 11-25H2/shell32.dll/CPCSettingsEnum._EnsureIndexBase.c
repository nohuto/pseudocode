/*
 * XREFs of ?_EnsureIndexBase@CPCSettingsEnum@@AEAAJW4IndexOption@1@I@Z
 * Callers:
 *     ?GetAt@CPCSettingsEnum@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?GetCount@CPCSettingsEnum@@UEAAJPEAI@Z
 *     ?Next@CPCSettingsEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ
 *     ?_GetItemFilterState@CPCSettingsEnum@@AEAAJPEAUIItem@@PEA_N@Z
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPCSettingsEnum::_EnsureIndexBase(__int64 a1, int a2, unsigned int a3)
{
  int ItemFilterState; // ebx
  unsigned int v7; // ebp
  unsigned int *v8; // r14
  struct IItem *v9; // r15
  unsigned int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD, GUID *, __int64 *); // rbx
  __int64 *v13; // rax
  bool v15; // [rsp+30h] [rbp-58h] BYREF
  _DWORD *v16; // [rsp+38h] [rbp-50h]
  struct IItem *v17; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-40h] BYREF

  ItemFilterState = CPCSettingsEnum::_EnsureCollection((CPCSettingsEnum *)a1);
  if ( ItemFilterState >= 0 )
  {
    v18 = 0;
    ItemFilterState = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 80) + 48LL))(
                        *(_QWORD *)(a1 + 80),
                        &v18);
    if ( ItemFilterState >= 0 )
    {
      v7 = *(_DWORD *)(a1 + 104);
      if ( a2 )
      {
        if ( a3 < v7 )
        {
          return (unsigned int)ItemFilterState;
        }
        v17 = (struct IItem *)(a1 + 112);
        v8 = (unsigned int *)(a1 + 116);
        v16 = (_DWORD *)(a1 + 112);
      }
      else
      {
        v8 = (unsigned int *)(a1 + 116);
        v16 = (_DWORD *)(a1 + 112);
        v17 = (struct IItem *)(a1 + 112);
        if ( *(_DWORD *)(a1 + 112) == *(_DWORD *)(a1 + 116) )
        {
          return (unsigned int)ItemFilterState;
        }
      }
      v9 = v17;
      do
      {
        v10 = *v8;
        if ( *v8 >= *(_DWORD *)v9 || a2 && a3 < v7 )
        {
          break;
        }
        v17 = 0LL;
        v11 = *(_QWORD *)(a1 + 80);
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 56LL);
        v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IItem>>((__int64 *)&v17);
        ItemFilterState = v12(v11, v18, *v8, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, v13);
        if ( ItemFilterState >= 0 )
        {
          v15 = 0;
          ItemFilterState = CPCSettingsEnum::_GetItemFilterState((CPCSettingsEnum *)a1, v17, &v15);
          if ( ItemFilterState >= 0 && !v15 )
          {
            if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add(a1 + 96, v8) )
            {
              ItemFilterState = 0;
              ++v7;
            }
            else
            {
              ItemFilterState = -2147024882;
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        v10 = ++*v8;
      }
      while ( ItemFilterState >= 0 );
      if ( ItemFilterState >= 0 )
      {
        if ( a2 )
        {
          if ( a3 >= v7 )
          {
            return (unsigned int)-2147024809;
          }
        }
        else if ( *v16 != v10 )
        {
          return (unsigned int)-2147024809;
        }
        return 0;
      }
    }
  }
  return (unsigned int)ItemFilterState;
}
