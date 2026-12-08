/*
 * XREFs of ?Commit@VirtualDesktopGestureContext@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@H_N@Z
 * Callers:
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudToLocalSwitchViaPointer@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@IM_N@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     __std_minmax_element_4
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=23
__int64 __fastcall VirtualDesktopGestureContext::Commit(
        VirtualDesktopGestureContext *this,
        struct IVirtualDesktopGestureHandlerPrivate *a2,
        int a3,
        bool a4)
{
  int v7; // edx
  int v8; // r14d
  int **v9; // rax
  __m128i v10; // xmm1
  int v11; // ecx
  double v12; // xmm2_8
  int v13; // eax
  double v14; // xmm3_8
  int v15; // edx
  int v16; // eax
  double v17; // xmm4_8
  int v18; // eax
  unsigned int v19; // r15d
  bool v20; // zf
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rbx
  int v23; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdi
  int (__fastcall *v26)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)); // rbx
  __int64 (__fastcall **v27)(_QWORD, GUID *, __int64 *); // rax
  int v28; // eax
  __int64 *v29; // rcx
  int v30; // eax
  __int64 (__fastcall **v31)(__int64, GUID *, __int64 *); // rax
  int v32; // eax
  __int64 v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  __int64 (__fastcall **v36)(__int64, GUID *, _QWORD); // rax
  int v37; // eax
  __int64 *v38; // rcx
  __int64 (__fastcall **v39)(_QWORD, GUID *, __int64 *); // rax
  int v40; // eax
  __int64 v41; // rdx
  __int64 *v42; // rcx
  __int64 v43; // rax
  __int64 *v44; // rcx
  __int64 v45; // rcx
  __int64 (__fastcall **v46)(__int64, GUID *, _QWORD); // rax
  int v47; // eax
  __int64 (__fastcall **v48)(_QWORD, GUID *, __int64 *); // rax
  int v49; // eax
  __int64 v50; // rdx
  __int64 *v51; // rcx
  __int64 (__fastcall **v52)(_QWORD, GUID *, __int64 *); // rax
  int v53; // eax
  __int64 v54; // rdx
  int v55; // eax
  __int64 v56; // rcx
  __int64 (__fastcall **v57)(__int64, GUID *, _QWORD); // rax
  int v58; // eax
  __int64 (__fastcall **v59)(_QWORD, GUID *, __int128 *); // rax
  int v60; // eax
  __int64 v61; // rdx
  VirtualDesktopGestureWindow **v62; // rbx
  VirtualDesktopGestureWindow **v63; // r15
  int v64; // eax
  unsigned int v65; // edi
  __int64 (__fastcall ***v67)(__int64, GUID *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  __int64 v68; // [rsp+38h] [rbp-71h] BYREF
  __int64 v69; // [rsp+40h] [rbp-69h] BYREF
  __int64 v70; // [rsp+48h] [rbp-61h] BYREF
  __int64 (__fastcall ***v71)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-59h] BYREF
  __int64 v72; // [rsp+58h] [rbp-51h] BYREF
  __int64 (__fastcall ***v73)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-49h] BYREF
  __int64 (__fastcall ***v74)(_QWORD, GUID *, __int128 *); // [rsp+68h] [rbp-41h] BYREF
  __int64 (__fastcall ***v75)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp-39h] BYREF
  __int64 v76; // [rsp+78h] [rbp-31h] BYREF
  __int128 v77; // [rsp+80h] [rbp-29h] BYREF
  int v78; // [rsp+90h] [rbp-19h] BYREF
  int v79; // [rsp+94h] [rbp-15h] BYREF
  int v80; // [rsp+98h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v81; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v82; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v7 = -a3;
  if ( !*((_BYTE *)this + 74) )
  {
    v7 = a3;
  }
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v7);
  v8 = 0;
  v9 = (int **)_std_minmax_element_4(&v82, (const __m128i *)this + 7, (const __m128i *)((char *)this + 172), 1u);
  v10 = *(__m128i *)v9;
  v11 = **v9;
  v12 = (double)*((int *)this + 14);
  v13 = -v11;
  if ( v11 > 0 )
  {
    v13 = v11;
  }
  v14 = (double)v13 * 1000.0 / v12;
  v15 = *(_DWORD *)_mm_srli_si128(v10, 8).m128i_i32[0];
  v16 = -v15;
  if ( v15 > 0 )
  {
    v16 = v15;
  }
  v17 = (double)v16 * 1000.0 / v12;
  v18 = *((_DWORD *)this + 16);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT((float)v18 / (float)*((int *)this + 14)) & _xmm) > 0.25 )
  {
    goto LABEL_14;
  }
  if ( v14 >= 0.2 && v11 < 0 && v18 < 0 )
  {
    goto LABEL_15;
  }
  if ( v17 >= 0.2 && v15 > 0 && v18 > 0 )
  {
LABEL_14:
    if ( v18 >= 0 )
    {
      v19 = 3;
      v20 = *((_BYTE *)this + 70) == 0;
LABEL_17:
      if ( v20 )
      {
        goto LABEL_79;
      }
      v75 = 0LL;
      v21 = *(_QWORD *)this;
      v22 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(**(_QWORD **)this + 48LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      v23 = v22(v21, &v75);
      v24 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1502LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v23);
LABEL_88:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
        return v24;
      }
      v67 = 0LL;
      v25 = *(_QWORD *)this;
      v26 = *(int (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD, __int64 (__fastcall ****)(__int64, GUID *, __int64 *)))(**(_QWORD **)this + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      if ( v26(v25, v75, v19, &v67) < 0 )
      {
        goto LABEL_78;
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudToLocalSwitchViaPointer>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudToLocalSwitchViaPointer>::GetImpl'::`2'::impl) )
      {
        v68 = 0LL;
        v27 = *v75;
        v68 = 0LL;
        v28 = (*v27)(v75, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v68);
        v24 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1510LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v28);
LABEL_24:
          v29 = &v68;
LABEL_87:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v29);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
          goto LABEL_88;
        }
        v79 = 0;
        v30 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v68 + 56LL))(v68, &v79);
        if ( v30 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1512LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v30);
        }
        v69 = 0LL;
        v31 = *v67;
        v69 = 0LL;
        v32 = (*v31)((__int64)v67, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v69);
        v24 = v32;
        if ( v32 < 0 )
        {
          v33 = 1515LL;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v33,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v32);
LABEL_30:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v69);
          goto LABEL_24;
        }
        v78 = 0;
        v34 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v69 + 56LL))(v69, &v78);
        if ( v34 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1517LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v34);
        }
        if ( v78 && *((_QWORD *)this + 6) )
        {
          v71 = 0LL;
          v35 = *(_QWORD *)this;
          v36 = **(__int64 (__fastcall ****)(__int64, GUID *, _QWORD))this;
          v71 = 0LL;
          v37 = (*v36)(v35, &GUID_53f5ca0b_158f_4124_900c_057158060b27, &v71);
          v24 = v37;
          if ( v37 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1527LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
              (const char *)(unsigned int)v37);
LABEL_37:
            v38 = (__int64 *)&v71;
LABEL_38:
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v38);
            goto LABEL_30;
          }
          v72 = 0LL;
          v39 = *v71;
          v72 = 0LL;
          v40 = (*v39)(v71, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v72);
          v24 = v40;
          if ( v40 < 0 )
          {
            v41 = 1529LL;
LABEL_41:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v41,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
              (const char *)(unsigned int)v40);
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v72);
            goto LABEL_37;
          }
          (*(void (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*(_QWORD *)v72 + 328LL))(
            v72,
            v67);
          v82 = 0LL;
          v40 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(__int64, GUID *, __int64 *), __int128 *))(*v67)[4])(
                  v67,
                  &v82);
          v24 = v40;
          if ( v40 < 0 )
          {
            v41 = 1533LL;
            goto LABEL_41;
          }
          v42 = (__int64 *)*((_QWORD *)this + 6);
          v43 = *v42;
          v77 = v82;
          v40 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(v43 + 88))(v42, &v77, 0LL);
          v24 = v40;
          if ( v40 < 0 )
          {
            v41 = 1534LL;
            goto LABEL_41;
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v72);
          v44 = (__int64 *)&v71;
          goto LABEL_57;
        }
        v45 = *(_QWORD *)this;
        if ( !v79 )
        {
          v32 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*(_QWORD *)v45 + 72LL))(
                  v45,
                  v67);
          v24 = v32;
          if ( v32 < 0 )
          {
            v33 = 1547LL;
            goto LABEL_29;
          }
          goto LABEL_58;
        }
        v73 = 0LL;
        v46 = *(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v45;
        v73 = 0LL;
        v47 = (*v46)(v45, &GUID_53f5ca0b_158f_4124_900c_057158060b27, &v73);
        v24 = v47;
        if ( v47 >= 0 )
        {
          v76 = 0LL;
          v48 = *v73;
          v76 = 0LL;
          v49 = (*v48)(v73, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v76);
          v24 = v49;
          if ( v49 >= 0 )
          {
            v49 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v76 + 336LL))(
                    v76,
                    (__int64)v67,
                    2LL);
            v24 = v49;
            if ( v49 >= 0 )
            {
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v76);
              v44 = (__int64 *)&v73;
LABEL_57:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v44);
LABEL_58:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v69);
              v51 = &v68;
              goto LABEL_76;
            }
            v50 = 1543LL;
          }
          else
          {
            v50 = 1542LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v50,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v49);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v76);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1540LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v47);
        }
        v38 = (__int64 *)&v73;
        goto LABEL_38;
      }
      v70 = 0LL;
      v52 = *v75;
      v70 = 0LL;
      v53 = (*v52)(v75, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v70);
      v24 = v53;
      if ( v53 < 0 )
      {
        v54 = 1553LL;
LABEL_85:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v54,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v53);
        goto LABEL_86;
      }
      v80 = 0;
      v55 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v70 + 56LL))(v70, &v80);
      if ( v55 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1555LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v55);
      }
      v56 = *(_QWORD *)this;
      if ( v80 )
      {
        v74 = 0LL;
        v57 = *(__int64 (__fastcall ***)(__int64, GUID *, _QWORD))v56;
        v74 = 0LL;
        v58 = (*v57)(v56, &GUID_53f5ca0b_158f_4124_900c_057158060b27, &v74);
        v24 = v58;
        if ( v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1560LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v58);
LABEL_68:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
LABEL_86:
          v29 = &v70;
          goto LABEL_87;
        }
        *(_QWORD *)&v77 = 0LL;
        v59 = *v74;
        *(_QWORD *)&v77 = 0LL;
        v60 = (*v59)(v74, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v77);
        v24 = v60;
        if ( v60 < 0 )
        {
          v61 = 1562LL;
LABEL_71:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v61,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)v60);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v77);
          goto LABEL_68;
        }
        v60 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v77 + 336LL))(v77, (__int64)v67, 2LL);
        v24 = v60;
        if ( v60 < 0 )
        {
          v61 = 1563LL;
          goto LABEL_71;
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v77);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v74);
      }
      else
      {
        v53 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(__int64, GUID *, __int64 *)))(*(_QWORD *)v56 + 72LL))(
                v56,
                v67);
        v24 = v53;
        if ( v53 < 0 )
        {
          v54 = 1567LL;
          goto LABEL_85;
        }
      }
      v51 = &v70;
LABEL_76:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v51);
      v8 = 1;
      if ( v19 == 4 )
      {
        v8 = -1;
      }
LABEL_78:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v67);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      goto LABEL_79;
    }
LABEL_15:
    v19 = 4;
    v20 = *((_BYTE *)this + 71) == 0;
    goto LABEL_17;
  }
LABEL_79:
  *(_QWORD *)&v77 = *((_QWORD *)this + 1);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v77);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v81, (__int64 *)&v77, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v77);
  v62 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 10);
  v63 = &v62[*((_QWORD *)this + 11)];
  while ( v62 != v63 )
  {
    v64 = VirtualDesktopGestureWindow::Commit(*v62, a2, *((_DWORD *)this + 47), (float)v8, a4);
    v65 = v64;
    if ( v64 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1591LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
        (const char *)(unsigned int)v64);
      goto LABEL_91;
    }
    ++v62;
  }
  v65 = 0;
LABEL_91:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v81);
  return v65;
}
