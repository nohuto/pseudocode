/*
 * XREFs of ?BuildFromRectFs@CRectanglesShape@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@I@Z
 * Callers:
 *     ?BuildFromRectFs@CShape@@SAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IPEAPEAV1@@Z
 *     ?ProcessSetDirtyRect@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_SETDIRTYRECT@@PEBXI@Z
 * Callees:
 *     ??$?9VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@YA_NAEBV?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@0@$$T@Z
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ??0?$com_ptr_t@VCCompositionSurfaceInfo@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCCompositionSurfaceInfo@@@Z
 *     ??1?$com_ptr_t@VCMILCOMWeakRef@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCResourceDeleter@@@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

detail::liberal_expansion_policy *__fastcall CRectanglesShape::BuildFromRectFs(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned int a3)
{
  _QWORD *v3; // rdi
  unsigned __int64 v4; // rsi
  detail::liberal_expansion_policy *v5; // rcx
  unsigned __int64 v6; // r15
  __int64 v7; // rax
  __int64 *v8; // rbx
  __int64 (__fastcall *v9)(CResource *); // rax
  unsigned __int64 v10; // r12
  CResourceWeakRef *v11; // r9
  __int64 v12; // rdx
  char *v13; // r13
  detail::liberal_expansion_policy *v14; // r14
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r10
  unsigned __int64 v18; // r8
  char *v19; // rsi
  __int64 v20; // rax
  unsigned __int64 v21; // rdx
  char *v22; // r11
  __int128 v23; // xmm0
  detail::liberal_expansion_policy *v24; // xmm1_8
  _OWORD *v25; // rbx
  detail::liberal_expansion_policy *result; // rax
  __int128 v27; // xmm0
  unsigned __int64 v28; // r13
  unsigned __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // r8
  const void *v32; // rdx
  void *v33; // rcx
  _QWORD *v34; // rdx
  char *v35; // r13
  char *v36; // rax
  __int128 v37; // [rsp+20h] [rbp-39h] BYREF
  detail::liberal_expansion_policy *v38; // [rsp+30h] [rbp-29h]
  __int128 v39; // [rsp+40h] [rbp-19h]
  detail::liberal_expansion_policy *v40; // [rsp+50h] [rbp-9h]
  __int128 v41; // [rsp+60h] [rbp+7h] BYREF
  __int64 v42; // [rsp+70h] [rbp+17h]
  CResourceWeakRef *v44; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = a1;
  v4 = a3;
  v5 = (detail::liberal_expansion_policy *)a1[3];
  v6 = a2;
  v7 = ((__int64)v5 - v3[2]) >> 4;
  if ( v7 )
  {
    v5 = (detail::liberal_expansion_policy *)((char *)v5 - 16 * v7);
    v3[3] = v5;
  }
  v8 = (__int64 *)v3[7];
  if ( v8 )
  {
    v9 = *(__int64 (__fastcall **)(CResource *))(*v8 + 16);
    if ( v9 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease )
    {
      wil::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>::com_ptr_t<CCompositionSurfaceInfo,wil::err_returncode_policy>(
        (__int64 *)&v44,
        v8[2]);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v44, 0LL) )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)v44 + 16));
      }
      CMILRefCountBaseT<IUnknownWeakRefSource,CResourceDeleter>::InternalRelease((__int64)v8);
      if ( wil::operator!=<CDesktopTree,wil::err_returncode_policy>(&v44, 0LL) )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v44 + 16));
      }
      wil::com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>::~com_ptr_t<CMILCOMWeakRef,wil::err_returncode_policy>(&v44);
    }
    else
    {
      v9((CResource *)v3[7]);
    }
    v3[7] = 0LL;
  }
  v10 = v4;
  if ( !v6 && (_DWORD)v4 )
  {
LABEL_36:
    ((void (__fastcall *)(detail::liberal_expansion_policy *, unsigned __int64))`gsl::details::get_terminate_handler'::`2'::handler)(
      v5,
      a2);
    __debugbreak();
  }
  v11 = (CResourceWeakRef *)v3[2];
  v12 = v3[4];
  v13 = (char *)v3[3];
  v14 = (detail::liberal_expansion_policy *)(v6 + 16 * v4);
  v15 = (v13 - (char *)v11) >> 4;
  *(_QWORD *)&v39 = v6;
  *((_QWORD *)&v39 + 1) = v14;
  v40 = (detail::liberal_expansion_policy *)v6;
  v44 = v11;
  if ( (v12 - (__int64)v13) >> 4 < v4 )
  {
    v28 = (v13 - (char *)v11) >> 4;
    if ( v4 + v28 < v28 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
      goto LABEL_42;
    }
    v29 = detail::liberal_expansion_policy::expand(v5, (v12 - (__int64)v11) >> 4, v4 + v28);
    *(_QWORD *)&v37 = operator new[](saturated_mul(v29, 0x10uLL));
    *((_QWORD *)&v37 + 1) = v28;
    v30 = v37;
    v31 = a1[3];
    v32 = (const void *)a1[2];
    v38 = 0LL;
    v41 = v37;
    v42 = 0LL;
    std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
      (__int64)&v37,
      v32,
      v31,
      &v41);
    v33 = 0LL;
    v34 = (_QWORD *)a1[2];
    a1[2] = v30;
    v3 = a1;
    if ( v34 != a1 + 5 )
    {
      v33 = v34;
    }
    operator delete(v33);
    v11 = (CResourceWeakRef *)a1[2];
    v13 = (char *)v11 + 16 * v28;
    v44 = v11;
    a1[4] = (char *)v11 + 16 * v29;
    a1[3] = v13;
  }
  v16 = (v13 - (char *)v11) >> 4;
  v17 = 16 * v16;
  v18 = v16 - v15;
  v19 = (char *)v11 + 16 * v16;
  if ( v10 && !v19 )
  {
    goto LABEL_24;
  }
  v20 = ((v13 - (char *)v11) >> 4) - v15;
  v21 = v10;
  if ( v10 < v18 )
  {
    v20 = v10;
  }
  v22 = &v13[-16 * v20];
  if ( v13 != v22 )
  {
    v35 = v13 - 16;
    v36 = &v19[16 * v10];
    if ( v19 )
    {
      while ( v21 )
      {
        --v21;
        v36 -= 16;
        if ( v21 >= v10 )
        {
          break;
        }
        *(_OWORD *)v36 = *(_OWORD *)v35;
        if ( v35 == v22 )
        {
          goto LABEL_18;
        }
        v35 -= 16;
      }
    }
    goto LABEL_24;
  }
LABEL_18:
  if ( v18 > v10 )
  {
    if ( !v16 )
    {
      goto LABEL_22;
    }
    if ( !v11 )
    {
      goto LABEL_24;
    }
    if ( v16 >= 0 )
    {
LABEL_22:
      if ( (__int64)(16 * (v16 - v10) - 16 * v15) >> 4 <= 0 )
      {
        if ( (__int64)(16 * (v16 - v10) - 16 * v15) >> 4 < 0 )
        {
          goto LABEL_24;
        }
        goto LABEL_25;
      }
      if ( v16 >= (unsigned __int64)((__int64)(16 * (v16 - v10) - 16 * v15) >> 4) )
      {
LABEL_25:
        memmove_0(
          (char *)v11 + v17 - (16 * (v16 - v10) - 16 * v15),
          (char *)v11 + 16 * v15,
          16 * (v16 - v10) - 16 * v15);
        v11 = v44;
        goto LABEL_26;
      }
LABEL_24:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_42:
    if ( v16 )
    {
      goto LABEL_24;
    }
    goto LABEL_22;
  }
LABEL_26:
  v23 = v39;
  v24 = v40;
  v3[3] += 16 * v10;
  v37 = v23;
  v5 = (detail::liberal_expansion_policy *)*((_QWORD *)&v23 + 1);
  a2 = v23;
  v38 = v24;
  v25 = (_OWORD *)((char *)v11 + 16 * v15);
  for ( result = v24; ; result = (detail::liberal_expansion_policy *)((char *)result + 16) )
  {
    if ( v5 != v14 || a2 != v6 )
    {
      goto LABEL_36;
    }
    if ( result == v14 )
    {
      break;
    }
    if ( !a2 || !v5 || a2 > (unsigned __int64)result || result >= v5 )
    {
      goto LABEL_36;
    }
    v27 = *(_OWORD *)result;
    *v25++ = v27;
  }
  return result;
}
