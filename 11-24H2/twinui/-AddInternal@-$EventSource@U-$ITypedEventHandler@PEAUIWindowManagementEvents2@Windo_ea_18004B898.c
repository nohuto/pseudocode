/*
 * XREFs of ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x18004B898
 * Callers:
 *     ?add_WindowMigrationEvent@WindowManagementEvents@@UEAAJPEAU?$ITypedEventHandler@PEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAVWindowMigrationEventArgs@2345@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18004B840 (-add_WindowMigrationEvent@WindowManagementEvents@@UEAAJPEAU-$ITypedEventHandler@PEAUIWindowManag.c)
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1800138B0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180049CC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x18004AE3C (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2 *,Windows::Internal::Shell::WindowManagementEvents::WindowMigrationEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // r12
  RTL_SRWLOCK *v7; // rbp
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rdi
  volatile int *v12; // rdx
  int v13; // esi
  _QWORD *Ptr; // rax
  __int64 *v15; // r13
  _QWORD *v16; // rsi
  __int64 v17; // rdi
  __int64 *v18; // r12
  __int64 v19; // rcx
  __int64 *v20; // rdi
  __int64 v21; // rcx
  volatile signed __int32 *v22; // rdi
  volatile signed __int32 *v23; // rcx
  char v25; // [rsp+20h] [rbp-48h] BYREF
  __int64 v26; // [rsp+70h] [rbp+8h]

  v4 = a3;
  *a4 = 0LL;
  v7 = a1 + 2;
  AcquireSRWLockExclusive(a1 + 2);
  v8 = 1LL;
  if ( a1->Ptr )
    v8 = ((__int64)(*((_QWORD *)a1->Ptr + 3) - *((_QWORD *)a1->Ptr + 2)) >> 3) + 1;
  v9 = 0LL;
  v10 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(v10);
    *v11 = &Microsoft::WRL::Details::EventTargetArray::`vftable';
    v11[2] = 0LL;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v13 = Microsoft::WRL::Details::EventTargetArray::RuntimeClassInitialize(
            (Microsoft::WRL::Details::EventTargetArray *)v11,
            v8);
    if ( v13 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v11 + 12), v12);
      v9 = v11;
      v13 = 0;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v11);
    if ( v13 >= 0 )
    {
      Ptr = a1->Ptr;
      if ( a1->Ptr )
      {
        v15 = (__int64 *)Ptr[4];
        v16 = (_QWORD *)Ptr[2];
        if ( v16 != (_QWORD *)Ptr[3] )
        {
          do
          {
            v26 = *v15;
            v17 = *v16;
            v18 = (__int64 *)v9[3];
            if ( *v18 != *v16 )
            {
              if ( v17 )
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v17 + 8LL))(*v16);
              v19 = *v18;
              *v18 = v17;
              if ( v19 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
            }
            *(_QWORD *)(v9[4] + 8 * ((__int64)(v9[3] - v9[2]) >> 3)) = v26;
            v9[3] += 8LL;
            ++v15;
            ++v16;
          }
          while ( v16 != *((_QWORD **)a1->Ptr + 3) );
          v4 = a3;
        }
      }
      *a4 = a2;
      v20 = (__int64 *)v9[3];
      if ( *v20 != a2 )
      {
        if ( a2 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v21 = *v20;
        *v20 = a2;
        if ( v21 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      *(_QWORD *)(v9[4] + 8 * ((__int64)(v9[3] - v9[2]) >> 3)) = v4;
      v9[3] += 8LL;
      AcquireSRWLockExclusive(a1 + 1);
      v22 = 0LL;
      if ( &v25 != (char *)a1 )
      {
        v22 = (volatile signed __int32 *)a1->Ptr;
        a1->Ptr = 0LL;
      }
      v23 = (volatile signed __int32 *)a1->Ptr;
      a1->Ptr = v9;
      if ( v23 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v23);
      if ( a1 != (RTL_SRWLOCK *)-8LL )
        ReleaseSRWLockExclusive(a1 + 1);
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
      if ( v22 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v22);
      return 0LL;
    }
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)v9);
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  return (unsigned int)v13;
}
