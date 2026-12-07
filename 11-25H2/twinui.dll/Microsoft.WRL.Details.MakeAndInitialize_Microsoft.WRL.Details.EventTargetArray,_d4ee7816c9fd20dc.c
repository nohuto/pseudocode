/*
 * XREFs of ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z
 * Callers:
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UArrangedWindowJointResizeCompletedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@UDragSizeInfoEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::Details::EventTargetArray,Microsoft::WRL::Details::EventTargetArray,unsigned __int64>(
        volatile signed __int32 **a1,
        unsigned __int64 *a2)
{
  unsigned int v2; // ebx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  bool v9; // cf
  __int64 v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // r15
  Microsoft::WRL::WeakRef *v13; // rbp
  unsigned __int64 i; // rsi
  __int64 v15; // rax
  void *v16; // rax
  volatile int *v17; // rdx
  char *v18; // rcx

  v2 = 0;
  *a1 = 0LL;
  v5 = (volatile signed __int32 *)operator new(40LL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v5);
    *((_QWORD *)v6 + 2) = 0LL;
    *(_QWORD *)v6 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    v7 = *a2;
    v8 = 8 * v7;
    if ( !is_mul_ok(v7, 8uLL) )
    {
      v8 = -1LL;
    }
    v9 = __CFADD__(v8, 8LL);
    v10 = v8 + 8;
    if ( v9 )
    {
      v10 = -1LL;
    }
    v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
    if ( v11 )
    {
      *v11 = v7;
      v12 = v11 + 1;
      v13 = (Microsoft::WRL::WeakRef *)(v11 + 1);
      for ( i = v7; i; --i )
      {
        Microsoft::WRL::WeakRef::WeakRef(v13);
        v13 = (Microsoft::WRL::WeakRef *)((char *)v13 + 8);
      }
    }
    else
    {
      v12 = 0LL;
    }
    *((_QWORD *)v6 + 2) = v12;
    v15 = 8 * v7;
    if ( !is_mul_ok(v7, 8uLL) )
    {
      v15 = -1LL;
    }
    v16 = operator new[](v15, (const struct std::nothrow_t *)&std::nothrow);
    v18 = (char *)*((_QWORD *)v6 + 2);
    *((_QWORD *)v6 + 4) = v16;
    if ( v18 )
    {
      if ( v16 )
      {
        *((_QWORD *)v6 + 3) = v18;
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v6 + 3), v17);
        *a1 = v6;
LABEL_14:
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v6);
        return v2;
      }
      Microsoft::WRL::ComPtr<IUnknown>::`vector deleting destructor'(v18);
    }
    operator delete(*((void **)v6 + 4));
    *((_QWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    v2 = -2147024882;
    goto LABEL_14;
  }
  return 2147942414LL;
}
