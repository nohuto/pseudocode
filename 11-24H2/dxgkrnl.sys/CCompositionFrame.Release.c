/*
 * XREFs of ?Release@CCompositionFrame@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipToken@@MEAA@XZ
 *     ??_GCFlipContentToken@@UEAAPEAXI@Z
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     ?SignalGpuFenceAndPresentLimitSemaphore@CFlipToken@@IEAAX_N@Z
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CCompositionFrame::Release(char *P)
{
  unsigned __int32 v2; // ebx
  bool v4; // zf
  __int64 (__fastcall ***i)(_QWORD); // r14
  CLegacyTokenBuffer *v6; // r14
  __int64 v7; // rbp
  CLegacyTokenBuffer **v8; // rax
  __int64 v9; // rcx
  PVOID *v10; // r14
  PVOID *v11; // rax
  PVOID v12; // rcx
  CFlipToken *v13; // r15
  CFlipToken *v14; // rcx
  void (__fastcall *v15)(CFlipToken *); // rax
  char v16; // al
  CFlipContentToken *(__fastcall *v17)(CFlipContentToken *, char); // rax
  _QWORD *v18; // rcx
  PVOID *v19; // r14
  PVOID *v20; // rax
  PVOID v21; // rcx
  __int64 v22; // rcx
  void (*v23)(void); // rax
  PVOID *v24; // rbp
  CCompositionToken *v25; // rcx
  void (__fastcall *v26)(CCompositionToken *); // rax
  _QWORD *v27; // rcx
  __int64 v28; // rdx

  v2 = _InterlockedDecrement((volatile signed __int32 *)P + 2);
  if ( !v2 && P )
  {
    v4 = *((_DWORD *)P + 50) == 3;
    *(_QWORD *)P = &CCompositionFrame::`vftable';
    if ( !v4 )
    {
      for ( i = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)P + 26); i; *((_QWORD *)P + 26) = i )
      {
        i = (__int64 (__fastcall ***)(_QWORD))(**i)(i);
        LOBYTE(v28) = 1;
        (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)P + 26) + 8LL))(*((_QWORD *)P + 26), v28);
      }
      v6 = (CLegacyTokenBuffer *)*((_QWORD *)P + 27);
      *((_DWORD *)P + 50) = 3;
      if ( v6 )
      {
        v7 = *((_QWORD *)P + 38);
        CLegacyTokenBuffer::Reset(v6);
        CTokenManager::AcquireTokenManagerLock((CTokenManager *)v7);
        if ( *(_DWORD *)(v7 + 184) <= 3u )
        {
          v8 = (CLegacyTokenBuffer **)(v7 + 168);
          v9 = *(_QWORD *)(v7 + 168);
          if ( *(_QWORD *)(v9 + 8) != v7 + 168 )
          {
            goto LABEL_40;
          }
          *(_QWORD *)v6 = v9;
          *((_QWORD *)v6 + 1) = v8;
          *(_QWORD *)(v9 + 8) = v6;
          *v8 = v6;
          v6 = 0LL;
          ++*(_DWORD *)(v7 + 184);
        }
        *(_QWORD *)(v7 + 104) = 0LL;
        ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 96), 0);
        if ( v6 )
        {
          CLegacyTokenBuffer::Reset(v6);
          ExFreePoolWithTag(v6, 0);
        }
        *((_QWORD *)P + 27) = 0LL;
      }
      v10 = (PVOID *)(P + 256);
      P[224] = 0;
      v11 = (PVOID *)*((_QWORD *)P + 32);
      if ( v11[1] != P + 256 || (v12 = *v11, *((PVOID **)*v11 + 1) != v11) )
      {
LABEL_40:
        __fastfail(3u);
      }
      *v10 = v12;
      for ( *((_QWORD *)v12 + 1) = v10; v11 != v10; v18[1] = v10 )
      {
        v13 = (CFlipToken *)(v11 - 1);
        v14 = (CFlipToken *)(v11 - 1);
        v15 = (void (__fastcall *)(CFlipToken *))*((_QWORD *)*(v11 - 1) + 7);
        if ( v15 == CFlipToken::Discard )
        {
          *((_DWORD *)v13 + 6) = 6;
          CFlipToken::TraceStateChanged(v14);
          v16 = (*(__int64 (__fastcall **)(CFlipToken *))(*(_QWORD *)v13 + 144LL))(v13);
          CFlipToken::SignalGpuFenceAndPresentLimitSemaphore(v13, v16);
        }
        else
        {
          v15(v14);
        }
        v17 = **(CFlipContentToken *(__fastcall ***)(CFlipContentToken *, char))v13;
        if ( v17 == CFlipToken::`vector deleting destructor' )
        {
          CFlipToken::~CFlipToken(v13);
          ExFreePoolWithTag(v13, 0);
        }
        else if ( v17 == CFlipContentToken::`scalar deleting destructor' )
        {
          CFlipContentToken::`scalar deleting destructor'(v13, 1);
        }
        else
        {
          v17(v13, 1);
        }
        v11 = (PVOID *)*v10;
        if ( *((PVOID **)*v10 + 1) != v10 )
        {
          goto LABEL_40;
        }
        v18 = *v11;
        if ( *((PVOID **)*v11 + 1) != v11 )
        {
          goto LABEL_40;
        }
        *v10 = v18;
      }
      v19 = (PVOID *)(P + 272);
      v20 = (PVOID *)*((_QWORD *)P + 34);
      if ( v20[1] != P + 272 )
      {
        goto LABEL_40;
      }
      v21 = *v20;
      if ( *((PVOID **)*v20 + 1) != v20 )
      {
        goto LABEL_40;
      }
      *v19 = v21;
      for ( *((_QWORD *)v21 + 1) = v19; v20 != v19; v27[1] = v19 )
      {
        v24 = v20 - 6;
        v25 = (CCompositionToken *)(v20 - 1);
        v26 = *(void (__fastcall **)(CCompositionToken *))(*(_QWORD *)v25 + 56LL);
        if ( v26 == CCompositionToken::Discard )
        {
          CCompositionToken::Discard(v25);
        }
        else
        {
          v26(v25);
        }
        ObfDereferenceObject(v24);
        v20 = (PVOID *)*v19;
        if ( *((PVOID **)*v19 + 1) != v19 )
        {
          goto LABEL_40;
        }
        v27 = *v20;
        if ( *((PVOID **)*v20 + 1) != v20 )
        {
          goto LABEL_40;
        }
        *v19 = v27;
      }
      FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)P + 18, *((_QWORD *)P + 24));
    }
    v22 = *((_QWORD *)P + 38);
    v23 = *(void (**)(void))(*(_QWORD *)v22 + 8LL);
    if ( (char *)v23 == (char *)CTokenManager::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 8), 0xFFFFFFFF) == 1 && v22 )
      {
        CTokenManager::`scalar deleting destructor'((struct _LIST_ENTRY *)v22);
      }
    }
    else
    {
      v23();
    }
    ExFreePoolWithTag(P, 0);
  }
  return v2;
}
