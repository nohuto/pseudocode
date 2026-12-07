/*
 * XREFs of ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callers:
 *     ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?CalculateWindowMetrics@CSecondaryWindowRepresentation@@AEAA_NPEAUtagSIZE@@PEAU_MARGINS@@@Z
 *     ?GetRepresentationWindowData@CWindowRepresentation@@QEBAPEAVCWindowData@@XZ
 *     ?OnSizeChanged@CTopLevelWindow3D@@UEAAXPEBVCSecondaryWindowRepresentation@@@Z
 *     ?OnWindowSizeUpdated@CTopLevelWindow3D@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(CSecondaryWindowRepresentation *this)
{
  struct CWindowData *RepresentationWindowData; // rdi
  _DWORD *v3; // rdx
  struct _MARGINS v4; // xmm0
  RECT *v5; // rcx
  void (__fastcall *v6)(RECT *, CSecondaryWindowRepresentation *); // rax
  struct _MARGINS v7; // [rsp+20h] [rbp-18h] BYREF
  struct tagSIZE v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  RepresentationWindowData = CWindowRepresentation::GetRepresentationWindowData((CSecondaryWindowRepresentation *)((char *)this + 64));
  if ( !*((_BYTE *)this + 417) )
  {
    if ( CSecondaryWindowRepresentation::CalculateWindowMetrics(this, &v8, &v7) )
    {
      if ( v8.cx != *((_DWORD *)this + 20)
        || v8.cy != *((_DWORD *)this + 21)
        || *((_DWORD *)this + 22) != v7.cxLeftWidth
        || *((_DWORD *)this + 23) != v7.cxRightWidth
        || *((_DWORD *)this + 24) != v7.cyTopHeight
        || *((_DWORD *)this + 25) != v7.cyBottomHeight
        || (v3 = (_DWORD *)*((_QWORD *)RepresentationWindowData + 55), *((_DWORD *)this + 26) != v3[151])
        || *((_DWORD *)this + 27) != v3[152]
        || *((_DWORD *)this + 28) != v3[153]
        || *((_DWORD *)this + 29) != v3[154] )
      {
        v4 = v7;
        *((struct tagSIZE *)this + 10) = v8;
        v5 = (RECT *)*((_QWORD *)this + 21);
        *(struct _MARGINS *)((char *)this + 88) = v4;
        *(_OWORD *)((char *)this + 104) = *(_OWORD *)(*((_QWORD *)RepresentationWindowData + 55) + 604LL);
        v6 = *(void (__fastcall **)(RECT *, CSecondaryWindowRepresentation *))(*(_QWORD *)&v5->left + 8LL);
        if ( (char *)v6 == (char *)CTopLevelWindow3D::OnWindowSizeUpdated )
        {
          CTopLevelWindow3D::OnWindowSizeUpdated(v5);
        }
        else if ( v6 == CTopLevelWindow3D::OnSizeChanged )
        {
          CTopLevelWindow3D::OnSizeChanged(v5, this);
        }
        else
        {
          v6(v5, this);
        }
      }
    }
  }
}
