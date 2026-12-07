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

__int64 __fastcall GreCreateBitmapInternal(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  struct _BASEOBJECT *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  int (*v22)(void); // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rsi
  unsigned int v28; // edi
  __int64 v29; // r14
  void (__fastcall *v30)(__int64, _QWORD, __int64, int *); // rax
  struct _BASEOBJECT *v31; // [rsp+68h] [rbp-21h] BYREF
  char v32; // [rsp+70h] [rbp-19h]
  int v33; // [rsp+74h] [rbp-15h]
  _DWORD v34[4]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v35; // [rsp+88h] [rbp-1h]
  __int64 v36; // [rsp+90h] [rbp+7h]
  _OWORD v37[2]; // [rsp+98h] [rbp+Fh] BYREF
  struct _BASEOBJECT *v38; // [rsp+B8h] [rbp+2Fh]
  int v39; // [rsp+E8h] [rbp+5Fh] BYREF

  v5 = a4 * a3;
  if ( (int)a1 <= 0
    || (unsigned int)a1 > 0x7FFFFFF
    || (int)a2 <= 0
    || (unsigned int)a3 > 0x20
    || (unsigned int)a4 > 0x20
    || v5 > 0x20 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v34[3] = 0;
  v36 = 1LL;
  v34[1] = a1;
  v34[2] = a2;
  v35 = 0LL;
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
    v35 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 3792LL);
  }
  v34[0] = v6;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  SURFMEM::bCreateDIB((SURFMEM *)&v31, (struct _DEVBITMAPINFO *)v34, 0LL, 0LL, 0, 0LL, 0LL, 0, 1, 0, 0);
  if ( !v31 )
  {
    SURFMEM::~SURFMEM(&v31, v7, v9, v10);
    return 0LL;
  }
  v11 = a5;
  *((_DWORD *)v31 + 28) |= 0x4000000u;
  if ( *(_QWORD *)v11 )
  {
    v39 = 0;
    v22 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 24) + 2136LL);
    if ( v22 )
    {
      if ( v22() >= 0 )
      {
        v27 = *(_QWORD *)v11 + *(_QWORD *)(v11 + 16);
        v28 = *(_DWORD *)(v11 + 8) - *(_DWORD *)(v11 + 16);
        v29 = *((_QWORD *)v31 + 4);
        v30 = *(void (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                     v24,
                                                                                     v23,
                                                                                     v25,
                                                                                     v26)
                                                                                 + 24)
                                                                     + 2144LL);
        if ( v30 )
        {
          v30(v29, v28, v27, &v39);
        }
      }
    }
  }
  if ( v6 != 1 )
  {
    *((_DWORD *)v31 + 28) |= 0x800000u;
    *((_DWORD *)v31 + 28) |= 0x200u;
  }
  v32 |= 1u;
  memset(v37, 0, sizeof(v37));
  v12 = *((_QWORD *)v31 + 4);
  PushThreadGuardedObject(
    v37,
    (__int64)v37,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v13) = 5;
  v38 = 0LL;
  v16 = (struct _BASEOBJECT *)HmgShareLockCheck(v12, v13, v14, v15);
  v38 = v16;
  if ( v16 )
  {
    if ( (v12 & 0x800000) == 0 )
    {
      HmgSetOwner(v12, 0x80000002, 5);
      v16 = v38;
    }
    if ( v16 )
    {
      HmgDecrementShareReferenceCountEx(v16, 0LL);
    }
  }
  PopThreadGuardedObject(v37);
  v17 = *((_QWORD *)v31 + 4);
  SURFMEM::~SURFMEM(&v31, v18, v19, v20);
  return v17;
}
