/*
 * XREFs of ?CleanupAfterWalking@CBspPreComputeHelper@@QEAAXXZ
 * Callers:
 *     ?EndWalk@SubTreeContext@CPreComputeContext@@AEAAXJ@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Optimize@?$CWatermarkStack@W4Enum@MilBitmapBorderMode@@$0EA@$01$09@@QEAAXXZ
 *     MIDL_user_allocate
 */

void __fastcall CBspPreComputeHelper::CleanupAfterWalking(CBspPreComputeHelper *this)
{
  int v1; // edi
  int v3; // eax
  DWORD v4; // r15d
  __int64 v5; // r14
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rbp
  unsigned int v24; // eax
  __int64 v25; // rbp
  __int64 v26; // rbp
  __int64 v27; // rbp
  unsigned int v28; // eax
  __int64 v29; // rsi
  void *v30; // rsi
  DWORD v31; // r9d
  unsigned int v32; // eax
  __int64 v33; // rbp
  __int64 v34; // rbp
  void *v35; // rsi
  DWORD v36; // r9d
  void *v37; // rsi
  DWORD v38; // r9d
  void *v39; // rsi
  DWORD v40; // r9d
  void *v41; // rsi
  DWORD v42; // r9d
  void *v43; // rsi
  DWORD v44; // r9d
  __int64 v45; // rbp
  void *v46; // rsi
  signed __int32 v47; // eax
  signed __int32 v48; // eax
  void *v49; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  *((_DWORD *)this + 66) = 0;
  v3 = *((_DWORD *)this + 64);
  v4 = -2147024882;
  v5 = 64LL;
  if ( v3 != 10 )
  {
    v6 = v3 + 1;
    goto LABEL_3;
  }
  v32 = *((_DWORD *)this + 65);
  v33 = 64LL;
  if ( v32 > 0x40 )
  {
    v33 = v32;
  }
  if ( (unsigned __int64)(3 * v33) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v33) <= *((_DWORD *)this + 63) )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v33 <= 4 )
    {
      v44 = -2147024809;
    }
    else
    {
      v43 = MIDL_user_allocate(4LL * (unsigned int)v33);
      if ( v43 )
      {
        operator delete(*((void **)this + 30));
        *((_QWORD *)this + 30) = v43;
        *((_DWORD *)this + 63) = v33;
        goto LABEL_54;
      }
      v44 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x11Eu, 0LL);
  }
LABEL_54:
  *((_DWORD *)this + 65) = 0;
  v6 = 0;
LABEL_3:
  *((_DWORD *)this + 64) = v6;
  v7 = *((_DWORD *)this + 58);
  if ( v7 != 10 )
  {
    v8 = v7 + 1;
    goto LABEL_5;
  }
  v24 = *((_DWORD *)this + 59);
  v25 = 64LL;
  if ( v24 > 0x40 )
  {
    v25 = v24;
  }
  if ( (unsigned __int64)(3 * v25) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v25) <= *((_DWORD *)this + 57) )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v25 <= 1 )
    {
      v38 = -2147024809;
    }
    else
    {
      v37 = MIDL_user_allocate((unsigned int)v25);
      if ( v37 )
      {
        operator delete(*((void **)this + 27));
        *((_QWORD *)this + 27) = v37;
        *((_DWORD *)this + 57) = v25;
        goto LABEL_29;
      }
      v38 = -2147024882;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v38, 0x11Eu, 0LL);
  }
LABEL_29:
  *((_DWORD *)this + 59) = 0;
  v8 = 0;
LABEL_5:
  *((_DWORD *)this + 58) = v8;
  v9 = *((_DWORD *)this + 52);
  if ( v9 == 10 )
  {
    v28 = *((_DWORD *)this + 53);
    v29 = 64LL;
    if ( v28 > 0x40 )
    {
      v29 = v28;
    }
    if ( (unsigned __int64)(3 * v29) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    }
    else if ( (unsigned int)(3 * v29) <= *((_DWORD *)this + 51) )
    {
      v49 = 0LL;
      v47 = HrMalloc(4uLL, (unsigned int)v29, &v49);
      if ( v47 >= 0 )
      {
        operator delete(*((void **)this + 24));
        *((_QWORD *)this + 24) = v49;
        *((_DWORD *)this + 51) = v29;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v47, 0x11Eu, 0LL);
      }
    }
    *((_DWORD *)this + 53) = 0;
    v10 = 0;
  }
  else
  {
    v10 = v9 + 1;
  }
  *((_DWORD *)this + 52) = v10;
  v11 = *((_DWORD *)this + 46);
  if ( v11 != 10 )
  {
    v12 = v11 + 1;
    goto LABEL_9;
  }
  v22 = *((_DWORD *)this + 47);
  v23 = 64LL;
  if ( v22 > 0x40 )
  {
    v23 = v22;
  }
  if ( (unsigned __int64)(3 * v23) <= 0xFFFFFFFF )
  {
    if ( (unsigned int)(3 * v23) <= *((_DWORD *)this + 45) )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v23 <= 4 )
      {
        v31 = -2147024809;
      }
      else
      {
        v30 = MIDL_user_allocate(4LL * (unsigned int)v23);
        if ( v30 )
        {
          operator delete(*((void **)this + 21));
          *((_QWORD *)this + 21) = v30;
          *((_DWORD *)this + 45) = v23;
          goto LABEL_24;
        }
        v31 = -2147024882;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v31, 0x11Eu, 0LL);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
LABEL_24:
  *((_DWORD *)this + 47) = 0;
  v12 = 0;
LABEL_9:
  *((_DWORD *)this + 46) = v12;
  CWatermarkStack<enum MilBitmapBorderMode::Enum,64,2,10>::Optimize((__int64)this + 144);
  CWatermarkStack<enum MilBitmapBorderMode::Enum,64,2,10>::Optimize((__int64)this + 120);
  v13 = *((_DWORD *)this + 28);
  if ( v13 != 10 )
  {
    v14 = v13 + 1;
    goto LABEL_11;
  }
  v34 = 64LL;
  if ( *((_DWORD *)this + 29) > 0x40u )
  {
    v34 = *((unsigned int *)this + 29);
  }
  if ( (unsigned __int64)(3 * v34) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v34) <= *((_DWORD *)this + 27) )
  {
    if ( (_DWORD)v34 && 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v34 > 4 )
    {
      v35 = MIDL_user_allocate(4LL * (unsigned int)v34);
      if ( v35 )
      {
        operator delete(*((void **)this + 12));
        *((_QWORD *)this + 12) = v35;
        *((_DWORD *)this + 27) = v34;
        goto LABEL_69;
      }
      v36 = -2147024882;
    }
    else
    {
      v36 = -2147024809;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v36, 0x11Eu, 0LL);
  }
LABEL_69:
  *((_DWORD *)this + 29) = 0;
  v14 = 0;
LABEL_11:
  *((_DWORD *)this + 28) = v14;
  v15 = *((_DWORD *)this + 22);
  if ( v15 != 8 )
  {
    v16 = v15 + 1;
    goto LABEL_13;
  }
  v26 = 8LL;
  if ( *((_DWORD *)this + 23) > 8u )
  {
    v26 = *((unsigned int *)this + 23);
  }
  if ( (unsigned __int64)(3 * v26) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v26) <= *((_DWORD *)this + 21) )
  {
    if ( (_DWORD)v26 && 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v26 > 0x44 )
    {
      v39 = MIDL_user_allocate(68LL * (unsigned int)v26);
      if ( v39 )
      {
        operator delete(*((void **)this + 9));
        *((_QWORD *)this + 9) = v39;
        *((_DWORD *)this + 21) = v26;
        goto LABEL_34;
      }
      v40 = -2147024882;
    }
    else
    {
      v40 = -2147024809;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v40, 0x11Eu, 0LL);
  }
LABEL_34:
  *((_DWORD *)this + 23) = 0;
  v16 = 0;
LABEL_13:
  *((_DWORD *)this + 22) = v16;
  v17 = *((_DWORD *)this + 16);
  if ( v17 != 8 )
  {
    v18 = v17 + 1;
    goto LABEL_15;
  }
  v27 = 8LL;
  if ( *((_DWORD *)this + 17) > 8u )
  {
    v27 = *((unsigned int *)this + 17);
  }
  if ( (unsigned __int64)(3 * v27) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v27) <= *((_DWORD *)this + 15) )
  {
    if ( (_DWORD)v27 && 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v27 > 0x44 )
    {
      v41 = MIDL_user_allocate(68LL * (unsigned int)v27);
      if ( v41 )
      {
        operator delete(*((void **)this + 6));
        *((_QWORD *)this + 6) = v41;
        *((_DWORD *)this + 15) = v27;
        goto LABEL_39;
      }
      v42 = -2147024882;
    }
    else
    {
      v42 = -2147024809;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v42, 0x11Eu, 0LL);
  }
LABEL_39:
  *((_DWORD *)this + 17) = 0;
  v18 = 0;
LABEL_15:
  *((_DWORD *)this + 16) = v18;
  v19 = *((_DWORD *)this + 10);
  if ( v19 != 10 )
  {
    v20 = v19 + 1;
    goto LABEL_17;
  }
  v45 = 64LL;
  if ( *((_DWORD *)this + 11) > 0x40u )
  {
    v45 = *((unsigned int *)this + 11);
  }
  if ( (unsigned __int64)(3 * v45) > 0xFFFFFFFF )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
  }
  else if ( (unsigned int)(3 * v45) <= *((_DWORD *)this + 9) )
  {
    if ( (_DWORD)v45 && 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v45 > 8 )
    {
      v46 = MIDL_user_allocate(8LL * (unsigned int)v45);
      if ( v46 )
      {
        operator delete(*((void **)this + 3));
        *((_QWORD *)this + 3) = v46;
        *((_DWORD *)this + 9) = v45;
        goto LABEL_100;
      }
    }
    else
    {
      v4 = -2147024809;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x11Eu, 0LL);
  }
LABEL_100:
  *((_DWORD *)this + 11) = 0;
  v20 = 0;
LABEL_17:
  *((_DWORD *)this + 10) = v20;
  v21 = *((_DWORD *)this + 4);
  if ( v21 == 10 )
  {
    if ( *((_DWORD *)this + 5) > 0x40u )
    {
      v5 = *((unsigned int *)this + 5);
    }
    if ( (unsigned __int64)(3 * v5) > 0xFFFFFFFF )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0x10Eu, 0LL);
    }
    else if ( (unsigned int)(3 * v5) <= *((_DWORD *)this + 3) )
    {
      v49 = 0LL;
      v48 = HrMalloc(8uLL, (unsigned int)v5, &v49);
      if ( v48 >= 0 )
      {
        operator delete(*(void **)this);
        *(_QWORD *)this = v49;
        *((_DWORD *)this + 3) = v5;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v48, 0x11Eu, 0LL);
      }
    }
    *((_DWORD *)this + 5) = 0;
  }
  else
  {
    v1 = v21 + 1;
  }
  *((_DWORD *)this + 4) = v1;
}
