/*
 * XREFs of ?ReleaseTokensToFrame@CTokenQueue@@QEAA_NPEAVCCompositionFrame@@@Z
 * Callers:
 *     ?ReleaseToFrame@CTokenManager@@UEAAXPEAUICompositionFrame@@@Z
 * Callees:
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 *     _guard_dispatch_icall
 */

bool __fastcall CTokenQueue::ReleaseTokensToFrame(CTokenQueue *this, struct CCompositionFrame ***a2)
{
  bool v2; // si
  CTokenQueue *v5; // rdi
  CTokenQueue **v6; // rax
  _QWORD *v7; // r14
  __int64 (__fastcall *v8)(CompositionSurfaceObject **, struct CCompositionFrame *, bool *); // rax
  CompositionSurfaceObject **v9; // rcx
  int v10; // eax
  struct CCompositionFrame **v11; // rcx
  CTokenQueue **v13; // rax
  int v14; // ecx
  bool v15; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( *(CTokenQueue **)this != this )
  {
    v5 = (CTokenQueue *)*((_QWORD *)this + 1);
    if ( *(CTokenQueue **)v5 != this )
    {
      goto LABEL_19;
    }
    v6 = (CTokenQueue **)*((_QWORD *)v5 + 1);
    if ( *v6 != v5 )
    {
      goto LABEL_19;
    }
    for ( *((_QWORD *)this + 1) = v6; ; *((_QWORD *)this + 1) = v6 )
    {
      *v6 = this;
      if ( v5 == this )
      {
        return v2;
      }
      v7 = (_QWORD *)((char *)v5 - 8);
      v15 = 0;
      if ( *((_QWORD *)this + 2) )
      {
        CompositionSurfaceObject::SetSyncRefreshTime((CompositionSurfaceObject *)v7[6], 0LL);
        if ( *((_QWORD **)this + 2) == v7 )
        {
          *((_QWORD *)this + 2) = 0LL;
        }
      }
      v8 = *(__int64 (__fastcall **)(CompositionSurfaceObject **, struct CCompositionFrame *, bool *))(*v7 + 32LL);
      v9 = (CompositionSurfaceObject **)((char *)v5 - 8);
      if ( v8 == CFlipToken::InFrame )
      {
        v10 = CFlipToken::InFrame(v9, (struct CCompositionFrame *)a2, &v15);
      }
      else
      {
        v10 = v8(v9, (struct CCompositionFrame *)a2, &v15);
      }
      if ( v10 < 0 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v7 + 56LL))((_QWORD *)v5 - 1);
        (*(void (__fastcall **)(__int64, __int64))*v7)((__int64)v5 - 8, 1LL);
      }
      else
      {
        if ( !v15 )
        {
          v13 = (CTokenQueue **)*((_QWORD *)this + 1);
          v14 = *((_DWORD *)v7 + 6);
          if ( *v13 == this )
          {
            *(_QWORD *)v5 = this;
            *((_QWORD *)v5 + 1) = v13;
            *v13 = v5;
            v2 = v14 == 2;
            *((_QWORD *)this + 1) = v5;
            return v2;
          }
LABEL_19:
          __fastfail(3u);
        }
        v11 = a2[33];
        if ( *v11 != (struct CCompositionFrame *)(a2 + 32) )
        {
          goto LABEL_19;
        }
        *(_QWORD *)v5 = a2 + 32;
        *((_QWORD *)v5 + 1) = v11;
        *v11 = v5;
        a2[33] = (struct CCompositionFrame **)v5;
      }
      v5 = (CTokenQueue *)*((_QWORD *)this + 1);
      if ( *(CTokenQueue **)v5 != this )
      {
        goto LABEL_19;
      }
      v6 = (CTokenQueue **)*((_QWORD *)v5 + 1);
      if ( *v6 != v5 )
      {
        goto LABEL_19;
      }
    }
  }
  ++*((_DWORD *)this + 6);
  return v2;
}
