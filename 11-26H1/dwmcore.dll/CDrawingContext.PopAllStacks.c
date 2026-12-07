/*
 * XREFs of ?PopAllStacks@CDrawingContext@@AEAAXXZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?EndFrame@CSubDrawingContext@@AEAAX_N@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?Clear@CScopedClipStack@@QEAAXXZ
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MIDL_user_allocate
 */

void __fastcall CDrawingContext::PopAllStacks(CDrawingContext *this)
{
  __int64 v2; // rbp
  int v3; // eax
  DWORD v4; // r14d
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  void **v12; // rdi
  unsigned int i; // esi
  void *v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 *v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  signed __int32 v30; // eax
  unsigned int v31; // eax
  __int64 v32; // rdi
  unsigned int v33; // eax
  __int64 v34; // rdi
  unsigned int v35; // eax
  __int64 v36; // rdi
  unsigned int v37; // eax
  __int64 v38; // rdi
  unsigned int v39; // eax
  unsigned int v40; // eax
  __int64 v41; // rdi
  unsigned int v42; // eax
  __int64 v43; // rdi
  unsigned int v44; // eax
  __int64 v45; // rdi
  void *v46; // rsi
  DWORD v47; // r9d
  void *v48; // rdi
  void *v49; // rsi
  DWORD v50; // r9d
  void *v51; // rsi
  DWORD v52; // r9d
  void *v53; // rsi
  DWORD v54; // r9d
  void *v55; // rsi
  DWORD v56; // r9d
  void *v57; // rsi
  DWORD v58; // r9d
  signed __int32 v59; // eax
  void *v60; // [rsp+60h] [rbp+8h] BYREF

  *((_DWORD *)this + 66) = 0;
  v2 = 64LL;
  v3 = *((_DWORD *)this + 68);
  v4 = -2147024882;
  if ( v3 != 10 )
  {
    v5 = v3 + 1;
    goto LABEL_3;
  }
  v35 = *((_DWORD *)this + 69);
  v36 = 64LL;
  if ( v35 > 0x40 )
  {
    v36 = v35;
  }
  if ( (unsigned __int64)(3 * v36) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v36) <= *((_DWORD *)this + 67) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v36 <= 0x10 )
      {
        v56 = -2147024809;
      }
      else
      {
        v55 = MIDL_user_allocate(16LL * (unsigned int)v36);
        if ( v55 )
        {
          operator delete(*((void **)this + 32));
          *((_QWORD *)this + 32) = v55;
          *((_DWORD *)this + 67) = v36;
          goto LABEL_80;
        }
        v56 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_80:
  *((_DWORD *)this + 69) = 0;
  v5 = 0;
LABEL_3:
  *((_DWORD *)this + 68) = v5;
  *((_DWORD *)this + 72) = 0;
  v6 = *((_DWORD *)this + 74);
  if ( v6 != 8 )
  {
    v7 = v6 + 1;
    goto LABEL_5;
  }
  v40 = *((_DWORD *)this + 75);
  v41 = 8LL;
  if ( v40 > 8 )
  {
    v41 = v40;
  }
  if ( (unsigned __int64)(3 * v41) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v41) <= *((_DWORD *)this + 73) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v41 <= 0x44 )
      {
        v52 = -2147024809;
      }
      else
      {
        v51 = MIDL_user_allocate(68LL * (unsigned int)v41);
        if ( v51 )
        {
          operator delete(*((void **)this + 35));
          *((_QWORD *)this + 35) = v51;
          *((_DWORD *)this + 73) = v41;
          goto LABEL_86;
        }
        v52 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v52, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_86:
  *((_DWORD *)this + 75) = 0;
  v7 = 0;
LABEL_5:
  *((_DWORD *)this + 74) = v7;
  *((_DWORD *)this + 78) = 0;
  v8 = *((_DWORD *)this + 80);
  if ( v8 != 10 )
  {
    v9 = v8 + 1;
    goto LABEL_7;
  }
  v37 = *((_DWORD *)this + 81);
  v38 = 64LL;
  if ( v37 > 0x40 )
  {
    v38 = v37;
  }
  if ( (unsigned __int64)(3 * v38) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v38) <= *((_DWORD *)this + 79) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v38 <= 1 )
      {
        v47 = -2147024809;
      }
      else
      {
        v46 = MIDL_user_allocate((unsigned int)v38);
        if ( v46 )
        {
          operator delete(*((void **)this + 38));
          *((_QWORD *)this + 38) = v46;
          *((_DWORD *)this + 79) = v38;
          goto LABEL_88;
        }
        v47 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_88:
  *((_DWORD *)this + 81) = 0;
  v9 = 0;
LABEL_7:
  *((_DWORD *)this + 80) = v9;
  *((_DWORD *)this + 84) = 0;
  v10 = *((_DWORD *)this + 86);
  if ( v10 != 10 )
  {
    v11 = v10 + 1;
    goto LABEL_9;
  }
  v42 = *((_DWORD *)this + 87);
  v43 = 64LL;
  if ( v42 > 0x40 )
  {
    v43 = v42;
  }
  if ( (unsigned __int64)(3 * v43) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v43) <= *((_DWORD *)this + 85) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v43 <= 4 )
      {
        v54 = -2147024809;
      }
      else
      {
        v53 = MIDL_user_allocate(4 * v43);
        if ( v53 )
        {
          operator delete(*((void **)this + 41));
          *((_QWORD *)this + 41) = v53;
          *((_DWORD *)this + 85) = v43;
          goto LABEL_90;
        }
        v54 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_90:
  *((_DWORD *)this + 87) = 0;
  v11 = 0;
LABEL_9:
  *((_DWORD *)this + 86) = v11;
  while ( *((_DWORD *)this + 94) )
  {
    v24 = (unsigned int)(*((_DWORD *)this + 94) - 1);
    v25 = *(_QWORD *)(*((_QWORD *)this + 44) + 8 * v24);
    *((_DWORD *)this + 94) = v24;
    v26 = *((_QWORD *)this + 93);
    if ( v26 == *((_QWORD *)this + 92) || !*(_QWORD *)(v26 - 176) )
    {
      v28 = 0LL;
      v27 = (__int64 *)((char *)this + 2688);
    }
    else
    {
      v27 = (__int64 *)((char *)this + 2688);
      v28 = *(_QWORD *)(*((_QWORD *)this + 336) - 16LL);
    }
    if ( v25 == v28 )
    {
      v29 = *v27;
      if ( *(_QWORD *)(*v27 - 16) )
      {
        --*(_QWORD *)(v26 - 160);
      }
      *(_QWORD *)(v29 - 16) = 0LL;
    }
    else
    {
      v30 = (*(__int64 (__fastcall **)(__int64, CDrawingContext *))(*(_QWORD *)v25 + 32LL))(v25, this);
      if ( v30 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x1068u, 0LL);
      }
      else if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25) == 1 )
      {
        *((_BYTE *)this + 8065) = 1;
      }
    }
    if ( v25 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v25)(v25, 1LL);
    }
  }
  v12 = (void **)((char *)this + 424);
  for ( i = 0; i < *((_DWORD *)this + 112); ++i )
  {
    v23 = *((_QWORD *)*v12 + 2 * i);
    if ( v23 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
  }
  v14 = *v12;
  *((_DWORD *)this + 112) = 0;
  if ( v14 != *((void **)this + 54) )
  {
    operator delete(v14);
    *((_QWORD *)this + 53) = *((_QWORD *)this + 54);
    *((_DWORD *)this + 111) = *((_DWORD *)this + 110);
  }
  v15 = *((_QWORD *)this + 52);
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    *((_QWORD *)this + 52) = 0LL;
  }
  *((_DWORD *)this + 136) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 520, 8u);
  *((_DWORD *)this + 168) = 0;
  *((_DWORD *)this + 180) = 0;
  v16 = *((_DWORD *)this + 182);
  if ( v16 != 10 )
  {
    v17 = v16 + 1;
    goto LABEL_17;
  }
  v31 = *((_DWORD *)this + 183);
  v32 = 64LL;
  if ( v31 > 0x40 )
  {
    v32 = v31;
  }
  if ( (unsigned __int64)(3 * v32) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v32) <= *((_DWORD *)this + 181) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v32 <= 0x18 )
      {
        v50 = -2147024809;
      }
      else
      {
        v49 = MIDL_user_allocate(24 * v32);
        if ( v49 )
        {
          operator delete(*((void **)this + 89));
          *((_QWORD *)this + 89) = v49;
          *((_DWORD *)this + 181) = v32;
          goto LABEL_82;
        }
        v50 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_82:
  *((_DWORD *)this + 183) = 0;
  v17 = 0;
LABEL_17:
  *((_DWORD *)this + 182) = v17;
  CScopedClipStack::Clear((CDrawingContext *)((char *)this + 736));
  *((_DWORD *)this + 790) = 0;
  v18 = *((_DWORD *)this + 792);
  if ( v18 == 10 )
  {
    v44 = *((_DWORD *)this + 793);
    v45 = 64LL;
    if ( v44 > 0x40 )
    {
      v45 = v44;
    }
    if ( (unsigned __int64)(3 * v45) <= 0xFFFFFFFF )
    {
      if ( (unsigned int)(3 * v45) <= *((_DWORD *)this + 791) )
      {
        v60 = 0LL;
        v59 = HrMalloc(4uLL, (unsigned int)v45, &v60);
        if ( v59 >= 0 )
        {
          operator delete(*((void **)this + 394));
          *((_QWORD *)this + 394) = v60;
          *((_DWORD *)this + 791) = v45;
        }
        else
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x11Eu, 0LL);
        }
      }
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    }
    *((_DWORD *)this + 793) = 0;
    v19 = 0;
  }
  else
  {
    v19 = v18 + 1;
  }
  *((_DWORD *)this + 792) = v19;
  *((_DWORD *)this + 820) = 0;
  v20 = *((_DWORD *)this + 822);
  if ( v20 != 10 )
  {
    v21 = v20 + 1;
    goto LABEL_21;
  }
  v33 = *((_DWORD *)this + 823);
  v34 = 64LL;
  if ( v33 > 0x40 )
  {
    v34 = v33;
  }
  if ( (unsigned __int64)(3 * v34) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v34) <= *((_DWORD *)this + 821) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v34 <= 0x10 )
      {
        v58 = -2147024809;
      }
      else
      {
        v57 = MIDL_user_allocate(16LL * (unsigned int)v34);
        if ( v57 )
        {
          operator delete(*((void **)this + 409));
          *((_QWORD *)this + 409) = v57;
          *((_DWORD *)this + 821) = v34;
          goto LABEL_84;
        }
        v58 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_84:
  *((_DWORD *)this + 823) = 0;
  v21 = 0;
LABEL_21:
  *((_DWORD *)this + 822) = v21;
  *((_DWORD *)this + 796) = 0;
  v22 = *((_DWORD *)this + 798);
  if ( v22 != 10 )
  {
    *((_DWORD *)this + 798) = v22 + 1;
    return;
  }
  v39 = *((_DWORD *)this + 799);
  if ( v39 > 0x40 )
  {
    v2 = v39;
  }
  if ( (unsigned __int64)(3 * v2) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v2) <= *((_DWORD *)this + 797) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v2 <= 1 )
      {
        v4 = -2147024809;
      }
      else
      {
        v48 = MIDL_user_allocate((unsigned int)v2);
        if ( v48 )
        {
          operator delete(*((void **)this + 397));
          *((_QWORD *)this + 397) = v48;
          *((_DWORD *)this + 797) = v2;
          goto LABEL_63;
        }
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_63:
  *((_QWORD *)this + 399) = 0LL;
}
