/*
 * XREFs of ?PopAllStacks@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ?BeginFrame@CDrawingContext@@QEAAJPEAVIDeviceTarget@@PEBVCMILMatrix@@PEBU_D3DCOLORVALUE@@W4Type@IRenderTarget@@PEAVCOverlayContext@@@Z
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Clear@CScopedClipStack@@QEAAXXZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PopLayerInternal@CDrawingContext@@AEAAJW4LayerType@CLayer@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall CDrawingContext::PopAllStacks(CDrawingContext *this, __int64 a2, __int64 a3)
{
  int v4; // eax
  DWORD v5; // r14d
  __int64 v6; // rbp
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  void **v14; // rdi
  unsigned int i; // esi
  void *v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rdi
  unsigned int v29; // eax
  __int64 v30; // rdi
  unsigned int v31; // eax
  __int64 v32; // rdi
  unsigned int v33; // eax
  __int64 v34; // rdi
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // rdi
  unsigned int v38; // eax
  __int64 v39; // rdi
  unsigned int v40; // eax
  __int64 v41; // rdi
  void *v42; // rsi
  DWORD v43; // r9d
  void *v44; // rdi
  void *v45; // rsi
  DWORD v46; // r9d
  void *v47; // rsi
  DWORD v48; // r9d
  void *v49; // rsi
  DWORD v50; // r9d
  void *v51; // rsi
  DWORD v52; // r9d
  void *v53; // rsi
  DWORD v54; // r9d
  signed __int32 v55; // eax
  void *v56; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 68) = 0;
  v4 = *((_DWORD *)this + 70);
  v5 = -2147024882;
  v6 = 64LL;
  if ( v4 != 10 )
  {
    v7 = v4 + 1;
    goto LABEL_3;
  }
  v31 = *((_DWORD *)this + 71);
  v32 = 64LL;
  if ( v31 > 0x40 )
  {
    v32 = v31;
  }
  if ( (unsigned __int64)(3 * v32) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_45;
  }
  if ( (unsigned int)(3 * v32) > *((_DWORD *)this + 69) )
  {
LABEL_45:
    *((_DWORD *)this + 71) = 0;
    v7 = 0;
    goto LABEL_3;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v32 <= 0x10 )
  {
    v52 = -2147024809;
    goto LABEL_101;
  }
  v51 = MIDL_user_allocate(16LL * (unsigned int)v32);
  if ( !v51 )
  {
    v52 = -2147024882;
LABEL_101:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x11Eu, 0LL);
    goto LABEL_45;
  }
  operator delete(*((void **)this + 33));
  v7 = 0;
  *((_QWORD *)this + 33) = v51;
  *((_DWORD *)this + 69) = v32;
  *((_DWORD *)this + 71) = 0;
LABEL_3:
  *((_DWORD *)this + 70) = v7;
  *((_DWORD *)this + 74) = 0;
  v8 = *((_DWORD *)this + 76);
  if ( v8 != 8 )
  {
    v9 = v8 + 1;
    goto LABEL_5;
  }
  v36 = *((_DWORD *)this + 77);
  v37 = 8LL;
  if ( v36 > 8 )
  {
    v37 = v36;
  }
  if ( (unsigned __int64)(3 * v37) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_60;
  }
  if ( (unsigned int)(3 * v37) > *((_DWORD *)this + 75) )
  {
LABEL_60:
    *((_DWORD *)this + 77) = 0;
    v9 = 0;
    goto LABEL_5;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v37 <= 0x44 )
  {
    v48 = -2147024809;
    goto LABEL_93;
  }
  v47 = MIDL_user_allocate(68LL * (unsigned int)v37);
  if ( !v47 )
  {
    v48 = -2147024882;
LABEL_93:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x11Eu, 0LL);
    goto LABEL_60;
  }
  operator delete(*((void **)this + 36));
  v9 = 0;
  *((_QWORD *)this + 36) = v47;
  *((_DWORD *)this + 75) = v37;
  *((_DWORD *)this + 77) = 0;
LABEL_5:
  *((_DWORD *)this + 76) = v9;
  *((_DWORD *)this + 80) = 0;
  v10 = *((_DWORD *)this + 82);
  if ( v10 != 10 )
  {
    v11 = v10 + 1;
    goto LABEL_7;
  }
  v33 = *((_DWORD *)this + 83);
  v34 = 64LL;
  if ( v33 > 0x40 )
  {
    v34 = v33;
  }
  if ( (unsigned __int64)(3 * v34) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_50;
  }
  if ( (unsigned int)(3 * v34) > *((_DWORD *)this + 81) )
  {
LABEL_50:
    *((_DWORD *)this + 83) = 0;
    v11 = 0;
    goto LABEL_7;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v34 <= 1 )
  {
    v43 = -2147024809;
    goto LABEL_82;
  }
  v42 = MIDL_user_allocate((unsigned int)v34);
  if ( !v42 )
  {
    v43 = -2147024882;
LABEL_82:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v43, 0x11Eu, 0LL);
    goto LABEL_50;
  }
  operator delete(*((void **)this + 39));
  v11 = 0;
  *((_QWORD *)this + 39) = v42;
  *((_DWORD *)this + 81) = v34;
  *((_DWORD *)this + 83) = 0;
LABEL_7:
  *((_DWORD *)this + 82) = v11;
  *((_DWORD *)this + 86) = 0;
  v12 = *((_DWORD *)this + 88);
  if ( v12 != 10 )
  {
    v13 = v12 + 1;
    goto LABEL_9;
  }
  v40 = *((_DWORD *)this + 89);
  v41 = 64LL;
  if ( v40 > 0x40 )
  {
    v41 = v40;
  }
  if ( (unsigned __int64)(3 * v41) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_71;
  }
  if ( (unsigned int)(3 * v41) > *((_DWORD *)this + 87) )
  {
LABEL_71:
    *((_DWORD *)this + 89) = 0;
    v13 = 0;
    goto LABEL_9;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v41 <= 4 )
  {
    v50 = -2147024809;
    goto LABEL_97;
  }
  v49 = MIDL_user_allocate(4 * v41);
  if ( !v49 )
  {
    v50 = -2147024882;
LABEL_97:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x11Eu, 0LL);
    goto LABEL_71;
  }
  operator delete(*((void **)this + 42));
  v13 = 0;
  *((_QWORD *)this + 42) = v49;
  *((_DWORD *)this + 87) = v41;
  *((_DWORD *)this + 89) = 0;
LABEL_9:
  *((_DWORD *)this + 88) = v13;
  while ( *((_DWORD *)this + 96) )
  {
    CDrawingContext::PopLayerInternal((__int64)this, a2, a3);
  }
  v14 = (void **)((char *)this + 432);
  for ( i = 0; i < *((_DWORD *)this + 114); ++i )
  {
    v26 = *((_QWORD *)*v14 + 2 * i);
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
  }
  v16 = *v14;
  *((_DWORD *)this + 114) = 0;
  if ( v16 != *((void **)this + 55) )
  {
    operator delete(v16);
    *((_QWORD *)this + 54) = *((_QWORD *)this + 55);
    *((_DWORD *)this + 113) = *((_DWORD *)this + 112);
  }
  v17 = *((_QWORD *)this + 53);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    *((_QWORD *)this + 53) = 0LL;
  }
  v18 = (void *)*((_QWORD *)this + 66);
  *((_DWORD *)this + 138) = 0;
  if ( v18 != *((void **)this + 67) )
  {
    operator delete(v18);
    *((_QWORD *)this + 66) = *((_QWORD *)this + 67);
    *((_DWORD *)this + 137) = *((_DWORD *)this + 136);
  }
  *((_DWORD *)this + 170) = 0;
  *((_DWORD *)this + 182) = 0;
  v19 = *((_DWORD *)this + 184);
  if ( v19 != 10 )
  {
    v20 = v19 + 1;
    goto LABEL_19;
  }
  v27 = *((_DWORD *)this + 185);
  v28 = 64LL;
  if ( v27 > 0x40 )
  {
    v28 = v27;
  }
  if ( (unsigned __int64)(3 * v28) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_35;
  }
  if ( (unsigned int)(3 * v28) > *((_DWORD *)this + 183) )
  {
LABEL_35:
    *((_DWORD *)this + 185) = 0;
    v20 = 0;
    goto LABEL_19;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v28 <= 0x18 )
  {
    v46 = -2147024809;
    goto LABEL_89;
  }
  v45 = MIDL_user_allocate(24 * v28);
  if ( !v45 )
  {
    v46 = -2147024882;
LABEL_89:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x11Eu, 0LL);
    goto LABEL_35;
  }
  operator delete(*((void **)this + 90));
  v20 = 0;
  *((_QWORD *)this + 90) = v45;
  *((_DWORD *)this + 183) = v28;
  *((_DWORD *)this + 185) = 0;
LABEL_19:
  *((_DWORD *)this + 184) = v20;
  CScopedClipStack::Clear((CDrawingContext *)((char *)this + 744));
  *((_DWORD *)this + 792) = 0;
  v21 = *((_DWORD *)this + 794);
  if ( v21 == 10 )
  {
    v38 = *((_DWORD *)this + 795);
    v39 = 64LL;
    if ( v38 > 0x40 )
    {
      v39 = v38;
    }
    if ( (unsigned __int64)(3 * v39) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    }
    else if ( (unsigned int)(3 * v39) <= *((_DWORD *)this + 793) )
    {
      v56 = 0LL;
      v55 = HrMalloc(4uLL, (unsigned int)v39, &v56);
      if ( v55 >= 0 )
      {
        operator delete(*((void **)this + 395));
        *((_QWORD *)this + 395) = v56;
        *((_DWORD *)this + 793) = v39;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x11Eu, 0LL);
      }
    }
    *((_DWORD *)this + 795) = 0;
    v22 = 0;
  }
  else
  {
    v22 = v21 + 1;
  }
  *((_DWORD *)this + 794) = v22;
  *((_DWORD *)this + 822) = 0;
  v23 = *((_DWORD *)this + 824);
  if ( v23 != 10 )
  {
    v24 = v23 + 1;
    goto LABEL_23;
  }
  v29 = *((_DWORD *)this + 825);
  v30 = 64LL;
  if ( v29 > 0x40 )
  {
    v30 = v29;
  }
  if ( (unsigned __int64)(3 * v30) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_40;
  }
  if ( (unsigned int)(3 * v30) > *((_DWORD *)this + 823) )
  {
LABEL_40:
    *((_DWORD *)this + 825) = 0;
    v24 = 0;
    goto LABEL_23;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v30 <= 0x10 )
  {
    v54 = -2147024809;
    goto LABEL_108;
  }
  v53 = MIDL_user_allocate(16LL * (unsigned int)v30);
  if ( !v53 )
  {
    v54 = -2147024882;
LABEL_108:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x11Eu, 0LL);
    goto LABEL_40;
  }
  operator delete(*((void **)this + 410));
  v24 = 0;
  *((_QWORD *)this + 410) = v53;
  *((_DWORD *)this + 823) = v30;
  *((_DWORD *)this + 825) = 0;
LABEL_23:
  *((_DWORD *)this + 824) = v24;
  *((_DWORD *)this + 798) = 0;
  v25 = *((_DWORD *)this + 800);
  if ( v25 != 10 )
  {
    *((_DWORD *)this + 800) = v25 + 1;
    return;
  }
  v35 = *((_DWORD *)this + 801);
  if ( v35 > 0x40 )
  {
    v6 = v35;
  }
  if ( (unsigned __int64)(3 * v6) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    goto LABEL_55;
  }
  if ( (unsigned int)(3 * v6) > *((_DWORD *)this + 799) )
  {
LABEL_55:
    *((_QWORD *)this + 400) = 0LL;
    return;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v6 <= 1 )
  {
    v5 = -2147024809;
    goto LABEL_85;
  }
  v44 = MIDL_user_allocate((unsigned int)v6);
  if ( !v44 )
  {
LABEL_85:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x11Eu, 0LL);
    goto LABEL_55;
  }
  operator delete(*((void **)this + 398));
  *((_QWORD *)this + 398) = v44;
  *((_DWORD *)this + 799) = v6;
  *((_QWORD *)this + 400) = 0LL;
}
