/*
 * XREFs of ?Discard@CCompositionFrame@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipToken@@MEAA@XZ
 *     ??_GCFlipContentToken@@UEAAPEAXI@Z
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrame::Discard(CCompositionFrame *this)
{
  __int64 (__fastcall ***i)(_QWORD); // rdi
  CLegacyTokenBuffer *v3; // rdi
  __int64 v4; // rsi
  CLegacyTokenBuffer **v5; // rax
  __int64 v6; // rcx
  CCompositionFrame **v7; // rdi
  CCompositionFrame **v8; // rax
  CCompositionFrame *v9; // rcx
  CFlipToken *v10; // rsi
  CFlipToken *v11; // rcx
  void (__fastcall *v12)(CFlipToken *); // rax
  char v13; // al
  CFlipContentToken *(__fastcall *v14)(CFlipContentToken *, char); // rax
  CCompositionFrame *v15; // rcx
  CCompositionFrame **v16; // rdi
  CCompositionFrame **v17; // rax
  CCompositionFrame *v18; // rcx
  CCompositionFrame **v19; // rsi
  CCompositionToken *v20; // rcx
  void (__fastcall *v21)(CCompositionToken *); // rax
  CCompositionFrame *v22; // rcx
  __int64 v23; // rdx

  for ( i = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)this + 26); i; *((_QWORD *)this + 26) = i )
  {
    i = (__int64 (__fastcall ***)(_QWORD))(**i)(i);
    LOBYTE(v23) = 1;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 26) + 8LL))(*((_QWORD *)this + 26), v23);
  }
  v3 = (CLegacyTokenBuffer *)*((_QWORD *)this + 27);
  *((_DWORD *)this + 50) = 3;
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 38);
    CLegacyTokenBuffer::Reset(v3);
    CTokenManager::AcquireTokenManagerLock((CTokenManager *)v4);
    if ( *(_DWORD *)(v4 + 184) <= 3u )
    {
      v5 = (CLegacyTokenBuffer **)(v4 + 168);
      v6 = *(_QWORD *)(v4 + 168);
      if ( *(_QWORD *)(v6 + 8) != v4 + 168 )
      {
        goto LABEL_33;
      }
      *(_QWORD *)v3 = v6;
      *((_QWORD *)v3 + 1) = v5;
      *(_QWORD *)(v6 + 8) = v3;
      *v5 = v3;
      v3 = 0LL;
      ++*(_DWORD *)(v4 + 184);
    }
    *(_QWORD *)(v4 + 104) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v4 + 96), 0);
    if ( v3 )
    {
      CLegacyTokenBuffer::Reset(v3);
      ExFreePoolWithTag(v3, 0);
    }
    *((_QWORD *)this + 27) = 0LL;
  }
  v7 = (CCompositionFrame **)((char *)this + 256);
  *((_BYTE *)this + 224) = 0;
  v8 = (CCompositionFrame **)*((_QWORD *)this + 32);
  if ( v8[1] != (CCompositionFrame *)((char *)this + 256) || (v9 = *v8, *((CCompositionFrame ***)*v8 + 1) != v8) )
  {
LABEL_33:
    __fastfail(3u);
  }
  *v7 = v9;
  for ( *((_QWORD *)v9 + 1) = v7; v8 != v7; *((_QWORD *)v15 + 1) = v7 )
  {
    v10 = (CFlipToken *)(v8 - 1);
    v11 = (CFlipToken *)(v8 - 1);
    v12 = (void (__fastcall *)(CFlipToken *))*((_QWORD *)*(v8 - 1) + 7);
    if ( v12 == CFlipToken::Discard )
    {
      *((_DWORD *)v10 + 6) = 6;
      CFlipToken::TraceStateChanged(v11);
      v13 = (*(__int64 (__fastcall **)(CFlipToken *))(*(_QWORD *)v10 + 144LL))(v10);
      CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(v10, v13);
    }
    else
    {
      v12(v11);
    }
    v14 = **(CFlipContentToken *(__fastcall ***)(CFlipContentToken *, char))v10;
    if ( v14 == CFlipToken::`vector deleting destructor' )
    {
      CFlipToken::~CFlipToken(v10);
      ExFreePoolWithTag(v10, 0);
    }
    else if ( v14 == CFlipContentToken::`scalar deleting destructor' )
    {
      CFlipContentToken::`scalar deleting destructor'(v10, 1);
    }
    else
    {
      v14(v10, 1);
    }
    v8 = (CCompositionFrame **)*v7;
    if ( *((CCompositionFrame ***)*v7 + 1) != v7 )
    {
      goto LABEL_33;
    }
    v15 = *v8;
    if ( *((CCompositionFrame ***)*v8 + 1) != v8 )
    {
      goto LABEL_33;
    }
    *v7 = v15;
  }
  v16 = (CCompositionFrame **)((char *)this + 272);
  v17 = (CCompositionFrame **)*((_QWORD *)this + 34);
  if ( v17[1] != (CCompositionFrame *)((char *)this + 272) )
  {
    goto LABEL_33;
  }
  v18 = *v17;
  if ( *((CCompositionFrame ***)*v17 + 1) != v17 )
  {
    goto LABEL_33;
  }
  *v16 = v18;
  for ( *((_QWORD *)v18 + 1) = v16; v17 != v16; *((_QWORD *)v22 + 1) = v16 )
  {
    v19 = v17 - 6;
    v20 = (CCompositionToken *)(v17 - 1);
    v21 = *(void (__fastcall **)(CCompositionToken *))(*(_QWORD *)v20 + 56LL);
    if ( v21 == CCompositionToken::Discard )
    {
      CCompositionToken::Discard(v20);
    }
    else
    {
      v21(v20);
    }
    ObfDereferenceObject(v19);
    v17 = (CCompositionFrame **)*v16;
    if ( *((CCompositionFrame ***)*v16 + 1) != v16 )
    {
      goto LABEL_33;
    }
    v22 = *v17;
    if ( *((CCompositionFrame ***)*v17 + 1) != v17 )
    {
      goto LABEL_33;
    }
    *v16 = v22;
  }
  FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)this + 18, *((_QWORD *)this + 24));
}
