/*
 * XREFs of CmpPostNotify
 * Callers:
 *     CmpCloseKeyObject
 *     CmpDeleteKeyObject
 *     CmpFlushNotify
 *     CmpNotifyChangeKey
 *     CmpPerformUnloadKey
 *     CmpReportNotifyHelper
 * Callees:
 *     CmpAddToDelayedDeref
 *     CmpCancelSubordinatePost
 *     CmpDelayedDerefKeys
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     CmpSignalDeferredPosts
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     Feature_2602282298__private_IsEnabledDeviceUsageNoInline
 *     KeInsertQueueApc
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall CmpPostNotify(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, char a5, void **a6, __int128 *a7)
{
  unsigned int v7; // edi
  void **v9; // rsi
  __int128 *v10; // r14
  int v11; // eax
  _QWORD *v12; // r15
  _QWORD *v13; // rbx
  _QWORD *v14; // rax
  _QWORD **v15; // rdx
  void **v16; // rcx
  unsigned __int8 v17; // di
  _QWORD **v18; // rdx
  void **v19; // rcx
  bool v20; // zf
  _QWORD *v21; // rcx
  _QWORD *v22; // rdx
  _QWORD **v23; // rax
  _QWORD *v24; // r8
  unsigned __int8 CurrentIrql; // di
  _QWORD *v26; // rcx
  __int64 v27; // r8
  _QWORD **v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  int v33; // eax
  __int128 **v34; // rbx
  __int128 *v35; // rcx
  __int128 ***v36; // rax
  __int128 **v37; // rax
  __int64 v38; // rax
  __int128 v39; // [rsp+20h] [rbp-20h] BYREF
  __int128 v40; // [rsp+30h] [rbp-10h] BYREF

  v7 = a4;
  v39 = 0LL;
  v40 = 0LL;
  if ( !a6 )
  {
    *((_QWORD *)&v39 + 1) = &v39;
    *(_QWORD *)&v39 = &v39;
  }
  v9 = (void **)&v39;
  if ( a6 )
  {
    v9 = a6;
  }
  if ( !a7 )
  {
    *((_QWORD *)&v40 + 1) = &v40;
    *(_QWORD *)&v40 = &v40;
  }
  v10 = &v40;
  if ( a7 )
  {
    v10 = a7;
  }
  if ( !a5 )
  {
    ExAcquireFastMutexUnsafe(&CmpPostLock);
  }
  v11 = *(_DWORD *)(a1 + 48);
  v12 = (_QWORD *)(a1 + 16);
  if ( (_QWORD *)*v12 == v12 )
  {
    *(_DWORD *)(a1 + 48) = v11 | 0x80000000;
    if ( !a5 )
    {
      ExReleaseFastMutexUnsafe(&CmpPostLock);
    }
    return;
  }
  *(_DWORD *)(a1 + 48) = v11 & 0x7FFFFFFF;
  while ( 1 )
  {
    v13 = (_QWORD *)*v12;
    if ( (_QWORD *)*v12 == v12 )
    {
      break;
    }
    if ( (_QWORD *)v13[1] != v12 )
    {
      goto LABEL_64;
    }
    v14 = (_QWORD *)*v13;
    if ( *(_QWORD **)(*v13 + 8LL) != v13 )
    {
      goto LABEL_64;
    }
    *v12 = v14;
    v14[1] = v12;
    if ( (unsigned int)Feature_2602282298__private_IsEnabledDeviceUsageNoInline() )
    {
      *v13 = 0LL;
      v13[1] = 0LL;
      if ( v7 == 267 && (v13[7] & 0x10000) == 0 )
      {
        v21 = v13 + 4;
        v22 = (_QWORD *)v13[4];
        v23 = (_QWORD **)(v13 + 5);
        if ( v22 || *v23 )
        {
          if ( (_QWORD *)v22[1] != v21 )
          {
            goto LABEL_64;
          }
          v24 = *v23;
          if ( (_QWORD *)**v23 != v21 )
          {
            goto LABEL_64;
          }
          *v24 = v22;
          v22[1] = v24;
          *v21 = 0LL;
          *v23 = 0LL;
        }
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(1uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v22) = 1;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v22);
        }
        v26 = v13 + 2;
        v27 = v13[2];
        v28 = (_QWORD **)(v13 + 3);
        if ( v27 || *v28 )
        {
          if ( *(_QWORD **)(v27 + 8) != v26 )
          {
            goto LABEL_64;
          }
          v22 = *v28;
          if ( (_QWORD *)**v28 != v26 )
          {
            goto LABEL_64;
          }
          *v22 = v27;
          *(_QWORD *)(v27 + 8) = v22;
          *v26 = 0LL;
          *v28 = 0LL;
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v22) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
        }
        __writecr8(CurrentIrql);
        v20 = (unsigned __int16)*((_DWORD *)v13 + 14) == 1;
        goto LABEL_47;
      }
LABEL_49:
      v29 = *((_DWORD *)v13 + 14);
      if ( (v29 & 0x10000) == 0 )
      {
        v30 = v13;
        do
        {
          v31 = v30[4];
          *(_DWORD *)(v31 + 24) &= ~0x10000u;
          v30 = (_QWORD *)(v31 - 32);
        }
        while ( v30 != v13 );
        v29 = *((_DWORD *)v13 + 14) | 0x10000;
        *((_DWORD *)v13 + 14) = v29;
      }
      if ( (unsigned __int16)v29 != 1 )
      {
        CmpCancelSubordinatePost((__int64)v13, (__int64)v9);
        CmpAddToDelayedDeref((__int64)v13, v32);
      }
      v33 = *((_DWORD *)v13 + 14);
      if ( (unsigned __int16)v33 == 1 )
      {
        v38 = v13[8];
        *v13 = 0LL;
        *(_DWORD *)(v38 + 24) = v7;
        KeSetEvent((PRKEVENT)v13[8], 0, 0);
      }
      else if ( (unsigned __int16)v33 == 2 )
      {
        KeInsertQueueApc(v13[8] + 16LL, v7, (__int64)v13, 0LL);
      }
      else if ( (unsigned int)(unsigned __int16)v33 - 3 <= 1 )
      {
        CmpFreeSubordinatePost((__int64)v13);
        v34 = (__int128 **)(v13 + 2);
        v35 = *v34;
        if ( *((__int128 ***)*v34 + 1) != v34 )
        {
          goto LABEL_64;
        }
        v36 = (__int128 ***)v34[1];
        if ( *v36 != v34 )
        {
          goto LABEL_64;
        }
        *v36 = (__int128 **)v35;
        *((_QWORD *)v35 + 1) = v36;
        v37 = (__int128 **)*((_QWORD *)v10 + 1);
        if ( *v37 != v10 )
        {
          goto LABEL_64;
        }
        *v34 = v10;
        v34[1] = (__int128 *)v37;
        *v37 = (__int128 *)v34;
        *((_QWORD *)v10 + 1) = v34;
      }
    }
    else
    {
      if ( v7 != 267 || (v13[7] & 0x10000) != 0 )
      {
        goto LABEL_49;
      }
      v15 = (_QWORD **)v13[4];
      if ( v15[1] != v13 + 4 )
      {
        goto LABEL_64;
      }
      v16 = (void **)v13[5];
      if ( *v16 != v13 + 4 )
      {
        goto LABEL_64;
      }
      *v16 = v15;
      v15[1] = v16;
      v17 = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v15) = 1;
        KiRaiseIrqlProcessIrqlFlags(v17, (int)v15);
      }
      v18 = (_QWORD **)v13[2];
      if ( v18[1] != v13 + 2 || (v19 = (void **)v13[3], *v19 != v13 + 2) )
      {
LABEL_64:
        __fastfail(3u);
      }
      *v19 = v18;
      v18[1] = v19;
      if ( KiIrqlFlags )
      {
        LOBYTE(v18) = v17;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
      }
      __writecr8(v17);
      v20 = *((_DWORD *)v13 + 14) == 1;
LABEL_47:
      v7 = a4;
      if ( !v20 )
      {
        CmpAddToDelayedDeref((__int64)v13, (__int64)v9);
        CmpFreePostBlock(v13);
      }
    }
  }
  if ( !a5 )
  {
    ExReleaseFastMutexUnsafe(&CmpPostLock);
  }
  if ( !a6 )
  {
    CmpDelayedDerefKeys(v9);
  }
  if ( !a7 )
  {
    CmpSignalDeferredPosts((_QWORD **)v10);
  }
}
