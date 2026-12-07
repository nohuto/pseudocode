/*
 * XREFs of ??$InvokeDelegates@V_lambda_c9c685f4b511a166cba47b3706675bb7_@@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_c9c685f4b511a166cba47b3706675bb7_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 * Callers:
 *     ??$InvokeAll@PEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVectorChangedEventArgs@Internal@234@@?$EventSource@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAVVectorChangedEventArgs@Internal@456@@Z
 *     ?RaiseEvent@?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@Internal@Collections@Foundation@Windows@@SAJAEAU?$ReentrancyGuard@$00@detail@XWinRT@@AEAV?$GitEventSource@U?$VectorChangedEventHandler@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@25@PEAU?$IObservableVector@PEAUHSTRING__@@@345@W4CollectionChange@345@I@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAXPEAVEventTargetArray@Details@23@@Z
 *     ?InternalAddRef@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_c9c685f4b511a166cba47b3706675bb7_,Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>>(
        _QWORD **a1,
        volatile int *a2,
        RTL_SRWLOCK *a3)
{
  volatile int *v4; // r9
  _QWORD **v5; // r10
  unsigned int v6; // edi
  volatile int *v7; // rbx
  _QWORD *v8; // r15
  __int64 *i; // r14
  int v10; // eax
  __int64 v11; // rsi
  __int64 v12; // rdi
  RTL_SRWLOCK *v13; // r12
  _QWORD *Ptr; // rax
  Microsoft::WRL::Details::EventTargetArray *v15; // r14
  _QWORD *v16; // rcx
  char v17; // cl
  volatile int *v18; // rax
  volatile int *v19; // r15
  Microsoft::WRL::Details::EventTargetArray *v20; // r15
  volatile int *v21; // rdx
  int v22; // r15d
  volatile int *v23; // rdx
  PVOID v24; // rax
  __int64 *v25; // r15
  volatile int **v26; // r12
  unsigned __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rcx
  Microsoft::WRL::Details::EventTargetArray *v33; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v34; // [rsp+28h] [rbp-48h]
  __int64 *v35; // [rsp+30h] [rbp-40h]
  unsigned __int64 v36; // [rsp+38h] [rbp-38h]
  volatile int *v37; // [rsp+40h] [rbp-30h] BYREF
  volatile int *v38; // [rsp+48h] [rbp-28h]
  volatile int *v39; // [rsp+50h] [rbp-20h] BYREF
  __int64 v40; // [rsp+58h] [rbp-18h] BYREF
  volatile int *v41; // [rsp+60h] [rbp-10h]
  char v42; // [rsp+68h] [rbp-8h] BYREF
  __int64 v44; // [rsp+B8h] [rbp+48h] BYREF
  volatile int **v45; // [rsp+C8h] [rbp+58h]

  v4 = a2;
  v5 = a1;
  v6 = 0;
  v7 = 0LL;
  v38 = 0LL;
  if ( a2 )
  {
    v39 = a2;
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef((__int64 *)&v39, a2);
    v39 = 0LL;
    v7 = v4;
    v38 = v4;
  }
  v8 = (_QWORD *)*((_QWORD *)v7 + 4);
  for ( i = (__int64 *)*((_QWORD *)v7 + 2); ; ++i )
  {
    v35 = i;
    v34 = v8;
    if ( i == *((__int64 **)v7 + 3) )
    {
      break;
    }
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, volatile int *))(*(_QWORD *)*i + 24LL))(
            *i,
            **v5,
            *v5[1],
            v4);
    v6 = v10;
    if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 || v10 == -2147418105 || v10 == -2147418094 )
    {
      RoTransformError((unsigned int)v10, 0LL, 0LL);
      v11 = *i;
      v12 = 0LL;
      v13 = a3 + 2;
      AcquireSRWLockExclusive(a3 + 2);
      Ptr = a3->Ptr;
      if ( a3->Ptr )
      {
        v15 = 0LL;
        v16 = (_QWORD *)Ptr[2];
        v36 = ((__int64)(Ptr[3] - (_QWORD)v16) >> 3) - 1;
        LOBYTE(v44) = 0;
        if ( !v36 )
        {
          v17 = *v16 == v11;
          goto LABEL_47;
        }
        v18 = (volatile int *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
        v19 = v18;
        v37 = v18;
        if ( !v18 )
        {
          goto LABEL_29;
        }
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v18);
        *(_QWORD *)v19 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
        *((_QWORD *)v19 + 2) = 0LL;
        *((_QWORD *)v19 + 3) = 0LL;
        *((_QWORD *)v19 + 4) = 0LL;
        v33 = 0LL;
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::Attach((__int64 *)&v33, v19);
        v37 = 0LL;
        v20 = v33;
        LODWORD(v45) = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(v33, v36);
        if ( (int)v45 >= 0 )
        {
          Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef((__int64 *)&v33, v21);
          v15 = v20;
          if ( v20 )
          {
            v33 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
              (__int64)v20,
              v23);
          }
          v22 = 0;
        }
        else
        {
          if ( v20 )
          {
            v33 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
              (__int64)v20,
              v21);
          }
          v22 = (int)v45;
        }
        Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v37);
        if ( v22 < 0 )
        {
          if ( v15 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
              (__int64)v15,
              a2);
          }
LABEL_29:
          if ( a3 != (RTL_SRWLOCK *)-16LL )
          {
            ReleaseSRWLockExclusive(a3 + 2);
          }
          i = v35;
          v8 = v34;
          goto LABEL_32;
        }
        v24 = a3->Ptr;
        v45 = (volatile int **)*((_QWORD *)a3->Ptr + 4);
        v25 = (__int64 *)*((_QWORD *)v24 + 2);
        if ( v25 == *((__int64 **)v24 + 3) )
        {
          goto LABEL_54;
        }
        v17 = v44;
        v26 = v45;
        v27 = v36;
        do
        {
          if ( v17 || v11 != *v25 )
          {
            if ( !v27 )
            {
              break;
            }
            v41 = *v26;
            v28 = *v25;
            v45 = (volatile int **)v28;
            v29 = (__int64 *)*((_QWORD *)v15 + 3);
            v36 = (unsigned __int64)v29;
            if ( *v29 != v28 )
            {
              if ( v28 )
              {
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 8LL))(v28);
                v28 = (__int64)v45;
                v29 = (__int64 *)v36;
              }
              v40 = *v29;
              *v29 = v28;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v40);
            }
            a2 = v41;
            *(_QWORD *)(*((_QWORD *)v15 + 4) + 8 * ((__int64)(*((_QWORD *)v15 + 3) - *((_QWORD *)v15 + 2)) >> 3)) = v41;
            *((_QWORD *)v15 + 3) += 8LL;
            ++v26;
            --v27;
            v17 = v44;
          }
          else
          {
            v17 = 1;
            LOBYTE(v44) = 1;
          }
          ++v25;
        }
        while ( v25 != *((__int64 **)a3->Ptr + 3) );
        v7 = v38;
        v13 = a3 + 2;
LABEL_47:
        if ( !v17 )
        {
LABEL_54:
          if ( v15 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
              (__int64)v15,
              a2);
          }
        }
        else
        {
          AcquireSRWLockExclusive(a3 + 1);
          v12 = 0LL;
          if ( &v42 != (char *)a3 )
          {
            v12 = (__int64)a3->Ptr;
            a3->Ptr = 0LL;
          }
          v30 = (__int64)a3->Ptr;
          a3->Ptr = v15;
          if ( v30 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
              v30,
              a2);
          }
          if ( a3 != (RTL_SRWLOCK *)-8LL )
          {
            ReleaseSRWLockExclusive(a3 + 1);
          }
        }
        if ( v13 )
        {
          ReleaseSRWLockExclusive(v13);
        }
        if ( v12 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
            v12,
            a2);
        }
        i = v35;
        v8 = v34;
        goto LABEL_32;
      }
      if ( a3 != (RTL_SRWLOCK *)-16LL )
      {
        ReleaseSRWLockExclusive(a3 + 2);
      }
    }
    else
    {
      if ( v10 >= 0 )
      {
        goto LABEL_33;
      }
      if ( (unsigned int)IsErrorPropagationEnabled() )
      {
        v45 = (volatile int **)*v8;
        v44 = 0LL;
        if ( (int)RoGetMatchingRestrictedErrorInfo(v6, (__int64)&v44) >= 0 && (int)RoReportFailedDelegate(*i, v44) >= 0 )
        {
          v6 = 0;
        }
        v31 = v44;
        if ( v44 )
        {
          v44 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        }
        v7 = v38;
        break;
      }
      RoTransformError(v6, 0LL, 0LL);
    }
LABEL_32:
    v6 = 0;
LABEL_33:
    ++v8;
    v5 = a1;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(
    (__int64)v7,
    a2);
  return v6;
}
