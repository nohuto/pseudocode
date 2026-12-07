/*
 * XREFs of ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?AddToFrameTokenList@CFlipManagerToken@@QEAAXAEAU_LIST_ENTRY@@@Z
 *     ?FlipManagerConsumerIFlipTokenSubmitted@@YAJPEAVCFlipManagerToken@@@Z
 *     ?FlipManagerConsumerImmediateTokenCompleted@@YAJPEAVCFlipManagerToken@@PEAPEAVCToken@@PEAPEAVCFlipManagerSignal@@@Z
 *     ?LockForWrite@FlipManagerTokenObject@@QEAAJPEAPEAVCFlipManagerToken@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UnlockAndRelease@CFlipManagerToken@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

void __fastcall CTokenManager::CompleteFlipManagerToken(
        struct _LIST_ENTRY *this,
        struct FlipManagerTokenObject *a2,
        bool *a3)
{
  struct CFlipManagerToken *v6; // rdi
  unsigned __int8 v7; // r15
  bool v8; // bp
  unsigned __int8 v9; // r13
  unsigned __int8 v10; // bl
  __int64 v11; // rax
  __int64 v12; // rcx
  char v13; // cl
  CTokenManager *v14; // rax
  CTokenManager **Blink; // rdx
  CTokenManager *v16; // rax
  CTokenManager **v17; // rdx
  _LIST_ENTRY *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 Win32kImportTable; // rax
  unsigned int v22; // [rsp+50h] [rbp-58h]
  __int64 v23; // [rsp+58h] [rbp-50h]
  __int64 v24; // [rsp+60h] [rbp-48h]
  void (__fastcall *v25)(_QWORD, __int64, _QWORD, bool, _DWORD, _DWORD, _DWORD, _DWORD); // [rsp+68h] [rbp-40h]
  struct CFlipManagerToken *PreviousState; // [rsp+C0h] [rbp+18h] BYREF
  struct CFlipManagerSignal *v27; // [rsp+C8h] [rbp+20h] BYREF

  PreviousState = 0LL;
  *a3 = 1;
  if ( (int)FlipManagerTokenObject::LockForWrite((unsigned __int64 *)a2, &PreviousState) >= 0 )
  {
    v6 = PreviousState;
    v7 = 0;
    v8 = 0;
    LOBYTE(v27) = 0;
    v9 = 0;
    LOBYTE(PreviousState) = 0;
    v10 = 0;
    v24 = *((_QWORD *)v6 + 12);
    v11 = *((_QWORD *)v6 + 10);
    if ( v11 )
    {
      v12 = *(_QWORD *)(v11 + 104);
      if ( v12 )
      {
        if ( *(_DWORD *)(v12 + 56) )
        {
          v10 = 1;
          *(_BYTE *)(v11 + 28) = 0;
        }
        if ( *(_BYTE *)(v11 + 28) )
        {
          v7 = 1;
          v8 = *(_DWORD *)(v12 + 36) == 1;
        }
      }
      v13 = *(_BYTE *)(v11 + 84);
      v9 = *(_BYTE *)(v11 + 86);
      LOBYTE(PreviousState) = *(_BYTE *)(v11 + 92);
      LOBYTE(v27) = v13;
    }
    v22 = 0;
    v25 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, bool, _DWORD, _DWORD, _DWORD, _DWORD))(DxgkGetWin32kImportTable()
                                                                                               + 112);
    v23 = *((_QWORD *)v6 + 11);
    if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v23 + 40)) >= 0 )
    {
      v22 = *(_DWORD *)(v23 + 400);
      CPushLock::ReleaseLock((PULONG_PTR)(v23 + 40));
    }
    v25(v22, v24, v7, v8, v10, v9, (unsigned __int8)v27, (unsigned __int8)PreviousState);
    if ( *((_DWORD *)v6 + 8) == 1 )
    {
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v6 + 1) + 24LL))((__int64)v6 + 8);
      v8 = 0;
    }
    if ( *((_BYTE *)v6 + 120) )
    {
      if ( !v7 )
      {
        v20 = *((_QWORD *)v6 + 13);
        if ( v20 )
        {
          Win32kImportTable = DxgkGetWin32kImportTable();
          (*(void (__fastcall **)(__int64))(Win32kImportTable + 56))(v20);
        }
        CFlipManagerToken::AddToFrameTokenList(v6, this + 18);
        *a3 = 0;
        goto LABEL_25;
      }
      if ( v8 )
      {
        PreviousState = 0LL;
        v27 = 0LL;
        FlipManagerConsumerImmediateTokenCompleted(v6, &PreviousState, &v27);
        if ( PreviousState )
        {
          v14 = (struct CFlipManagerToken *)((char *)PreviousState + 8);
          Blink = (CTokenManager **)this[19].Blink;
          if ( *Blink != (CTokenManager *)&this[19]
            || ((*(_QWORD *)v14 = this + 19,
                 *((_QWORD *)v14 + 1) = Blink,
                 *Blink = v14,
                 this[19].Blink = (_LIST_ENTRY *)v14,
                 !v27)
              ? (v16 = 0LL)
              : (v16 = (struct CFlipManagerSignal *)((char *)v27 + 8)),
                v17 = (CTokenManager **)this[20].Blink,
                *v17 != (CTokenManager *)&this[20]) )
          {
            __fastfail(3u);
          }
          *((_QWORD *)v16 + 1) = v17;
          *(_QWORD *)v16 = this + 20;
          *v17 = v16;
          this[20].Blink = (_LIST_ENTRY *)v16;
          v18 = this[4].Blink;
          LODWORD(PreviousState) = 0;
          ZwSetEvent(v18, (PLONG)&PreviousState);
          *a3 = 0;
        }
      }
      else
      {
        FlipManagerConsumerIFlipTokenSubmitted(v6);
      }
    }
    if ( a2 )
    {
      ObfDereferenceObject(a2);
    }
LABEL_25:
    CFlipManagerToken::UnlockAndRelease(v6);
    v19 = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(__int64))(v19 + 120))(v24);
  }
}
