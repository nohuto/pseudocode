/*
 * XREFs of ??_GCCompositionFrame@@IEAAPEAXI@Z
 * Callers:
 *     ?RemoveCompositionFrame@CCompositionFrameCollection@@UEAAJ_K@Z
 * Callees:
 *     ??_ECFlipToken@@MEAAPEAXI@Z
 *     ??_GCFlipContentToken@@UEAAPEAXI@Z
 *     ??_GCLegacyTokenBuffer@@AEAAPEAXI@Z
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?Discard@CCompositionToken@@UEAAXXZ
 *     ?Discard@CFlipToken@@UEAAXXZ
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     ?Release@CTokenManager@@UEAAJXZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?Reset@CLegacyTokenBuffer@@IEAAXXZ
 *     _guard_dispatch_icall
 */

char *__fastcall CCompositionFrame::`scalar deleting destructor'(char *P)
{
  bool v1; // zf
  __int64 (__fastcall ***i)(_QWORD); // rdi
  CLegacyTokenBuffer *v4; // rdi
  __int64 v5; // rsi
  CLegacyTokenBuffer **v6; // rax
  __int64 v7; // rcx
  char *v8; // rdi
  char *v9; // rax
  __int64 v10; // rcx
  char *v11; // rdi
  char *v12; // rax
  __int64 v13; // rcx
  CTokenManager *v14; // rcx
  void (*v15)(void); // rax
  CFlipToken *v17; // rsi
  void (__fastcall *v18)(CFlipToken *); // rax
  CFlipContentToken *(__fastcall *v19)(CFlipContentToken *, char); // rax
  char *v20; // rsi
  CCompositionToken *v21; // rcx
  void (*v22)(void); // rax
  __int64 v23; // rdx

  v1 = *((_DWORD *)P + 50) == 3;
  *(_QWORD *)P = &CCompositionFrame::`vftable';
  if ( !v1 )
  {
    for ( i = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)P + 26); i; *((_QWORD *)P + 26) = i )
    {
      i = (__int64 (__fastcall ***)(_QWORD))(**i)(i);
      LOBYTE(v23) = 1;
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)P + 26) + 8LL))(*((_QWORD *)P + 26), v23);
    }
    v4 = (CLegacyTokenBuffer *)*((_QWORD *)P + 27);
    *((_DWORD *)P + 50) = 3;
    if ( v4 )
    {
      v5 = *((_QWORD *)P + 38);
      CLegacyTokenBuffer::Reset(v4);
      CTokenManager::AcquireTokenManagerLock((CTokenManager *)v5);
      if ( *(_DWORD *)(v5 + 184) <= 3u )
      {
        v6 = (CLegacyTokenBuffer **)(v5 + 168);
        v7 = *(_QWORD *)(v5 + 168);
        if ( *(_QWORD *)(v7 + 8) != v5 + 168 )
        {
LABEL_33:
          __fastfail(3u);
        }
        *(_QWORD *)v4 = v7;
        *((_QWORD *)v4 + 1) = v6;
        *(_QWORD *)(v7 + 8) = v4;
        *v6 = v4;
        ++*(_DWORD *)(v5 + 184);
        v4 = 0LL;
      }
      CTokenManager::ReleaseTokenManagerLock((CTokenManager *)v5);
      if ( v4 )
      {
        CLegacyTokenBuffer::`scalar deleting destructor'(v4);
      }
      *((_QWORD *)P + 27) = 0LL;
    }
    P[224] = 0;
    v8 = P + 256;
    while ( 1 )
    {
      v9 = *(char **)v8;
      if ( *(char **)(*(_QWORD *)v8 + 8LL) != v8 )
      {
        goto LABEL_33;
      }
      v10 = *(_QWORD *)v9;
      if ( *(char **)(*(_QWORD *)v9 + 8LL) != v9 )
      {
        goto LABEL_33;
      }
      *(_QWORD *)v8 = v10;
      *(_QWORD *)(v10 + 8) = v8;
      if ( v9 == v8 )
      {
        break;
      }
      v17 = (CFlipToken *)(v9 - 8);
      v18 = *(void (__fastcall **)(CFlipToken *))(*((_QWORD *)v9 - 1) + 56LL);
      if ( v18 == CFlipToken::Discard )
      {
        CFlipToken::Discard(v17);
      }
      else
      {
        v18(v17);
      }
      v19 = **(CFlipContentToken *(__fastcall ***)(CFlipContentToken *, char))v17;
      if ( v19 == CFlipToken::`vector deleting destructor' )
      {
        CFlipToken::`vector deleting destructor'(v17, 1);
      }
      else if ( v19 == CFlipContentToken::`scalar deleting destructor' )
      {
        CFlipContentToken::`scalar deleting destructor'(v17, 1);
      }
      else
      {
        v19(v17, 1);
      }
    }
    v11 = P + 272;
    while ( 1 )
    {
      v12 = *(char **)v11;
      if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11 )
      {
        goto LABEL_33;
      }
      v13 = *(_QWORD *)v12;
      if ( *(char **)(*(_QWORD *)v12 + 8LL) != v12 )
      {
        goto LABEL_33;
      }
      *(_QWORD *)v11 = v13;
      *(_QWORD *)(v13 + 8) = v11;
      if ( v12 == v11 )
      {
        break;
      }
      v20 = v12 - 48;
      v21 = (CCompositionToken *)(v12 - 8);
      v22 = *(void (**)(void))(*(_QWORD *)v21 + 56LL);
      if ( (char *)v22 == (char *)CCompositionToken::Discard )
      {
        CCompositionToken::Discard(v21);
      }
      else
      {
        v22();
      }
      ObfDereferenceObject(v20);
    }
    FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)P + 18, *((_QWORD *)P + 24));
  }
  v14 = (CTokenManager *)*((_QWORD *)P + 38);
  v15 = *(void (**)(void))(*(_QWORD *)v14 + 8LL);
  if ( (char *)v15 == (char *)CTokenManager::Release )
  {
    CTokenManager::Release(v14);
  }
  else
  {
    v15();
  }
  ExFreePoolWithTag(P, 0);
  return P;
}
