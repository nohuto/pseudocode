/*
 * XREFs of ?HrLock@CBitmap@@IEAAJIIAEBUPixelFormatInfo@@IIPEAXW4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@_NPEAUIUnknown@@@Z
 * Callers:
 *     ?Lock@CWICBitmapWrapper@@UEAAJPEBUWICRect@@W4WICBitmapLockFlags@@PEAPEAVIBitmapLock@@@Z
 * Callees:
 *     ??0CBitmapLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?GetPixelFormatSize@@YAEW4DXGI_FORMAT@@@Z
 *     ?LockRead@CBitmapLockState@@QEAAJXZ
 *     ?LockWrite@CBitmapLockState@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBitmap::HrLock(
        CBitmap *this,
        unsigned int a2,
        int a3,
        const struct PixelFormatInfo *a4,
        unsigned int a5,
        unsigned int a6,
        void *a7,
        enum WICBitmapLockFlags a8,
        struct IBitmapLock **a9,
        bool a10,
        struct IUnknown *a11)
{
  bool v13; // zf
  __int32 v14; // r14d
  signed __int32 v15; // eax
  DWORD v16; // edi
  CBitmapLock *v17; // rax
  CBitmapLock *v18; // rax
  CBitmapLock *v19; // rsi
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rdx
  int v22; // r9d
  unsigned int v23; // ecx
  unsigned __int64 v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // eax
  DWORD v27; // r9d
  signed __int32 v28; // r14d
  bool v29; // sf
  unsigned int v31; // eax
  unsigned int v32; // [rsp+20h] [rbp-58h]
  enum WICBitmapLockFlags v36; // [rsp+B8h] [rbp+40h]

  v13 = (a8 & 2) == 0;
  v14 = a8 & 2;
  v36 = v14;
  if ( !v13 )
  {
    v15 = CBitmapLockState::LockWrite((CBitmap *)((char *)this + 116));
    v16 = v15;
    if ( v15 >= 0 )
    {
      goto LABEL_4;
    }
    v32 = 419;
LABEL_29:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, v32, 0LL);
    return v16;
  }
  if ( (a8 & 1) == 0 )
  {
    v16 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1ABu, 0LL);
    return v16;
  }
  v15 = CBitmapLockState::LockRead((CBitmap *)((char *)this + 116));
  v16 = v15;
  if ( v15 < 0 )
  {
    v32 = 423;
    goto LABEL_29;
  }
LABEL_4:
  v17 = (CBitmapLock *)operator new(0x80uLL);
  if ( !v17 )
  {
    v19 = 0LL;
    goto LABEL_39;
  }
  v18 = CBitmapLock::CBitmapLock(v17);
  v19 = v18;
  if ( !v18 )
  {
LABEL_39:
    v16 = -2147024882;
    v31 = 433;
    goto LABEL_32;
  }
  (*(void (__fastcall **)(CBitmapLock *))(*(_QWORD *)v18 + 8LL))(v18);
  v20 = ((unsigned __int64)this + 24) & -(__int64)(this != 0LL);
  if ( !a3 )
  {
    v16 = 0;
    v25 = 0;
    goto LABEL_35;
  }
  v21 = a2 * (unsigned __int64)GetPixelFormatSize(*(_DWORD *)a4);
  if ( v21 > 0xFFFFFFFF )
  {
    v26 = 1620;
    goto LABEL_13;
  }
  if ( (int)v21 + 7 < (unsigned int)v21 )
  {
    v26 = 1621;
    goto LABEL_13;
  }
  v23 = (unsigned int)(v21 + 7) >> 3;
  if ( a5 >= v23 )
  {
    v24 = a5 * (unsigned __int64)(unsigned int)(v22 - 1);
    if ( v24 > 0xFFFFFFFF )
    {
      v26 = 1629;
      goto LABEL_13;
    }
    v25 = v23 + v24;
    if ( v23 + (unsigned int)v24 < (unsigned int)v24 )
    {
      v26 = 1630;
LABEL_13:
      v27 = -2147024362;
      v16 = -2147024362;
      v28 = -2147024362;
      goto LABEL_14;
    }
    v16 = 0;
LABEL_35:
    if ( v25 <= a6 )
    {
      goto LABEL_15;
    }
    v16 = -2003292276;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88982F8C, 0x686u, 0LL);
    goto LABEL_37;
  }
  v28 = -2147024809;
  v26 = 1626;
  v16 = -2147024809;
  v27 = -2147024809;
LABEL_14:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, v26, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v28, 0x682u, 0LL);
  v29 = v28 < 0;
  v14 = v36;
  if ( !v29 )
  {
LABEL_15:
    *((_BYTE *)v19 + 124) = 1;
    *((_BYTE *)v19 + 125) = a10;
    *((_QWORD *)v19 + 8) = a11;
    if ( a11 )
    {
      ((void (__fastcall *)(struct IUnknown *))a11->lpVtbl->AddRef)(a11);
    }
    *((_DWORD *)v19 + 20) = a2;
    *((_DWORD *)v19 + 21) = a3;
    *(_QWORD *)((char *)v19 + 92) = *(_QWORD *)a4;
    *((_DWORD *)v19 + 25) = *((_DWORD *)a4 + 2);
    *((_DWORD *)v19 + 22) = a5;
    *((_QWORD *)v19 + 13) = a7;
    *((_DWORD *)v19 + 28) = a6;
    *((_QWORD *)v19 + 9) = v20;
    if ( v20 )
    {
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v20 + 8LL))(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    }
    *((_DWORD *)v19 + 30) = a8;
    goto LABEL_20;
  }
LABEL_37:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x5Cu, 0LL);
LABEL_20:
  if ( (v16 & 0x80000000) == 0 )
  {
    *a9 = v19;
    return v16;
  }
  v31 = 445;
LABEL_32:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, v31, 0LL);
  if ( v14 )
  {
    *((_DWORD *)this + 29) = 0;
  }
  else if ( (a8 & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)this + 29);
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(CBitmapLock *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return v16;
}
