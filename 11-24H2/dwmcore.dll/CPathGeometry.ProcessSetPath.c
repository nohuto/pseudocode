/*
 * XREFs of ?ProcessSetPath@CPathGeometry@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PATHGEOMETRY_SETPATH@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0CPathData@@QEAA@PEAUID2D1Factory@@V?$span@$$CBE$0?0@gsl@@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPath@CPathGeometry@@AEAAXPEBVCPathData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

__int64 __fastcall CPathGeometry::ProcessSetPath(
        CPolygonBuilder **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PATHGEOMETRY_SETPATH *a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // edi
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rax
  size_t v12; // rbx
  void *v13; // rcx
  const struct CPathData *v14; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  bool (__fastcall *v18)(__int64, int); // rax
  bool v19; // al
  unsigned int v20; // [rsp+20h] [rbp-28h]
  size_t v21[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0;
  if ( v3
    && v3 < *((_DWORD *)a2 + 7)
    && (v7 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v7))
    && (v16 = v7 + *((_DWORD *)a2 + 6) * v3, (v17 = *(_QWORD *)(v16 + 8)) != 0)
    && ((v18 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v17 + 64LL), v18 != CKeyframeAnimation::IsOfType)
      ? (v18 != CVisual::IsOfType
       ? (v18 != CSharedSection::IsOfType
        ? (v19 = v18(v17, 155))
        : (v19 = CSharedSection::IsOfType(v17, 155)))
       : (v19 = CVisual::IsOfType(v17, 155)))
      : (v19 = CKeyframeAnimation::IsOfType(v17, 155)),
        v19) )
  {
    v8 = *(_QWORD *)(v16 + 8);
  }
  else
  {
    v8 = 0LL;
  }
  Microsoft::WRL::ComPtr<CPathData>::InternalRelease(this + 17);
  if ( v8 )
  {
    v9 = *((unsigned int *)a3 + 3);
    v10 = *(unsigned int *)(v8 + 80);
    if ( v9 < v10 && *((unsigned int *)a3 + 4) <= v10 - v9 && (v11 = *(_QWORD *)(v8 + 88)) != 0 && (v12 = v11 + v9) != 0 )
    {
      v13 = MIDL_user_allocate(0x48uLL);
      if ( v13 )
      {
        v21[0] = *((unsigned int *)a3 + 4);
        v21[1] = v12;
        v14 = (const struct CPathData *)CPathData::CPathData((__int64)v13, g_DeviceManager, v21);
        if ( v14 )
        {
          CPathGeometry::SetPath((CPathGeometry *)this, v14);
          return v4;
        }
      }
      v20 = 30;
    }
    else
    {
      v20 = 25;
    }
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, v20, 0LL);
  }
  return v4;
}
