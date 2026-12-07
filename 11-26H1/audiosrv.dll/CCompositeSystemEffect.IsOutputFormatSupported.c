/*
 * XREFs of ?IsOutputFormatSupported@CCompositeSystemEffect@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAudioMediaType@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_
 *     wil::details::lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___::_lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___
 *     wil::scope_exit__lambda_29df8e0d383b195f3147a4d0eff86931___
 */

__int64 __fastcall CCompositeSystemEffect::IsOutputFormatSupported(
        CCompositeSystemEffect *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType *a3,
        struct IAudioMediaType **a4)
{
  int v4; // edi
  int v8; // r14d
  int v9; // ebx
  int v10; // r13d
  int v11; // edx
  int v12; // ecx
  char v13; // al
  unsigned int v14; // esi
  struct IAudioMediaType *v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *); // rbx
  __int128 *v19; // rax
  unsigned __int64 v20; // r9
  __int64 *v21; // rdx
  struct IAudioProcessingObject **v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, _QWORD, struct IAudioMediaType *, __int64 *); // rbx
  int v26; // eax
  unsigned int v27; // ebx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 (__fastcall *v30)(__int64, __int64, __int64, __int64 *); // rbx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rax
  struct IAudioMediaType *v35; // [rsp+30h] [rbp-99h] BYREF
  int v36; // [rsp+38h] [rbp-91h] BYREF
  __int64 v37; // [rsp+40h] [rbp-89h] BYREF
  __int64 v38; // [rsp+48h] [rbp-81h] BYREF
  __int64 v39; // [rsp+50h] [rbp-79h] BYREF
  struct IAudioMediaType *v40; // [rsp+58h] [rbp-71h] BYREF
  int v41; // [rsp+60h] [rbp-69h]
  int v42; // [rsp+64h] [rbp-65h]
  __int64 v43; // [rsp+68h] [rbp-61h] BYREF
  struct IAudioMediaType *v44; // [rsp+70h] [rbp-59h] BYREF
  struct IAudioMediaType *v45; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v46[48]; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v47[14]; // [rsp+B0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]
  char v49; // [rsp+130h] [rbp+67h]
  int v51; // [rsp+140h] [rbp+77h] BYREF
  struct IAudioMediaType **v52; // [rsp+148h] [rbp+7Fh]

  v52 = a4;
  v4 = -1;
  if ( *((_DWORD *)this + 22) == 1 )
  {
    v8 = -1;
    v9 = *((_DWORD *)this + 30) - 1;
    v41 = *((_DWORD *)this + 21) != 0 ? v9 : 0;
    v10 = v41;
  }
  else
  {
    v11 = *((_DWORD *)this + 21);
    v12 = *((_DWORD *)this + 30);
    if ( !v11 )
    {
      v4 = v12;
    }
    v8 = v11 != 0 ? -1 : 1;
    v9 = v11 != 0 ? v12 - 1 : 0;
    v10 = v4 - v8;
    v41 = v9;
  }
  v42 = v4;
  v40 = a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v40);
  v45 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v45);
  v13 = 1;
  v39 = 0LL;
  v49 = 1;
  v14 = -2005073917;
  while ( 1 )
  {
    v51 = v9;
    if ( !v13 || v9 == v4 )
    {
      break;
    }
    v15 = v40;
    v44 = v40;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v44);
    if ( v51 == v41 )
    {
      v15 = a2;
    }
    v35 = v15;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v35);
    v43 = 0LL;
    v16 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
            (__int64)this + 112,
            v51);
    v17 = *(_QWORD *)v16;
    v18 = *(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, __int64 *))(**(_QWORD **)v16 + 64LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v43);
    v36 = v18(v17, v35, v44, &v43);
    v19 = (__int128 *)lambda_29df8e0d383b195f3147a4d0eff86931_::_lambda_29df8e0d383b195f3147a4d0eff86931_(
                        v47,
                        (__int64)this - 8,
                        (__int64)&v35,
                        (__int64)&v44,
                        (__int64)&v51,
                        (__int64)&v36);
    wil::scope_exit__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v46, v19);
    v20 = (unsigned int)v36;
    if ( v36 == -2005073917 )
    {
      v22 = (struct IAudioProcessingObject **)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                                                (__int64)this + 112,
                                                v51);
      if ( !IsFixedFormatApo(*v22) )
      {
        v14 = v36;
        if ( v36 >= 0 )
        {
          goto LABEL_39;
        }
        v32 = 1205LL;
LABEL_37:
        v20 = v14;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v32,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)v20);
        goto LABEL_39;
      }
      v38 = 0LL;
      v23 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
              (__int64)this + 112,
              v51);
      v24 = *(_QWORD *)v23;
      v25 = *(__int64 (__fastcall **)(__int64, _QWORD, struct IAudioMediaType *, __int64 *))(**(_QWORD **)v23 + 56LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v38);
      v26 = v25(v24, 0LL, v35, &v38);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1190LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v26);
LABEL_34:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v38);
        v14 = v27;
LABEL_39:
        wil::details::lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___::_lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v46);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v43);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v35);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v44);
        goto LABEL_43;
      }
      v37 = 0LL;
      v28 = ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
              (__int64)this + 112,
              v51);
      v29 = *(_QWORD *)v28;
      v30 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(**(_QWORD **)v28 + 64LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v37);
      v31 = v30(v29, v38, v38, &v37);
      v27 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1194LL,
          (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
          (const char *)(unsigned int)v31);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v37);
        goto LABEL_34;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v40, &v37);
      if ( v51 == v10 )
      {
        Microsoft::WRL::ComPtr<IAudioMediaType>::operator=(&v39, &v37);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v37);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v38);
    }
    else
    {
      if ( v36 )
      {
        if ( v36 != 1 )
        {
          v14 = v36;
          if ( v36 >= 0 )
          {
            goto LABEL_39;
          }
          v32 = 1211LL;
          goto LABEL_38;
        }
        if ( v51 != v10 )
        {
          v32 = 1169LL;
          goto LABEL_37;
        }
        Microsoft::WRL::ComPtr<IAudioMediaType>::operator=(&v39, &v43);
        v21 = &v39;
        if ( v35 )
        {
          v21 = (__int64 *)&v35;
        }
      }
      else
      {
        if ( !v35 )
        {
          v49 = 0;
          goto LABEL_28;
        }
        v21 = (__int64 *)&v35;
      }
      Microsoft::WRL::ComPtr<IAudioMediaType>::operator=((__int64 *)&v40, v21);
    }
LABEL_28:
    v46[40] = 0;
    wil::details::lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___::_lambda_call__lambda_29df8e0d383b195f3147a4d0eff86931___((__int64)v46);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v43);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v44);
    v4 = v42;
    v9 = v8 + v51;
    v13 = v49;
  }
  v33 = v39;
  if ( v39 )
  {
    v39 = 0LL;
    v14 = 1;
    *v52 = (struct IAudioMediaType *)v33;
  }
  else
  {
    *v52 = a3;
    ((void (__fastcall *)(struct IAudioMediaType *))a3->lpVtbl->AddRef)(a3);
    v14 = 0;
  }
LABEL_43:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v39);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v40);
  return v14;
}
