/*
 * XREFs of ?InsertCompletedToken@CompositionSurfaceObject@@UEAAJ_K0PEAUtagCloneableFlipTokenData@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateCloned@CFlipToken@@SAJ_K0PEAVCompositionSurfaceObject@@PEBUtagCloneableFlipTokenData@@PEAPEAV1@@Z
 *     ?FindBuffer@CCompositionSurface@@IEBAJ_KPEAPEAVCCompositionBuffer@@@Z
 *     ?FromBuffer@CFlipExBuffer@@SAPEAV1@PEAVCCompositionBuffer@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     _guard_dispatch_icall
 *     DxgkGetSessionTokenManager
 */

__int64 __fastcall CompositionSurfaceObject::InsertCompletedToken(
        CompositionSurfaceObject *this,
        __int64 a2,
        __int64 a3,
        struct tagCloneableFlipTokenData *a4)
{
  int Buffer; // edi
  struct CCompositionBuffer *v8; // rsi
  struct CCompositionBuffer *v9; // rcx
  struct CFlipExBuffer *v10; // rax
  struct CCompositionBuffer *v11; // rbx
  struct CCompositionBuffer *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = 0LL;
  Buffer = CFlipToken::CreateCloned(a2, a3, (CompositionSurfaceObject *)((char *)this - 32), a4, &v13);
  if ( Buffer < 0 )
  {
    CompositionSurfaceObject::SignalGpuFence((CompositionSurfaceObject *)((char *)this - 32), a2, a3, 1);
  }
  else
  {
    v8 = v13;
    Buffer = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
    v9 = v8;
    if ( Buffer < 0 )
    {
      goto LABEL_9;
    }
    v13 = 0LL;
    Buffer = CCompositionSurface::FindBuffer((CompositionSurfaceObject *)((char *)this + 8), a2, &v13);
    if ( Buffer >= 0 )
    {
      v10 = CFlipExBuffer::FromBuffer((unsigned __int64)v13);
      if ( a3 )
      {
        *((_QWORD *)v10 + 46) = a3;
      }
    }
    CPushLock::ReleaseLock((PULONG_PTR)this + 2);
    v9 = v8;
    if ( Buffer < 0 )
    {
      goto LABEL_9;
    }
    v13 = 0LL;
    Buffer = DxgkGetSessionTokenManager(&v13);
    v9 = v8;
    if ( Buffer < 0
      || (v11 = v13,
          (*(void (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v13 + 16LL))(v13),
          Buffer = (*(__int64 (__fastcall **)(struct CCompositionBuffer *, struct CCompositionBuffer *))(*(_QWORD *)v11 + 208LL))(
                     v11,
                     v8),
          (*(void (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v11 + 24LL))(v11),
          (*(void (__fastcall **)(struct CCompositionBuffer *))(*(_QWORD *)v11 + 8LL))(v11),
          v9 = v8,
          Buffer < 0) )
    {
LABEL_9:
      if ( v9 )
      {
        (**(void (__fastcall ***)(struct CCompositionBuffer *, __int64))v9)(v9, 1LL);
      }
    }
  }
  return (unsigned int)Buffer;
}
