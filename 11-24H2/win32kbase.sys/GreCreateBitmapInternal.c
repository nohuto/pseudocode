/*
 * XREFs of ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 * Callers:
 *     GreCreateBitmap
 * Callees:
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     HmgDecrementShareReferenceCountEx
 *     HmgSetOwner
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

__int64 __fastcall GreCreateBitmapInternal(__int64 a1, int a2, unsigned int a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rbx
  struct _BASEOBJECT *v13; // rax
  __int64 v14; // rbx
  int (*v16)(void); // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rsi
  unsigned int v22; // edi
  __int64 v23; // r14
  void (__fastcall *v24)(__int64, _QWORD, __int64, int *); // rax
  struct _BASEOBJECT *v25; // [rsp+68h] [rbp-21h] BYREF
  char v26; // [rsp+70h] [rbp-19h]
  int v27; // [rsp+74h] [rbp-15h]
  _DWORD v28[4]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v29; // [rsp+88h] [rbp-1h]
  __int64 v30; // [rsp+90h] [rbp+7h]
  _OWORD v31[2]; // [rsp+98h] [rbp+Fh] BYREF
  struct _BASEOBJECT *v32; // [rsp+B8h] [rbp+2Fh]
  int v33; // [rsp+E8h] [rbp+5Fh] BYREF

  v5 = a4 * a3;
  if ( (int)a1 <= 0 || (unsigned int)a1 > 0x7FFFFFF || a2 <= 0 || a3 > 0x20 || a4 > 0x20 || v5 > 0x20 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v28[3] = 0;
  v30 = 1LL;
  v28[1] = a1;
  v28[2] = a2;
  v29 = 0LL;
  if ( v5 > 1 )
  {
    v6 = 4;
    if ( v5 <= 4 )
    {
      v6 = 2;
    }
    else if ( v5 <= 8 )
    {
      v6 = 3;
    }
    else if ( v5 > 0x10 )
    {
      v6 = (v5 > 0x18) + 5;
    }
  }
  else
  {
    v6 = 1;
    v29 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1) + 88) + 3792LL);
  }
  v28[0] = v6;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  SURFMEM::bCreateDIB((SURFMEM *)&v25, (struct _DEVBITMAPINFO *)v28, 0LL, 0LL, 0, 0LL, 0LL, 0, 1, 0, 0);
  if ( !v25 )
  {
    SURFMEM::~SURFMEM(&v25);
    return 0LL;
  }
  v11 = a5;
  *((_DWORD *)v25 + 28) |= 0x4000000u;
  if ( *(_QWORD *)v11 )
  {
    v33 = 0;
    v16 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24) + 2136LL);
    if ( v16 )
    {
      if ( v16() >= 0 )
      {
        v21 = *(_QWORD *)v11 + *(_QWORD *)(v11 + 16);
        v22 = *(_DWORD *)(v11 + 8) - *(_DWORD *)(v11 + 16);
        v23 = *((_QWORD *)v25 + 4);
        v24 = *(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v18,
                                                                                     v17,
                                                                                     v19,
                                                                                     v20)
                                                                                 + 24)
                                                                     + 2144LL);
        if ( v24 )
        {
          v24(v23, v22, v21, &v33);
        }
      }
    }
  }
  if ( v6 != 1 )
  {
    *((_DWORD *)v25 + 28) |= 0x800000u;
    *((_DWORD *)v25 + 28) |= 0x200u;
  }
  v26 |= 1u;
  memset(v31, 0, sizeof(v31));
  v12 = *((_QWORD *)v25 + 4);
  PushThreadGuardedObject(
    v31,
    (__int64)v31,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v32 = 0LL;
  v13 = (struct _BASEOBJECT *)HmgShareLockCheck(v12, 5);
  v32 = v13;
  if ( v13 )
  {
    if ( (v12 & 0x800000) == 0 )
    {
      HmgSetOwner(v12, 0x80000002, 5);
      v13 = v32;
    }
    if ( v13 )
    {
      HmgDecrementShareReferenceCountEx(v13, 0LL);
    }
  }
  PopThreadGuardedObject(v31);
  v14 = *((_QWORD *)v25 + 4);
  SURFMEM::~SURFMEM(&v25);
  return v14;
}
