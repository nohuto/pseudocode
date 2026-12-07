/*
 * XREFs of LfsFlushDiskCache
 * Callers:
 *     LfsFlushToLsn
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall LfsFlushDiskCache(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  KPRIORITY v6; // r15d
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rax
  _QWORD *v10; // rsi
  __int64 *v11; // rbx
  __int64 *i; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rdx
  __int64 **v16; // rax
  __int64 *v17; // rcx
  __int64 *v18; // rdx
  __int64 **v19; // rax
  KPRIORITY Priority; // [rsp+34h] [rbp-A4h]
  _QWORD *v22; // [rsp+38h] [rbp-A0h]
  PVOID v23; // [rsp+40h] [rbp-98h]
  __int128 v24; // [rsp+50h] [rbp-88h] BYREF
  __int128 Object; // [rsp+60h] [rbp-78h] BYREF
  __int128 v26; // [rsp+70h] [rbp-68h]
  __int64 v27; // [rsp+80h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+88h] [rbp-50h]
  PKTHREAD v29; // [rsp+90h] [rbp-48h]
  __int64 v30; // [rsp+98h] [rbp-40h]
  __int64 v31; // [rsp+A0h] [rbp-38h]
  char v32; // [rsp+F0h] [rbp+18h]
  unsigned int v33; // [rsp+F8h] [rbp+20h]

  v33 = 0;
  Priority = 0;
  v24 = 0LL;
  Object = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v4 = *(_QWORD *)(a1 + 24);
  v22 = (_QWORD *)v4;
  v23 = 0LL;
  KeInitializeEvent((PRKEVENT)&Object, SynchronizationEvent, 0);
  *((_QWORD *)&v26 + 1) = a2;
  while ( a2 > *(_QWORD *)(v4 + 296) )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(v5 + 180) )
    {
      KeResetEvent((PRKEVENT)&Object);
      v13 = *(_QWORD **)(v4 + 328);
      v32 = 0;
      while ( v13 != (_QWORD *)(v4 + 328) && v13[5] <= a2 )
      {
        v13 = (_QWORD *)*v13;
      }
      v14 = (_QWORD *)v13[1];
      if ( (_QWORD *)*v14 != v13 )
      {
        goto LABEL_22;
      }
      *(_QWORD *)&v24 = v13;
      *((_QWORD *)&v24 + 1) = v14;
      *v14 = &v24;
      v13[1] = &v24;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 320));
      v6 = Priority;
    }
    else
    {
      *(_DWORD *)(v5 + 180) = 1;
      CurrentThread = KeGetCurrentThread();
      v22[39] = CurrentThread;
      v32 = 1;
      v23 = (PVOID)v22[3];
      ObfReferenceObject(v23);
      v29 = KeGetCurrentThread();
      v6 = KeSetPriorityThread(v29, 16);
      Priority = v6;
      PsEnterPriorityRegion();
    }
    v7 = v22[44];
    v30 = v7;
    v8 = v22[35];
    v31 = v8;
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
    }
    if ( v32 )
    {
      v33 = qword_140098D78(v23);
      ObfDereferenceObject(v23);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
      v10 = *(_QWORD **)(a1 + 24);
      if ( v10 )
      {
        if ( v10[43] < v7 )
        {
          v10[43] = v7;
        }
        if ( v10[37] < v8 )
        {
          v10[37] = v8;
        }
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 180LL) = 0;
        v10[39] = 0LL;
        v11 = v10 + 41;
        for ( i = (__int64 *)v10[41]; ; i = (__int64 *)*v11 )
        {
          if ( i == v11 )
          {
            goto LABEL_17;
          }
          if ( v10[37] < i[5] )
          {
            break;
          }
          v15 = (__int64 *)*i;
          v16 = (__int64 **)i[1];
          if ( *(__int64 **)(*i + 8) != i || *v16 != i )
          {
            goto LABEL_22;
          }
          *v16 = v15;
          v15[1] = (__int64)v16;
          KeSetEvent((PRKEVENT)(i + 2), 0, 0);
        }
        v17 = (__int64 *)v10[42];
        if ( v17 != v11 )
        {
          v18 = (__int64 *)*v17;
          v19 = (__int64 **)v17[1];
          if ( *(__int64 **)(*v17 + 8) != v17 || *v19 != v17 )
          {
LABEL_22:
            __fastfail(3u);
          }
          *v19 = v18;
          v18[1] = (__int64)v19;
          KeSetEvent((PRKEVENT)(v17 + 2), 0, 0);
        }
      }
LABEL_17:
      PsLeavePriorityRegion();
      if ( v6 != 16 )
      {
        KeSetPriorityThread(KeGetCurrentThread(), Priority);
      }
      return v33;
    }
    KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v9 = *(_QWORD *)(a1 + 24);
    v22 = (_QWORD *)v9;
    if ( !v9 )
    {
      return v33;
    }
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 320));
    v4 = v9;
  }
  return v33;
}
