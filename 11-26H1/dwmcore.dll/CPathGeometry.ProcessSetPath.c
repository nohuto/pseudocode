/*
 * XREFs of ?ProcessSetPath@CPathGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PATHGEOMETRY_SETPATH@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ?InternalRelease@?$ComPtr@VCConditionalExpression@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CPathGeometry::ProcessSetPath(
        CPathGeometry *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PATHGEOMETRY_SETPATH *a3)
{
  unsigned int v3; // eax
  unsigned int v4; // esi
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rbx
  CSharedSectionBase *v10; // rbx
  __int64 v11; // rcx
  const void *v12; // rdi
  void *v13; // rbx
  const struct CPathData *v14; // rax
  unsigned int v16; // [rsp+20h] [rbp-28h]
  SIZE_T v17[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0;
  if ( v3
    && v3 < *((_DWORD *)a2 + 7)
    && (v7 = *((_DWORD *)a2 + 6) * v3, v8 = *((_QWORD *)a2 + 5), v9 = (unsigned int)v7, *(_DWORD *)(v7 + v8))
    && (v11 = *(_QWORD *)(v7 + v8 + 8)) != 0
    && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 64LL))(v11, 131LL) )
  {
    v10 = *(CSharedSectionBase **)(v9 + v8 + 8);
  }
  else
  {
    v10 = 0LL;
  }
  Microsoft::WRL::ComPtr<CConditionalExpression>::InternalRelease((__int64 *)this + 17);
  if ( v10 )
  {
    v12 = CSharedSectionBase::ResolveAllocation(v10, *((unsigned int *)a3 + 3), *((unsigned int *)a3 + 4));
    if ( v12 )
    {
      v13 = MIDL_user_allocate(0x48uLL);
      if ( v13 )
      {
        gsl::details::extent_type<-1>::extent_type<-1>(v17, *((unsigned int *)a3 + 4));
        if ( v17[0] == -1LL )
        {
          ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
        }
        v17[1] = (SIZE_T)v12;
        v14 = (const struct CPathData *)CPathData::CPathData((__int64)v13, g_DeviceManager, v17);
        if ( v14 )
        {
          CPathGeometry::SetPath(this, v14);
          return v4;
        }
      }
      v16 = 30;
    }
    else
    {
      v16 = 25;
    }
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, v16, 0LL);
  }
  return v4;
}
