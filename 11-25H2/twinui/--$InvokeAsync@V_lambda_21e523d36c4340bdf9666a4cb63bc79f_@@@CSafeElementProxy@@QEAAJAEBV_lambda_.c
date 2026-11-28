/*
 * XREFs of ??$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@PEAX@Z @ 0x180300680
 * Callers:
 *     ??$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@Z @ 0x180300260 (--$Invoke@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e52.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1802E2D88 (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  int inited; // ebx
  CSafeElementProxy *v7; // rcx
  char *v8; // rdi
  __int128 v9; // xmm1
  __int64 v10; // rax
  struct HDCONTEXT__ *v12; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v13[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+38h] [rbp-30h]
  int v16; // [rsp+3Ch] [rbp-2Ch]
  char *v17; // [rsp+40h] [rbp-28h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v8 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      *(_QWORD *)v8 = &CSafeElementProxy::InvokeHelper<_lambda_21e523d36c4340bdf9666a4cb63bc79f_>::`vftable';
      *(_OWORD *)(v8 + 8) = *a2;
      v9 = a2[1];
      *((_QWORD *)v8 + 5) = a1;
      *((_QWORD *)v8 + 6) = a3;
      *(_OWORD *)(v8 + 24) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v12 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v7, &v12);
      if ( inited >= 0 )
      {
        v10 = *(_QWORD *)(a1 + 24);
        v16 = 0;
        v15 = 0;
        v14 = v10;
        v13[0] = 32;
        v13[1] = 33793;
        v17 = v8;
        inited = DUserPostEvent(v13, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 8LL))(v8, 1LL);
        DeleteHandle(v12);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 40));
  return (unsigned int)inited;
}
