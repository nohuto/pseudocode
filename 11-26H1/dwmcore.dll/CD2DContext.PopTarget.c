/*
 * XREFs of ?PopTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 * Callers:
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?PopRenderTargetInternal@CDrawingContext@@AEAAJ_N@Z
 *     ?RestoreState@CExternalLayer@@EEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_GCD2DTarget@@QEAAPEAXI@Z
 *     ?ApplyCurrentClip@CD2DTarget@@QEAAXXZ
 *     ?EndDraw@CD2DContext@@AEAAJXZ
 *     ?FlushD2DInternal@CD2DContext@@AEAAJXZ
 *     ?FlushDrawList@CD2DContext@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TempDisableHardwareProtection@CD2DContext@@IEAAXXZ
 *     ?TranslateDXGIorD3DErrorInContext@@YA_NJW4Enum@DXGIFunctionContext@@PEAJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DContext::PopTarget(CD2DContext *this, struct ID2DContextOwner *a2, struct IDeviceTarget **a3)
{
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rbp
  struct IDeviceTarget *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // edi
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  signed __int32 v22; // eax
  __int64 v23; // rsi
  __int64 v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rcx
  signed __int32 v29; // eax
  signed __int32 v30; // r9d
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  int v34; // [rsp+60h] [rbp+8h] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
  }
  CD2DContext::FlushDrawList(this, (__int64)a2, (__int64)a3);
  v7 = *((_DWORD *)this + 86);
  v8 = 0LL;
  v9 = (unsigned int)(v7 - 1);
  if ( v7 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)this + 40) + 8 * v9);
  }
  *((_DWORD *)this + 86) = v9;
  LOBYTE(v6) = v7 == 1;
  (*(void (__fastcall **)(struct ID2DContextOwner *, __int64, __int64))(*(_QWORD *)a2 + 32LL))(a2, v8 + 72, v6);
  if ( (_DWORD)v9 )
  {
    v12 = *((_DWORD *)this + 86);
    v13 = 0LL;
    if ( v12 )
    {
      v13 = *(_QWORD *)(*((_QWORD *)this + 40) + 8LL * (unsigned int)(v12 - 1));
    }
    if ( a3 )
    {
      v14 = *(struct IDeviceTarget **)(v13 + 24);
      *a3 = v14;
      (*(void (__fastcall **)(struct IDeviceTarget *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    if ( *((_BYTE *)this + 429) )
    {
      if ( !*(_BYTE *)(v13 + 78) )
      {
        v15 = *(_QWORD *)(v13 + 40);
        v16 = *(_QWORD *)(v13 + 32);
        *(_QWORD *)(v13 + 16) = this;
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 26) + 56LL))(
          *((_QWORD *)this + 26),
          v16,
          v15);
        *(_BYTE *)(v13 + 78) = 1;
        CD2DTarget::ApplyCurrentClip((CD2DTarget *)v13);
      }
      if ( *(_BYTE *)(v8 + 80) )
      {
        if ( *(_BYTE *)(v8 + 79) )
        {
          v29 = CD2DContext::FlushD2DInternal(this);
          if ( v29 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v29, 0x2C7u, 0LL);
          }
        }
        else
        {
          *(_BYTE *)(v13 + 80) = 1;
        }
      }
    }
    v17 = (__int64)this + 1108;
    if ( !this )
    {
      v17 = 1124LL;
    }
    if ( *(_DWORD *)v17 )
    {
      v18 = -2003304307;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8898008D, 0x2D0u, 0LL);
    }
    else
    {
      v18 = 0;
    }
    if ( v8 )
    {
      v19 = *(_QWORD *)(v8 + 40);
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = *(_QWORD *)(v8 + 32);
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = *(_QWORD *)(v8 + 24);
      if ( v21 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      operator delete((void *)v8);
    }
  }
  else
  {
    if ( *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 32LL) - *(_QWORD *)(*((_QWORD *)g_pComposition + 82) + 24LL) == 8LL
      && (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(v8 + 24) + 128LL))(*(_QWORD *)(v8 + 24)) )
    {
      *((_QWORD *)this + 52) = v8;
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
    v22 = CD2DContext::EndDraw(this, v10, v11);
    v18 = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v22, 0x2E6u, 0LL);
    }
  }
  v23 = (__int64)this + 1108;
  if ( !this )
  {
    v23 = 1124LL;
  }
  if ( *(_DWORD *)v23 || v18 != -2005532292 && v18 != -2147024882 && v18 != -2005270523 )
  {
    goto LABEL_39;
  }
  v25 = (__int64)this;
  if ( !this )
  {
    v25 = 16LL;
  }
  if ( !*(_DWORD *)(v25 + 424) )
  {
    goto LABEL_39;
  }
  if ( v18 != -2005270523 )
  {
LABEL_50:
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)v25);
    goto LABEL_39;
  }
  v26 = (__int64)this + 528;
  if ( !this )
  {
    v26 = 544LL;
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v26 + 312LL))(*(_QWORD *)v26) == -2005270480 )
  {
    if ( *(_DWORD *)v23 )
    {
      goto LABEL_50;
    }
    v33 = (__int64)this + 1108;
    if ( !this )
    {
      v33 = 1124LL;
    }
    *(_DWORD *)v33 = -2005270480;
    CD2DContext::TempDisableHardwareProtection((CD2DContext *)v25);
LABEL_39:
    if ( v18 >= 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_56;
  }
  if ( !*(_DWORD *)v23 )
  {
    v27 = (__int64)this + 1108;
    if ( !this )
    {
      v27 = 1124LL;
    }
    *(_DWORD *)v27 = -2005270523;
  }
LABEL_56:
  v28 = (__int64)this + 1108;
  if ( !this )
  {
    v28 = 1124LL;
  }
  if ( *(_DWORD *)v28 )
  {
    return 2291662989LL;
  }
LABEL_40:
  v34 = 0;
  if ( (unsigned __int8)TranslateDXGIorD3DErrorInContext(v18, 0, &v34) )
  {
    v30 = v34;
    if ( v34 == -2003304307 )
    {
      v31 = (__int64)this + 1108;
      if ( v18 >= 0 )
      {
        v18 = -2003304307;
      }
      if ( !this )
      {
        v31 = 1124LL;
      }
      if ( !*(_DWORD *)v31 )
      {
        v32 = (__int64)this + 1108;
        if ( !this )
        {
          v32 = 1124LL;
        }
        *(_DWORD *)v32 = v18;
      }
    }
    v18 = v30;
    if ( v30 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0xB29u, 0LL);
    }
  }
  return (unsigned int)v18;
}
