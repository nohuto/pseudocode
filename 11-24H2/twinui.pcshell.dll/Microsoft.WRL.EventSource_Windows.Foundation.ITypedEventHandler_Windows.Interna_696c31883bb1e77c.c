/*
 * XREFs of ?Remove@?$EventSource@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z
 * Callers:
 *     ??$InvokeDelegates@V_lambda_baaca31cd2954a77daa2b39672579920_@@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_baaca31cd2954a77daa2b39672579920_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewChangedArg@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z
 *     ?remove_ViewChanged@ShellExperienceView@Cortana@TwinUI@@UEAAJUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?AddTail@EventTargetArray@Details@WRL@Microsoft@@QEAAXPEAUIUnknown@@PEAX@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::IShellExperienceView *,Windows::Internal::Shell::Experience::IShellExperienceViewChangedArg *>,Microsoft::WRL::InvokeModeOptions<2>>::Remove(
        RTL_SRWLOCK *a1,
        struct IUnknown *a2)
{
  RTL_SRWLOCK *v2; // rsi
  _QWORD *Ptr; // r12
  struct IUnknown **v6; // rax
  Microsoft::WRL::Details::EventTargetArray *v7; // rbx
  bool v8; // r13
  __int64 v9; // r12
  unsigned __int64 v10; // r12
  volatile signed __int32 *v11; // rax
  volatile signed __int32 *v12; // r15
  int v13; // ebp
  volatile int *v14; // rdx
  struct IUnknown **v15; // r15
  void **v16; // rbp
  RTL_SRWLOCK v18; // [rsp+60h] [rbp+8h] BYREF
  volatile signed __int32 *v19; // [rsp+70h] [rbp+18h] BYREF
  volatile signed __int32 *v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = 0LL;
  v2 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  Ptr = a1->Ptr;
  if ( !a1->Ptr )
  {
    goto LABEL_22;
  }
  v6 = (struct IUnknown **)Ptr[2];
  v7 = 0LL;
  v8 = 0;
  v9 = Ptr[3] - (_QWORD)v6;
  v18.Ptr = 0LL;
  v10 = (v9 >> 3) - 1;
  if ( !v10 )
  {
    v8 = *v6 == a2;
    goto LABEL_18;
  }
  v11 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v11);
    *((_QWORD *)v12 + 2) = 0LL;
    *((_QWORD *)v12 + 3) = 0LL;
    *((_QWORD *)v12 + 4) = 0LL;
    *(_QWORD *)v12 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v19 = v12;
    v13 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
            (Microsoft::WRL::Details::EventTargetArray *)v12,
            v10);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v12 + 3), v14);
      v7 = (Microsoft::WRL::Details::EventTargetArray *)v12;
      v13 = 0;
      v18.Ptr = (PVOID)v12;
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v19);
    if ( v13 >= 0 )
    {
      v15 = (struct IUnknown **)*((_QWORD *)a1->Ptr + 2);
      v16 = (void **)*((_QWORD *)a1->Ptr + 4);
      if ( v15 == *((struct IUnknown ***)a1->Ptr + 3) )
      {
LABEL_21:
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v18);
LABEL_22:
        if ( v2 )
        {
          ReleaseSRWLockExclusive(v2);
        }
        v13 = 0;
        goto LABEL_25;
      }
      do
      {
        if ( v8 || a2 != *v15 )
        {
          if ( !v10 )
          {
            break;
          }
          Microsoft::WRL::Details::EventTargetArray::AddTail(v7, *v15, *v16++);
          --v10;
        }
        else
        {
          v8 = 1;
        }
        ++v15;
      }
      while ( v15 != *((struct IUnknown ***)a1->Ptr + 3) );
LABEL_18:
      if ( v8 )
      {
        AcquireSRWLockExclusive(a1 + 1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v20, a1);
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
          (volatile signed __int32 **)a1,
          &v18);
        if ( a1 != (RTL_SRWLOCK *)-8LL )
        {
          ReleaseSRWLockExclusive(a1 + 1);
        }
      }
      goto LABEL_21;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v18);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
LABEL_25:
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v20);
  return (unsigned int)v13;
}
