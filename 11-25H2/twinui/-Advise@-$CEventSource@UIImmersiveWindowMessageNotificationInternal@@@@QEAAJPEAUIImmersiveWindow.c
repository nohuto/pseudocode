/*
 * XREFs of ?Advise@?$CEventSource@UIImmersiveWindowMessageNotificationInternal@@@@QEAAJPEAUIImmersiveWindowMessageNotificationInternal@@PEAK@Z @ 0x180034DEC
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180089578 (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x180034BB8 (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V-$.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180035574 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEventSource<IImmersiveWindowMessageNotificationInternal>::Advise(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int v3; // ebx
  unsigned __int64 v4; // r9
  unsigned __int64 v8; // rsi
  unsigned __int64 i; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  unsigned __int64 v16; // rax
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v3 = 0;
  v4 = *(_QWORD *)(a1 + 24);
  v8 = 5LL;
  if ( v4 >= 5 )
    goto LABEL_2;
  v17 = 0LL;
  v16 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return (unsigned int)-2147024362;
  if ( v16 >= 5 )
  {
    v8 = 2 * v4;
    if ( v16 > 0xFFFFFFFE )
      v8 = 4294967294LL;
  }
  v17 = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return (unsigned int)-2147024362;
  v3 = CTCoAllocPolicy::Realloc(&v17, (v8 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v8, &v17);
  if ( v3 < 0 )
  {
LABEL_2:
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  else
  {
    *(_QWORD *)a1 = v17;
    *(_QWORD *)(a1 + 24) = v8;
  }
  for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
  {
    v10 = (_QWORD *)(*(_QWORD *)a1 + 8 * i);
    if ( !*v10 )
    {
      if ( v10 )
        *v10 = a2;
      *a3 = i;
LABEL_14:
      ++*(_DWORD *)(a1 + 32);
      ++*a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
      return (unsigned int)v3;
    }
  }
  v11 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  if ( v11 != *(_QWORD *)(a1 + 24)
    || (v3 = CTSimpleArray<IImmersiveWindowMessageNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveWindowMessageNotificationInternal *>>::_EnsureCapacity(
               a1,
               v11 + 1,
               a3),
        v3 >= 0) )
  {
    v12 = *(_QWORD *)(a1 + 8) + 1LL;
    v13 = *(_QWORD *)a1 - 8LL;
    *(_QWORD *)(a1 + 8) = v12;
    v14 = (_QWORD *)(v13 + 8 * v12);
    if ( v14 )
      *v14 = a2;
    *a3 = *(_QWORD *)(a1 + 8) - 1;
    goto LABEL_14;
  }
  return (unsigned int)v3;
}
