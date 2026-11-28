/*
 * XREFs of ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x180034C80
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18000DA8C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180035574 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveSessionIdleDetector::Register(
        CImmersiveSessionIdleDetector *this,
        struct IImmersiveSessionIdleNotification *a2,
        unsigned int *a3)
{
  char *v3; // rdi
  unsigned __int64 v4; // r9
  int v5; // ebx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 i; // rcx
  _QWORD *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  void *v18; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  v3 = (char *)this + 40;
  v4 = *((_QWORD *)this + 8);
  v5 = 0;
  v8 = 5LL;
  if ( v4 >= 5 )
    goto LABEL_25;
  v18 = 0LL;
  v9 = 2 * v4;
  if ( !is_mul_ok(v4, 2uLL) )
    return (unsigned int)-2147024362;
  if ( v9 >= 5 )
  {
    v8 = 2 * v4;
    if ( v9 > 0xFFFFFFFE )
      v8 = 4294967294LL;
  }
  v18 = 0LL;
  if ( !is_mul_ok(v8, 8uLL) )
    return (unsigned int)-2147024362;
  v5 = CTCoAllocPolicy::Realloc(&v18, (v8 * (unsigned __int128)8uLL) >> 64, *(void **)v3, 8 * v8, &v18);
  if ( v5 < 0 )
  {
LABEL_25:
    if ( v5 < 0 )
      return (unsigned int)v5;
  }
  else
  {
    *(_QWORD *)v3 = v18;
    *((_QWORD *)v3 + 3) = v8;
  }
  for ( i = 0LL; i < *((_QWORD *)v3 + 1); ++i )
  {
    v12 = (_QWORD *)(*(_QWORD *)v3 + 8 * i);
    if ( !*v12 )
    {
      if ( v12 )
        *v12 = a2;
      *a3 = i;
      goto LABEL_24;
    }
  }
  v13 = *((_QWORD *)v3 + 1);
  LODWORD(v14) = 0;
  v5 = 0;
  if ( v13 != *((_QWORD *)v3 + 3)
    || (v5 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)v3,
               v13 + 1,
               a3),
        v5 >= 0) )
  {
    v15 = *((_QWORD *)v3 + 1) + 1LL;
    v16 = *(_QWORD *)v3 - 8LL;
    *((_QWORD *)v3 + 1) = v15;
    v17 = (_QWORD *)(v16 + 8 * v15);
    if ( v17 )
      *v17 = a2;
    v14 = *((_QWORD *)v3 + 1) - 1LL;
  }
  if ( v5 >= 0 )
  {
    *a3 = v14;
LABEL_24:
    ++*((_DWORD *)v3 + 8);
    ++*a3;
    (*(void (__fastcall **)(struct IImmersiveSessionIdleNotification *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)v5;
}
