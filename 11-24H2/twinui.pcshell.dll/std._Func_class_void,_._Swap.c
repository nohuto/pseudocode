/*
 * XREFs of ?_Swap@?$_Func_class@X$$V@std@@IEAAXAEAV12@@Z
 * Callers:
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Func_class<void,>::_Swap(__int64 a1, __int64 a2)
{
  _BYTE *v4; // rcx
  _BYTE *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  _BYTE *v14; // rcx
  _BYTE *v15; // rdx
  _BYTE v16[56]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE *v17; // [rsp+58h] [rbp-20h]

  v4 = *(_BYTE **)(a1 + 56);
  if ( v4 != (_BYTE *)a1 )
  {
    v7 = *(_QWORD *)(a2 + 56);
    if ( v7 != a2 )
    {
      *(_QWORD *)(a1 + 56) = v7;
      *(_QWORD *)(a2 + 56) = v4;
      return;
    }
  }
  v5 = 0LL;
  v17 = 0LL;
  if ( v4 )
  {
    if ( v4 != (_BYTE *)a1 )
    {
      v5 = v4;
      v17 = v4;
LABEL_5:
      *(_QWORD *)(a1 + 56) = 0LL;
      goto LABEL_6;
    }
    v8 = (*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v4 + 8LL))(v4, v16);
    v10 = *(_QWORD *)(a1 + 56);
    v5 = (_BYTE *)v8;
    v17 = (_BYTE *)v8;
    if ( v10 )
    {
      LOBYTE(v9) = v10 != a1;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9, v8);
      v5 = v17;
      goto LABEL_5;
    }
  }
LABEL_6:
  v6 = *(_QWORD *)(a2 + 56);
  if ( !v6 )
  {
    goto LABEL_10;
  }
  if ( v6 != a2 )
  {
    *(_QWORD *)(a1 + 56) = v6;
LABEL_9:
    *(_QWORD *)(a2 + 56) = 0LL;
    goto LABEL_10;
  }
  *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 8LL))(v6, a1);
  v12 = *(_QWORD *)(a2 + 56);
  if ( v12 )
  {
    LOBYTE(v11) = v12 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v11);
    v5 = v17;
    goto LABEL_9;
  }
  v5 = v17;
LABEL_10:
  if ( v5 )
  {
    if ( v5 == v16 )
    {
      v13 = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v5 + 8LL))(v5, a2);
      v14 = v17;
      *(_QWORD *)(a2 + 56) = v13;
      if ( v14 )
      {
        v15 = v16;
        LOBYTE(v15) = v14 != v16;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v15);
      }
    }
    else
    {
      *(_QWORD *)(a2 + 56) = v5;
    }
  }
}
