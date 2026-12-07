/*
 * XREFs of ?IsInputFormatSupported@CCompositeSystemEffect@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAudioMediaType@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?_AtlRaiseException@ATL@@YAXKK@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateUncompressedWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_
 *     wil::details::lambda_call__lambda_1c35b76421fab9fe47cc64d817c71936___::_lambda_call__lambda_1c35b76421fab9fe47cc64d817c71936___
 *     wil::scope_exit__lambda_29df8e0d383b195f3147a4d0eff86931___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositeSystemEffect::IsInputFormatSupported(
        CCompositeSystemEffect *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType *a3,
        struct IAudioMediaType **a4)
{
  CCompositeSystemEffect *v6; // rsi
  int v7; // edx
  int v8; // edi
  int v9; // eax
  int v10; // r13d
  struct IAudioMediaType *v11; // rbx
  unsigned int v12; // r15d
  struct IAudioMediaType *v13; // rcx
  __int64 v14; // rsi
  __int64 (__fastcall *v15)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *); // rdi
  int v16; // edi
  __int128 *v17; // rax
  __int64 v18; // rdi
  struct IAudioMediaType *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // r15d
  const struct tWAVEFORMATEX *v25; // rax
  __int64 *v26; // rdx
  struct IAudioProcessingObject **v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, _QWORD, struct IAudioMediaType *, __int64 *); // rbx
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 (__fastcall *v36)(__int64, __int64, __int64, __int64 *); // rbx
  int v37; // eax
  __int64 v38; // rdx
  struct IAudioMediaType *v39; // [rsp+30h] [rbp-99h] BYREF
  __int64 v40; // [rsp+38h] [rbp-91h] BYREF
  struct IAudioMediaType *v41; // [rsp+40h] [rbp-89h] BYREF
  __int64 v42; // [rsp+48h] [rbp-81h] BYREF
  struct IAudioMediaType *v43; // [rsp+50h] [rbp-79h] BYREF
  int v44; // [rsp+58h] [rbp-71h]
  int v45; // [rsp+5Ch] [rbp-6Dh] BYREF
  __int64 v46; // [rsp+60h] [rbp-69h] BYREF
  struct IAudioMediaType *v47; // [rsp+68h] [rbp-61h] BYREF
  int v48; // [rsp+70h] [rbp-59h]
  struct IAudioMediaType *v49; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v50[48]; // [rsp+80h] [rbp-49h] BYREF
  __int64 v51[14]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]
  int v54; // [rsp+138h] [rbp+6Fh] BYREF
  int v55; // [rsp+140h] [rbp+77h]
  struct IAudioMediaType **v56; // [rsp+148h] [rbp+7Fh]

  v56 = a4;
  v6 = this;
  v7 = *((_DWORD *)this + 22);
  if ( v7 )
  {
    v9 = *((_DWORD *)this + 30);
    v8 = v9 - 1;
    v55 = -1;
  }
  else
  {
    v8 = 0;
    v55 = *((_DWORD *)this + 30);
    v9 = v55;
  }
  v48 = v7 != 0 ? -1 : 1;
  v10 = v8;
  if ( *((_DWORD *)this + 21) )
  {
    v24 = v9 - 1;
    v44 = v9 - 1;
    if ( *((_DWORD *)this + 21) == 1 )
    {
      v25 = (const struct tWAVEFORMATEX *)((__int64 (__fastcall *)(struct IAudioMediaType *))a2->lpVtbl->GetAudioFormat)(a2);
      if ( (unsigned int)ValidateUncompressedWaveFormatEx(v25) == 1 )
      {
        v10 = v24;
      }
    }
  }
  else
  {
    v44 = 0;
  }
  v11 = a3;
  v43 = a3;
  if ( a3 )
  {
    ((void (__fastcall *)(struct IAudioMediaType *))a3->lpVtbl->AddRef)(a3);
  }
  v49 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IAudioMediaType *))a2->lpVtbl->AddRef)(a2);
  }
  v47 = 0LL;
  v12 = -2005073917;
  while ( 1 )
  {
    v54 = v8;
    if ( v8 == v55 )
    {
      break;
    }
    v41 = v11;
    if ( v11 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v11->lpVtbl->AddRef)(v11);
      v8 = v54;
    }
    v13 = v11;
    if ( v8 == v44 )
    {
      v13 = a2;
    }
    v39 = v13;
    if ( v13 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v13->lpVtbl->AddRef)(v13);
      v8 = v54;
    }
    v42 = 0LL;
    if ( v8 < 0 || v8 >= *((_DWORD *)v6 + 30) )
    {
      ATL::_AtlRaiseException(0xC000008C);
      JUMPOUT(0x18004F80CLL);
    }
    v14 = *(_QWORD *)(*((_QWORD *)v6 + 14) + 8LL * v8);
    v15 = *(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *))(*(_QWORD *)v14 + 56LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v42);
    v16 = v15(v14, v39, v41, &v42);
    v45 = v16;
    v6 = this;
    v17 = (__int128 *)lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_(
                        v51,
                        (__int64)this - 8,
                        (__int64)&v41,
                        (__int64)&v39,
                        (__int64)&v54,
                        (__int64)&v45);
    wil::scope_exit__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v50, v17);
    if ( v16 == -2005073917 )
    {
      v27 = (struct IAudioProcessingObject **)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                                                (__int64)this + 112,
                                                v54);
      if ( !IsFixedFormatApo(*v27) )
      {
        v12 = v45;
        if ( v45 < 0 )
        {
          v38 = 1025LL;
LABEL_72:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v38,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)v12);
        }
LABEL_73:
        wil::details::lambda_call__lambda_1c35b76421fab9fe47cc64d817c71936___::_lambda_call__lambda_1c35b76421fab9fe47cc64d817c71936___((__int64)v50);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v39);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v47);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v49);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v43);
        return v12;
      }
      v40 = 0LL;
      v28 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
              (__int64)this + 112,
              v54);
      v29 = *(_QWORD *)v28;
      v30 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioMediaType *, __int64 *))(**(_QWORD **)v28 + 56LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v40);
      v31 = v30(v29, 0LL, v41, &v40);
      v32 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1010LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v31);
LABEL_69:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v40);
        v12 = v32;
        goto LABEL_73;
      }
      v33 = v54;
      if ( v54 == v10 )
      {
        Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v47, &v40);
        v33 = v54;
      }
      v46 = 0LL;
      v34 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
              (__int64)this + 112,
              v33);
      v35 = *(_QWORD *)v34;
      v36 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(**(_QWORD **)v34 + 64LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v46);
      v37 = v36(v35, v40, v40, &v46);
      v32 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1020LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v37);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v46);
        goto LABEL_69;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v43, &v46);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v46);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v40);
      goto LABEL_62;
    }
    if ( v16 )
    {
      if ( v16 != 1 )
      {
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1031LL,
            (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
            (const char *)(unsigned int)v16);
        }
        v12 = v16;
        goto LABEL_73;
      }
      if ( v54 != v10 )
      {
        v38 = 988LL;
        goto LABEL_72;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v47, &v42);
      v26 = (__int64 *)&v47;
      if ( v39 )
      {
        v26 = (__int64 *)&v39;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v43, v26);
LABEL_62:
      v11 = v43;
      goto LABEL_28;
    }
    v18 = (__int64)v41;
    if ( v39 )
    {
      v18 = (__int64)v39;
    }
    if ( v11 != (struct IAudioMediaType *)v18 )
    {
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      }
      v19 = v11;
      v11 = (struct IAudioMediaType *)v18;
      v43 = (struct IAudioMediaType *)v18;
      if ( v19 )
      {
        ((void (__fastcall *)(struct IAudioMediaType *))v19->lpVtbl->Release)(v19);
      }
    }
LABEL_28:
    v50[40] = 0;
    wil::details::lambda_call__lambda_1c35b76421fab9fe47cc64d817c71936___::_lambda_call__lambda_1c35b76421fab9fe47cc64d817c71936___((__int64)v50);
    v20 = v42;
    if ( v42 )
    {
      v42 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = (__int64)v39;
    if ( v39 )
    {
      v39 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = (__int64)v41;
    if ( v41 )
    {
      v41 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    v8 = v48 + v54;
  }
  if ( v47 )
  {
    *v56 = v47;
    if ( a2 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))a2->lpVtbl->Release)(a2);
    }
    if ( v11 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v11->lpVtbl->Release)(v11);
    }
    return 1LL;
  }
  else
  {
    *v56 = a3;
    ((void (__fastcall *)(struct IAudioMediaType *))a3->lpVtbl->AddRef)(a3);
    if ( a2 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))a2->lpVtbl->Release)(a2);
    }
    if ( v11 )
    {
      ((void (__fastcall *)(struct IAudioMediaType *))v11->lpVtbl->Release)(v11);
    }
    return 0LL;
  }
}
