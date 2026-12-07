/*
 * XREFs of CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___
 * Callers:
 *     ?SetConflictItemThumbnail@CFreeThreadedConflictDialogProxyWrapper@@UEAAJKW4CONFLICT_ITEM_DATA_FLAGS@@PEAUHBITMAP__@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___(__int64 a1, __int64 a2)
{
  int inited; // ebx
  CSafeElementProxy *v5; // rcx
  char *v6; // rdi
  __int64 v7; // xmm1_8
  __int64 v8; // rax
  struct HDCONTEXT__ *v10; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v11[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]
  char *v15; // [rsp+40h] [rbp-18h]

  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = (char *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      *(_QWORD *)v6 = &off_180647B08;
      *(_OWORD *)(v6 + 8) = *(_OWORD *)a2;
      v7 = *(_QWORD *)(a2 + 16);
      *((_QWORD *)v6 + 5) = 0LL;
      *((_QWORD *)v6 + 3) = v7;
      *((_QWORD *)v6 + 4) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
      v10 = 0LL;
      inited = CSafeElementProxy::_InitDUserContext(v5, &v10);
      if ( inited >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        v14 = 0;
        v13 = 0;
        v12 = v8;
        v11[0] = 32;
        v11[1] = 33793;
        v15 = v6;
        inited = DUserPostEvent((__int64)v11, 2LL);
        if ( inited < 0 )
        {
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v6 + 8LL))(v6, 1LL);
        }
        DeleteHandle(v10);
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
