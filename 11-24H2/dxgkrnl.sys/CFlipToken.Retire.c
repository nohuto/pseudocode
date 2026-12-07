/*
 * XREFs of ?Retire@CFlipToken@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callers:
 *     ?Retire@CCompositionFrame@@UEAAXAEBUDXGI_FRAME_STATISTICS@@0@Z
 * Callees:
 *     ?IsIndependentFlip@CFlipToken@@UEBA_NXZ
 *     ?TraceStateChanged@CFlipToken@@AEBAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall CFlipToken::Retire(
        CFlipToken *this,
        const struct DXGI_FRAME_STATISTICS *a2,
        const struct DXGI_FRAME_STATISTICS *a3)
{
  bool (__fastcall *v6)(CFlipToken *); // rax
  bool IsIndependentFlip; // al
  __int64 v8; // rsi
  __int64 v9; // r12
  unsigned __int64 *v10; // rdi
  char v11; // bp
  __int64 **v12; // rsi
  __int64 *i; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  __int64 v16; // rsi
  __int64 *j; // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v19; // rcx
  __int128 v20; // [rsp+30h] [rbp-38h]

  *((_DWORD *)this + 6) = 5;
  CFlipToken::TraceStateChanged(this);
  v6 = *(bool (__fastcall **)(CFlipToken *))(*(_QWORD *)this + 144LL);
  if ( v6 == CFlipToken::IsIndependentFlip )
  {
    IsIndependentFlip = CFlipToken::IsIndependentFlip(this);
  }
  else
  {
    IsIndependentFlip = v6(this);
  }
  if ( !IsIndependentFlip )
  {
    v8 = *((_QWORD *)this + 6);
    v9 = *((_QWORD *)this + 7);
    KeEnterCriticalRegion();
    v10 = (unsigned __int64 *)(v8 + 48);
    ExAcquirePushLockSharedEx((PULONG_PTR)(v8 + 48), 0);
    v11 = 0;
    if ( *(_DWORD *)(v8 + 160) )
    {
      v12 = (__int64 **)(v8 + 144);
      for ( i = *v12; i != (__int64 *)v12; i = (__int64 *)*i )
      {
        if ( *(i - 1) == v9 )
        {
          v11 = *((_BYTE *)i + 17);
          break;
        }
      }
    }
    if ( PsGetCurrentThreadId() == (HANDLE)v10[1] )
    {
      v10[1] = 0LL;
      ExReleasePushLockExclusiveEx(v10, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v10, 0);
    }
    KeLeaveCriticalRegion();
    if ( v11 )
    {
      v20 = *(_OWORD *)a3;
      v14 = *((_OWORD *)a3 + 1);
    }
    else
    {
      v20 = *(_OWORD *)a2;
      v14 = *((_OWORD *)a2 + 1);
    }
    v15 = *((_QWORD *)this + 6);
    v16 = *((_QWORD *)this + 7);
    LODWORD(v20) = *((_DWORD *)this + 31);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v15 + 48), 0);
    *(_QWORD *)(v15 + 56) = PsGetCurrentThreadId();
    if ( *(_DWORD *)(v15 + 160) )
    {
      for ( j = *(__int64 **)(v15 + 144); j != (__int64 *)(v15 + 144); j = (__int64 *)*j )
      {
        if ( *(j - 1) == v16 )
        {
          *((_DWORD *)j + 46) = 0;
          *((_DWORD *)j + 56) = 0;
          *((_OWORD *)j + 12) = v20;
          *((_BYTE *)j + 18) = 1;
          *((_OWORD *)j + 13) = v14;
          break;
        }
      }
    }
    CurrentThreadId = PsGetCurrentThreadId();
    v19 = (unsigned __int64 *)(v15 + 48);
    if ( CurrentThreadId == *(HANDLE *)(v15 + 56) )
    {
      *(_QWORD *)(v15 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v19, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v19, 0);
    }
    KeLeaveCriticalRegion();
  }
}
