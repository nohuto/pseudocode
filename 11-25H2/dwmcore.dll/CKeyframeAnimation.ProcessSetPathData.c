/*
 * XREFs of ?ProcessSetPathData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETPATHDATA@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@?$vector@V?$ComPtr@VCPathData@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@VCPathData@@@WRL@Microsoft@@QEAV234@$$QEAV234@@Z
 *     ??$_Reallocate@$0A@@?$vector@V?$ComPtr@VCPathData@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCPathData@@@WRL@Microsoft@@@std@@@std@@AEAAXAEA_K@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILCOMBaseT@UID2D1GeometrySink@@U1@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CKeyframeAnimation::ProcessSetPathData(
        CKeyframeAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_KEYFRAMEANIMATION_SETPATHDATA *a3,
        unsigned int *a4,
        unsigned int a5)
{
  unsigned int *v6; // r14
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rdx
  CPolygonBuilder ***v10; // rdi
  CPolygonBuilder **v11; // r8
  unsigned __int64 v12; // rax
  __int64 i; // r15
  unsigned int v14; // edx
  __int64 v15; // rax
  DWORD v16; // r9d
  unsigned int v17; // ebx
  __int64 v19; // rbx
  __int64 v20; // rcx
  bool (__fastcall *v21)(__int64, int); // rax
  char v22; // al
  CSharedSectionBase *v23; // rcx
  __int64 v24; // r14
  void *v25; // rbx
  CPolygonBuilder *v26; // rax
  CPathData *v27; // rbx
  CPolygonBuilder **v28; // rdx
  __int64 (__fastcall *v29)(CPathData *); // rax
  unsigned int v30; // [rsp+20h] [rbp-40h]
  CPolygonBuilder *v31[2]; // [rsp+30h] [rbp-30h] BYREF
  __int128 v32; // [rsp+40h] [rbp-20h] BYREF
  __int128 v33; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int *v35; // [rsp+B8h] [rbp+58h]

  v35 = a4;
  v6 = a4;
  v8 = a5 / 0xCuLL;
  if ( *((_DWORD *)a3 + 3)
    && !(a5 % 0xCuLL)
    && v8
    && (v9 = *((unsigned int *)a3 + 3),
        v10 = (CPolygonBuilder ***)((char *)this + 424),
        v11 = (CPolygonBuilder **)*((_QWORD *)this + 54),
        v8 + (((__int64)v11 - *((_QWORD *)this + 53)) >> 3) <= v9)
    && (*((_BYTE *)a3 + 8) != 0) != (*v10 == v11) )
  {
    if ( *v10 == v11 )
    {
      v12 = (__int64)(*((_QWORD *)this + 55) - *((_QWORD *)this + 53)) >> 3;
      v34 = *((unsigned int *)a3 + 3);
      if ( v9 > v12 )
      {
        std::vector<Microsoft::WRL::ComPtr<CPathData>>::_Reallocate<0>(v10, &v34);
      }
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v8 )
      {
        return 0;
      }
      v14 = v6[3 * i];
      if ( !v14
        || v14 >= *((_DWORD *)a2 + 7)
        || (v15 = *((_QWORD *)a2 + 5), !*(_DWORD *)(*((_DWORD *)a2 + 6) * v14 + v15))
        || (v19 = v15 + *((_DWORD *)a2 + 6) * v14, (v20 = *(_QWORD *)(v19 + 8)) == 0)
        || ((v21 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v20 + 64LL), v21 != CKeyframeAnimation::IsOfType)
          ? (v21 != CVisual::IsOfType
           ? (v21 != CSharedSection::IsOfType
            ? (v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v21)(v20, 155LL, 155LL))
            : (v22 = CSharedSection::IsOfType(v20, 155)))
           : (v22 = CVisual::IsOfType(v20, 155)))
          : (v22 = CKeyframeAnimation::IsOfType(v20, 155)),
            !v22 || (v23 = *(CSharedSectionBase **)(v19 + 8)) == 0LL) )
      {
        v30 = 735;
        goto LABEL_16;
      }
      v24 = CSharedSectionBase::ResolveAllocation(v23, v6[3 * i + 1], v6[3 * i + 2]);
      if ( !v24 )
      {
        break;
      }
      v25 = MIDL_user_allocate(0x48uLL);
      if ( !v25 )
      {
        v31[0] = 0LL;
LABEL_42:
        v17 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x2EAu, 0LL);
        Microsoft::WRL::ComPtr<CPathData>::InternalRelease(v31);
        return v17;
      }
      gsl::details::extent_type<-1>::extent_type<-1>(&v32, v35[3 * i + 2]);
      *((_QWORD *)&v32 + 1) = v24;
      if ( (_QWORD)v32 == -1LL )
      {
        ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        __debugbreak();
      }
      v33 = v32;
      v26 = (CPolygonBuilder *)CPathData::CPathData((__int64)v25, g_DeviceManager, (size_t *)&v33);
      v31[0] = v26;
      v27 = v26;
      if ( !v26 )
      {
        goto LABEL_42;
      }
      (*(void (__fastcall **)(CPolygonBuilder *))(*(_QWORD *)v26 + 8LL))(v26);
      v28 = v10[1];
      if ( v28 == v10[2] )
      {
        std::vector<Microsoft::WRL::ComPtr<CPathData>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<CPathData>>(
          (__int64)v10,
          v28,
          v31);
        v27 = v31[0];
      }
      else
      {
        *v28 = 0LL;
        if ( v28 != v31 )
        {
          *v28 = v27;
          v27 = 0LL;
        }
        ++v10[1];
      }
      if ( v27 )
      {
        v29 = *(__int64 (__fastcall **)(CPathData *))(*(_QWORD *)v27 + 16LL);
        if ( v29 == CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release(v27);
        }
        else
        {
          v29(v27);
        }
      }
      v6 = v35;
    }
    v16 = -2147024882;
    v30 = 741;
  }
  else
  {
    v30 = 715;
LABEL_16:
    v16 = -2003303421;
  }
  v17 = v16;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v30, 0LL);
  return v17;
}
