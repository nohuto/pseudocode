/*
 * XREFs of ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_GCD2DTarget@@QEAAPEAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 *     ?FlushD2DInternal@CD2DContext@@AEAAJXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CDeviceTextureTarget@@WBAA@EAAKXZ
 *     ?RestoreDrawingContextFlags@CDrawingContext@@UEAAXPEBUDrawingContextFlags@@_N@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DContext::PopTarget(CD2DContext *this, struct ID2DContextOwner *a2, struct IDeviceTarget **a3)
{
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rdx
  int v10; // ebp
  char v11; // zf
  const struct DrawingContextFlags *v12; // rdx
  void (__fastcall *v13)(CDrawingContext *, const struct DrawingContextFlags *, char); // rax
  __int64 v14; // r8
  _BYTE *v15; // rcx
  bool (__fastcall *v16)(CDeviceTextureTarget *); // rdx
  bool (__fastcall *v17)(CDeviceTextureTarget *); // rax
  char v18; // al
  signed __int32 v19; // eax
  int v20; // edi
  __int64 v21; // rsi
  int v23; // eax
  __int64 v24; // rbp
  struct IDeviceTarget *v25; // rcx
  void (*v26)(void); // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  void (*v33)(void); // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  signed __int32 v39; // eax
  signed __int32 v40; // r9d
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  int v44; // [rsp+60h] [rbp+8h] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
  }
  CD2DContext::FlushDrawList(this, (__int64)a2, (__int64)a3);
  v7 = *((_DWORD *)this + 88);
  v8 = 0LL;
  v9 = (unsigned int)(v7 - 1);
  if ( v7 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 41) + 8 * v9);
  }
  *((_DWORD *)this + 88) = v9;
  v10 = v7 - 1;
  v11 = v7 == 1;
  v12 = (const struct DrawingContextFlags *)(v8 + 72);
  LOBYTE(v6) = v7 == 1;
  v13 = *(void (__fastcall **)(CDrawingContext *, const struct DrawingContextFlags *, char))(*(_QWORD *)a2 + 32LL);
  if ( v13 == CDrawingContext::RestoreDrawingContextFlags )
  {
    CDrawingContext::RestoreDrawingContextFlags(a2, v12, v11);
  }
  else
  {
    v13(a2, v12, v6);
  }
  if ( v10 )
  {
    v23 = *((_DWORD *)this + 88);
    v24 = 0LL;
    if ( v23 )
    {
      v24 = *(_QWORD *)(*((_QWORD *)this + 41) + 8LL * (unsigned int)(v23 - 1));
    }
    if ( a3 )
    {
      v25 = *(struct IDeviceTarget **)(v24 + 24);
      *a3 = v25;
      v26 = *(void (**)(void))(*(_QWORD *)v25 + 8LL);
      if ( (char *)v26 == (char *)CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v25);
      }
      else
      {
        v26();
      }
    }
    if ( *((_BYTE *)this + 437) )
    {
      if ( !*(_BYTE *)(v24 + 78) )
      {
        v27 = *(_QWORD *)(v24 + 40);
        v28 = *(_QWORD *)(v24 + 32);
        *(_QWORD *)(v24 + 16) = this;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 26) + 56LL))(
          *((_QWORD *)this + 26),
          v28,
          v27);
        *(_BYTE *)(v24 + 78) = 1;
        CD2DTarget::ApplyCurrentClip((CD2DTarget *)v24);
      }
      if ( *(_BYTE *)(v8 + 80) )
      {
        if ( *(_BYTE *)(v8 + 79) )
        {
          v39 = CD2DContext::FlushD2DInternal(this);
          if ( v39 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, 0x2DFu, 0LL);
          }
        }
        else
        {
          *(_BYTE *)(v24 + 80) = 1;
        }
      }
    }
    v29 = (__int64)this + 1096;
    if ( !this )
    {
      v29 = 1112LL;
    }
    if ( *(_DWORD *)v29 )
    {
      v20 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x2E8u, 0LL);
    }
    else
    {
      v20 = 0;
    }
    if ( v8 )
    {
      v30 = *(_QWORD *)(v8 + 40);
      if ( v30 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v31 = *(_QWORD *)(v8 + 32);
      if ( v31 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      v32 = *(_QWORD *)(v8 + 24);
      if ( v32 )
      {
        v33 = *(void (**)(void))(*(_QWORD *)v32 + 16LL);
        if ( (char *)v33 == (char *)CDeviceTextureTarget::Release )
        {
          CDeviceTextureTarget::Release(v32);
        }
        else
        {
          v33();
        }
      }
      operator delete((void *)v8);
    }
  }
  else
  {
    if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL
      && ((v15 = *(_BYTE **)(v8 + 24),
           v16 = CDeviceTextureTarget::IsDisplayTarget,
           v17 = *(bool (__fastcall **)(CDeviceTextureTarget *))(*(_QWORD *)v15 + 128LL),
           v17 != CDeviceTextureTarget::IsDisplayTarget)
        ? (v18 = ((__int64 (*)(void))v17)())
        : (v18 = v15[33]),
          v18) )
    {
      *((_QWORD *)this + 53) = v8;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(
        *((_QWORD *)this + 26),
        0LL,
        0LL);
      if ( v8 )
      {
        CD2DTarget::`scalar deleting destructor'((CD2DTarget *)v8);
      }
    }
    v19 = CD2DContext::EndDraw(this, (__int64)v16, v14);
    v20 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x2FEu, 0LL);
    }
  }
  v21 = (__int64)this + 1096;
  if ( !this )
  {
    v21 = 1112LL;
  }
  if ( *(_DWORD *)v21 || v20 != -2005532292 && v20 != -2147024882 && v20 != -2005270523 )
  {
    goto LABEL_21;
  }
  v34 = (__int64)this + 432;
  if ( !this )
  {
    v34 = 448LL;
  }
  if ( !*(_DWORD *)v34 )
  {
LABEL_21:
    if ( v20 >= 0 )
    {
      goto LABEL_22;
    }
    goto LABEL_62;
  }
  if ( v20 != -2005270523 )
  {
LABEL_59:
    v37 = (__int64)this;
    if ( !this )
    {
      v37 = 16LL;
    }
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)v37);
    goto LABEL_21;
  }
  v35 = (__int64)this + 536;
  if ( !this )
  {
    v35 = 552LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 312LL))(*(_QWORD *)v35) == -2005270480 )
  {
    if ( !*(_DWORD *)v21 )
    {
      v36 = (__int64)this + 1096;
      if ( !this )
      {
        v36 = 1112LL;
      }
      *(_DWORD *)v36 = -2005270480;
    }
    goto LABEL_59;
  }
  if ( !*(_DWORD *)v21 )
  {
    v43 = (__int64)this + 1096;
    if ( !this )
    {
      v43 = 1112LL;
    }
    *(_DWORD *)v43 = -2005270523;
  }
LABEL_62:
  v38 = (__int64)this + 1096;
  if ( !this )
  {
    v38 = 1112LL;
  }
  if ( *(_DWORD *)v38 )
  {
    return 2291662989LL;
  }
LABEL_22:
  v44 = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v20, 0, &v44) )
  {
    v40 = v44;
    if ( v44 == -2003304307 )
    {
      v41 = (__int64)this + 1096;
      if ( v20 >= 0 )
      {
        v20 = -2003304307;
      }
      if ( !this )
      {
        v41 = 1112LL;
      }
      if ( !*(_DWORD *)v41 )
      {
        v42 = (__int64)this + 1096;
        if ( !this )
        {
          v42 = 1112LL;
        }
        *(_DWORD *)v42 = v20;
      }
    }
    v20 = v40;
    if ( v40 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0xAE0u, 0LL);
    }
  }
  return (unsigned int)v20;
}
