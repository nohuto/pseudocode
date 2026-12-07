/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z
 *     ?ActionSourceWithDataObjectAndDetails_@ActionSourceTelemetry@FileExplorerTelemetryCommon@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@2@@Z
 *     ?ActionSourceWithDataObjectAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIDataObject@@AEAVActionDetails@FileExplorerTelemetryCommon@@@Z
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SA_NE_K@Z
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     DSA_Create
 *     HDXA_Destroy
 *     HDXA_FindByCommand
 *     HDXA_LetHandlerProcessCommandEx
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSDropTarget::_DragDropMenu(
        CFSDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4,
        HMENU hMenu,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int x; // ebx
  int v10; // edi
  unsigned int v11; // esi
  unsigned int MenuDefaultItem; // r14d
  struct _DSA *v13; // rax
  CFSDropTarget *v14; // rcx
  _QWORD *v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  _DWORD *i; // rax
  wchar_t *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // eax
  _DWORD *v25; // rcx
  __int64 v27; // [rsp+20h] [rbp-E0h]
  struct _DSA *hdsa; // [rsp+40h] [rbp-C0h]
  _QWORD Src[5]; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+88h] [rbp-78h]
  __int128 v32; // [rsp+8Ch] [rbp-74h]
  __int128 v33; // [rsp+9Ch] [rbp-64h]
  __int128 v34; // [rsp+ACh] [rbp-54h]
  __int64 v35; // [rsp+BCh] [rbp-44h]
  int v36; // [rsp+C4h] [rbp-3Ch]
  struct _POINTL v37; // [rsp+D0h] [rbp-30h] BYREF
  void **v38; // [rsp+E0h] [rbp-20h] BYREF
  int v39; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v40[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v41; // [rsp+18Ch] [rbp+8Ch]
  int v42; // [rsp+194h] [rbp+94h]
  __int16 v43; // [rsp+198h] [rbp+98h]
  char v44; // [rsp+19Ah] [rbp+9Ah]
  HMENU v45; // [rsp+1A0h] [rbp+A0h]
  unsigned int v46; // [rsp+1A8h] [rbp+A8h]
  __int64 v47; // [rsp+1B0h] [rbp+B0h] BYREF
  int v48; // [rsp+1B8h] [rbp+B8h]

  x = a3.x;
  v37 = a3;
  v10 = -2147024882;
  v11 = 0;
  if ( !hMenu )
  {
    goto LABEL_50;
  }
  MenuDefaultItem = 0;
  v13 = DSA_Create(40, 4);
  hdsa = v13;
  if ( v13 )
  {
    v10 = CFSDropTarget::_PopulateDragDropMenu(this, (__int64)hMenu, v13, 0);
    if ( v10 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v14, hMenu, a2);
      v10 = 1;
      if ( (*((_BYTE *)this + 60) & 1) != 0 || (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        v15 = (_QWORD *)((char *)this + 48);
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        if ( *((_QWORD *)this + 6) )
        {
          SetForegroundWindow(*((HWND *)this + 6));
        }
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        v15 = (_QWORD *)((char *)this + 48);
        LODWORD(v27) = 0;
        MenuDefaultItem = SHTrackPopupMenu(
                            (__int64)hMenu,
                            258LL,
                            x,
                            (unsigned int)v37.y,
                            v27,
                            *((_QWORD *)this + 6),
                            0LL);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v39 = 0;
        v41 = 0LL;
        v42 = 0;
        v43 = 0;
        v44 = 0;
        v40[0] = 0;
        v38 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v45 = hMenu;
        v46 = MenuDefaultItem;
        v47 = 0LL;
        v48 = -1;
        if ( MenuDefaultItem - 4096 > 0x6FFF )
        {
          if ( MenuDefaultItem )
          {
            for ( i = dword_1806AB4F0; i != (_DWORD *)&unk_1806AB530; i += 2 )
            {
              if ( MenuDefaultItem == *i )
              {
                v11 = i[1];
                switch ( v11 )
                {
                  case 1u:
                    v20 = L"copyto";
                    goto LABEL_27;
                  case 2u:
                    v20 = L"moveto";
                    goto LABEL_27;
                  case 4u:
                    v20 = L"pastelink";
                    goto LABEL_27;
                }
                break;
              }
            }
            v20 = (wchar_t *)&pszStart;
LABEL_27:
            StringCchCopyW((char *)v40, 80LL, (char *)v20);
          }
        }
        else
        {
          v37 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          if ( (int)HDXA_FindByCommand(
                      hdsa,
                      MenuDefaultItem - 4096,
                      (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
                      &v37) >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(&v47, *(_QWORD *)&v37);
            v48 = MenuDefaultItem - 4096;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) )
        {
          if ( FileExplorerTelemetryCommon::ActionSourceTelemetry::IsEnabled(v16) )
          {
            wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::get(
              v17,
              (void (__cdecl *)())_lambda_7a7100d27aa0e39b805394f2791253b4_::_lambda_invoker_cdecl_);
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithDataObjectAndDetails_(
              v18,
              98,
              *((struct IUnknown **)this + 1),
              *((_QWORD *)this + 8),
              (struct FileExplorerTelemetryCommon::ActionDetails *)&v38);
          }
        }
        else if ( FileExplorerTelemetry::IsEnabled(v16) )
        {
          wil::details::static_lazy<FileExplorerTelemetry>::get(
            v21,
            (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
          FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails_(
            v22,
            98,
            *((IUnknown **)this + 1),
            *((_QWORD *)this + 8),
            (FileExplorerTelemetryDesktop *)&v38);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v47);
      }
      if ( MenuDefaultItem )
      {
        if ( MenuDefaultItem - 4096 > 0x6FFF )
        {
          v24 = 0;
          v25 = dword_1806AB4F0;
          while ( (unsigned __int64)v24 < 8 )
          {
            if ( MenuDefaultItem == *v25 )
            {
              v11 = dword_1806AB4F0[2 * v24 + 1];
              goto LABEL_47;
            }
            ++v24;
            v25 += 2;
          }
          goto LABEL_47;
        }
        Src[0] = 104LL;
        v23 = 0;
        Src[1] = *v15;
        Src[2] = (unsigned __int16)(MenuDefaultItem - 4096);
        Src[3] = 0LL;
        Src[4] = 0LL;
        v31 = 1;
        v32 = 0LL;
        v33 = 0LL;
        v34 = 0LL;
        v35 = 0LL;
        v36 = 0;
        if ( (*((_BYTE *)this + 56) & 4) != 0 )
        {
          v23 = 0x10000000;
          HIDWORD(Src[0]) = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
        {
          HIDWORD(Src[0]) = v23 | 0x40000000;
        }
        HDXA_LetHandlerProcessCommandEx(hdsa, Src, 0LL, 0LL);
      }
      v10 = 0;
    }
LABEL_47:
    v13 = hdsa;
  }
  HDXA_Destroy(v13);
  if ( v10 >= 0 )
  {
    *a7 = MenuDefaultItem;
  }
LABEL_50:
  *a4 = v11;
  return (unsigned int)v10;
}
