/*
 * XREFs of _lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_16e39da7052e4c67737ceb9c18ac8be9___::Run
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUDisplayRegionInfo@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUhstring@winrt@@U12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBUhstring@winrt@@U12@@std@@PEAX@std@@@2@QEAU32@@Z
 *     ?_Throw_tree_length_error@std@@YAXXZ
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?GetDisplayRegionModelStatics@WindowingEnvironmentManager@@UEAAPEAUIDisplayRegionModelStatics@WindowingEnvironment@ApplicationModel@Internal@Windows@@XZ
 *     ?GetTargetDeviceName@WindowingEnvironmentConfig@@AEAAJPEAUHMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()(__int64 *a1)
{
  __int64 v1; // r13
  int v2; // eax
  _QWORD *v3; // r12
  int v4; // eax
  __int64 v5; // r15
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 *v8; // rbx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD **); // rdi
  _QWORD *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int128 v14; // xmm6
  __int64 v15; // xmm7_8
  unsigned __int64 v16; // r14
  WindowingEnvironmentManager *v17; // rcx
  __int64 (*v18)(void); // rax
  struct Windows::Internal::ApplicationModel::WindowingEnvironment::IDisplayRegionModelStatics *DisplayRegionModelStatics; // rdi
  __int64 (__fastcall *v20)(struct Windows::Internal::ApplicationModel::WindowingEnvironment::IDisplayRegionModelStatics *, _QWORD, _QWORD **); // r14
  _QWORD *v21; // rcx
  int v22; // eax
  _BYTE *v23; // rax
  __int64 v24; // rax
  int v25; // eax
  _DWORD *v26; // rdx
  int v27; // eax
  int v28; // eax
  WindowingEnvironmentConfig *v29; // rcx
  int v30; // eax
  int v31; // eax
  const char *v32; // r9
  _QWORD *v33; // rbx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  _DWORD *v36; // r8
  __int64 result; // rax
  __int64 v38; // rbx
  __int64 *v39; // rsi
  unsigned __int64 v40; // rdi
  unsigned int v41; // eax
  UINT32 v42; // edx
  HRESULT v43; // eax
  __int64 (__fastcall *v44)(__int64, __int64 *); // rdi
  int v45; // eax
  _QWORD *v46; // rcx
  int v47; // [rsp+20h] [rbp-278h]
  unsigned int v48; // [rsp+30h] [rbp-268h] BYREF
  unsigned int v49; // [rsp+34h] [rbp-264h] BYREF
  _QWORD *v50; // [rsp+38h] [rbp-260h] BYREF
  __int64 v51; // [rsp+40h] [rbp-258h] BYREF
  __int128 v52; // [rsp+50h] [rbp-248h] BYREF
  HMONITOR v53; // [rsp+60h] [rbp-238h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-230h] BYREF
  HSTRING string; // [rsp+80h] [rbp-218h] BYREF
  DISPLAYCONFIG_TARGET_DEVICE_NAME v56; // [rsp+90h] [rbp-208h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  try
  {
    v39 = a1;
    v16 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v1 = *a1;
    v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 80) + 32LL))(*(_QWORD *)(*a1 + 80));
    v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v38 + 48LL);
    v51 = 0LL;
    while ( 1 )
    {
      v2 = v44(v38, &v51);
      if ( v2 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          187LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v2,
          v47);
      }
      v48 = v16;
      v3 = (_QWORD *)v39[1];
      v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v3 + 24LL))(*v3, &v48);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          190LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v4,
          v47);
      }
      v5 = v1 + 104;
      v6 = *(__int64 **)(v1 + 104);
      v7 = (__int64 *)v6[1];
      *(_DWORD *)&hstringHeader.Reserved.Reserved2[12] = 0;
      v8 = v6;
      while ( *((_BYTE *)v7 + 25) == (_BYTE)v16 )
      {
        if ( *((_DWORD *)v7 + 7) < v48 )
        {
          v7 = (__int64 *)v7[2];
        }
        else
        {
          v8 = v7;
          v7 = (__int64 *)*v7;
        }
      }
      if ( v8 == v6 || *((_BYTE *)v8 + 25) != (_BYTE)v16 || v48 < *((_DWORD *)v8 + 7) )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 80) + 40LL))(*(_QWORD *)(v1 + 80));
        v10 = *(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v9 + 48LL);
        v11 = v50;
        v50 = (_QWORD *)v16;
        if ( v11 )
        {
          (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
        }
        v12 = v10(v9, &v50);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            195LL,
            (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
            (const char *)(unsigned int)v12,
            v47);
        }
        v49 = 0;
        v13 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(*v50 + 64LL))(v50, &v49);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            198LL,
            (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
            (const char *)(unsigned int)v13,
            v47);
        }
        hstringHeader.Reserved.Reserved1 = (PVOID)__PAIR64__(v48, v49);
        *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)v39[2];
        LOBYTE(string) = *(_DWORD *)v39[3] != 0;
        v14 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
        v15 = *(_OWORD *)&_mm_unpackhi_pd(
                            *(__m128d *)&hstringHeader.Reserved.Reserved2[8],
                            *(__m128d *)&hstringHeader.Reserved.Reserved2[8]);
        v16 = (unsigned int)string;
      }
      else
      {
        v14 = *((_OWORD *)v8 + 2);
        *(_OWORD *)&hstringHeader.Reserved.Reserved1 = v14;
        v15 = v8[6];
        v49 = *((_DWORD *)v8 + 14);
        v17 = *(WindowingEnvironmentManager **)(v1 + 80);
        v18 = *(__int64 (**)(void))(*(_QWORD *)v17 + 40LL);
        if ( (char *)v18 == (char *)WindowingEnvironmentManager::GetDisplayRegionModelStatics )
        {
          DisplayRegionModelStatics = WindowingEnvironmentManager::GetDisplayRegionModelStatics(v17);
        }
        else
        {
          DisplayRegionModelStatics = (struct Windows::Internal::ApplicationModel::WindowingEnvironment::IDisplayRegionModelStatics *)v18();
        }
        v20 = *(__int64 (__fastcall **)(struct Windows::Internal::ApplicationModel::WindowingEnvironment::IDisplayRegionModelStatics *, _QWORD, _QWORD **))(*(_QWORD *)DisplayRegionModelStatics + 56LL);
        v21 = v50;
        v50 = 0LL;
        if ( v21 )
        {
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v21 + 16LL))(v21, *v21);
        }
        v22 = v20(DisplayRegionModelStatics, LODWORD(hstringHeader.Reserved.Reserved1), &v50);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            205LL,
            (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
            (const char *)(unsigned int)v22,
            v47);
        }
        *(_QWORD *)&v52 = v8;
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,std::shared_ptr<BroadcastDVRActiveAppInfo>>>>,std::_Iterator_base0>::operator++(&v52);
        v23 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,DisplayRegionInfo>>>::_Extract(
                (_QWORD *)(v1 + 104),
                v8);
        std::_Deallocate<16,0>(v23, (const struct std::nothrow_t *)0x40);
        v16 = v49;
      }
      v24 = *v50;
      v52 = *(_OWORD *)v39[4];
      v25 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *))(v24 + 104))(v50, &v52);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          209LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v25,
          v47);
      }
      v26 = (_DWORD *)v39[3];
      LOBYTE(v26) = *v26 != 0;
      v27 = (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*v50 + 112LL))(v50, v26);
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          210LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v27,
          v47);
      }
      v53 = 0LL;
      v28 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(*(_QWORD *)*v3 + 40LL))(*v3, &v53);
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          213LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
          (const char *)(unsigned int)v28,
          v47);
      }
      memset_0(&v56, 0, sizeof(v56));
      if ( WindowingEnvironmentConfig::GetTargetDeviceName(v29, v53, &v56) < 0 )
      {
        break;
      }
      v38 = (__int64)v50;
      v39 = *(__int64 **)(*v50 + 168LL);
      v40 = -1LL;
      do
      {
        ++v40;
      }
      while ( v56.monitorDevicePath[v40] );
      if ( v40 > 0xFFFFFFFF )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
        __debugbreak();
      }
      v41 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v40);
      v42 = v41 - 1;
      if ( (unsigned int)v40 < v41 )
      {
        v42 = v40;
      }
      v43 = WindowsCreateStringReference(v56.monitorDevicePath, v42, &hstringHeader, &string);
      v44 = 0LL;
      if ( v43 >= 0 )
      {
        v45 = ((__int64 (__fastcall *)(__int64, HSTRING, _QWORD, _QWORD))v39)(v38, string, 0LL, 0LL);
        if ( v45 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            219LL,
            (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
            (const char *)(unsigned int)v45,
            v47);
        }
        break;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v43);
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v46 + 16LL))(v46, *v46);
    }
    v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v1 + 64) + 96LL))(*(_QWORD *)(v1 + 64), v50);
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        222LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v30,
        v47);
    }
    v31 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v51 + 56LL))(v51);
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        224LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v31,
        v47);
    }
    v33 = *(_QWORD **)v5;
    v34 = *(_QWORD **)(*(_QWORD *)v5 + 8LL);
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = (unsigned __int64)v34;
    v35 = v33;
    while ( !*((_BYTE *)v34 + 25) )
    {
      hstringHeader.Reserved.Reserved1 = v34;
      if ( *((_DWORD *)v34 + 7) < v48 )
      {
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 0;
        v34 = (_QWORD *)v34[2];
      }
      else
      {
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[8] = 1;
        v35 = v34;
        v34 = (_QWORD *)*v34;
      }
    }
    if ( *((_BYTE *)v35 + 25) || v48 < *((_DWORD *)v35 + 7) )
    {
      if ( *(_QWORD *)(v1 + 112) == 0x3FFFFFFFFFFFFFFLL )
      {
        std::_Throw_tree_length_error();
      }
      v52 = (unsigned __int64)(v1 + 104);
      v36 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
      v36[7] = v48;
      *((_OWORD *)v36 + 2) = v14;
      *((_QWORD *)v36 + 6) = v15;
      v36[14] = v16;
      *(_QWORD *)v36 = v33;
      *((_QWORD *)v36 + 1) = v33;
      *((_QWORD *)v36 + 2) = v33;
      *((_WORD *)v36 + 12) = 0;
      v52 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
      std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::hstring const,winrt::hstring>>>::_Insert_node(
        (_QWORD *)(v1 + 104),
        (__int64)&v52,
        (__int64)v36);
    }
    if ( v51 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    if ( v50 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v50 + 16LL))(v50);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE4,
                           (unsigned int)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
                           v32);
  }
  return result;
}
