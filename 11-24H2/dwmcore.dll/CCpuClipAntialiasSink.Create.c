/*
 * XREFs of ?Create@CCpuClipAntialiasSink@@SAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@PEAPEAV1@@Z
 * Callers:
 *     ?PushCpuClipToScope@CScopedClipStack@@QEAAJPEBVCShape@@0PEBVCMILMatrix@@W4D2D1_ANTIALIAS_MODE@@_NPEAVCCpuClipAntialiasSink@@PEA_N@Z
 * Callees:
 *     ??0CCpuClipAntialiasSink@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCpuClipAntialiasSink::Create(
        unsigned __int16 a1,
        __int64 *a2,
        const struct CShape *a3,
        CMILMatrix *a4,
        CMILRefCountImpl **a5)
{
  CCpuClipAntialiasSink *v9; // rax
  CCpuClipAntialiasSink *v10; // rax
  CMILRefCountImpl *v11; // rbx
  __int64 (__fastcall *v12)(CMILRefCountImpl *); // rax
  int v13; // eax
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v9 = (CCpuClipAntialiasSink *)operator new(0x40uLL);
  if ( v9 )
  {
    v10 = CCpuClipAntialiasSink::CCpuClipAntialiasSink(v9);
    v11 = v10;
    if ( v10 )
    {
      v12 = **(__int64 (__fastcall ***)(CMILRefCountImpl *))v10;
      if ( v12 == CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v11);
      }
      else
      {
        v12(v11);
      }
    }
  }
  else
  {
    v11 = 0LL;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const struct CShape *))(*(_QWORD *)a3 + 16LL))(a3)
    || (v13 = CCpuClipAntialiasSink::Initialize((__int64)v11, a1, a2, a3, a4), v14 = v13, v13 >= 0) )
  {
    *a5 = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      66LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\cpuclipantialiassink.cpp",
      (const char *)(unsigned int)v13);
    if ( v11 )
    {
      (*(void (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    return v14;
  }
}
