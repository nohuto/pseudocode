/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z
 * Callers:
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(CInputHostLayout *this, const struct IHM_NOTIFICATION_DATA *a2)
{
  RTL_SRWLOCK *v2; // r12
  _QWORD *v5; // rdi
  CallerIdentity *v6; // rbx
  unsigned __int64 i; // r15
  int v8; // ebx
  void *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  struct IPerWindowNotificationQueue **v13; // rdx
  struct IPerWindowNotificationQueue *v14; // rcx
  struct IPerWindowNotificationQueue *v15; // rbx
  struct IPerWindowNotificationQueue *v16; // rcx
  unsigned __int64 v18; // r15
  unsigned __int64 j; // rdi
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  volatile int *v23; // rdx
  _OWORD *v24; // rdx
  struct IPerWindowNotificationQueue *v25; // [rsp+20h] [rbp-50h] BYREF
  int v26; // [rsp+28h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+2Ch] [rbp-44h] BYREF
  tagRECT v28; // [rsp+3Ch] [rbp-34h] BYREF
  tagRECT v29; // [rsp+4Ch] [rbp-24h] BYREF
  int v30; // [rsp+5Ch] [rbp-14h]

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  v25 = 0LL;
  v5 = (_QWORD *)((char *)this + 264);
  v6 = *(CallerIdentity **)a2;
  for ( i = 0LL; i < *((_QWORD *)this + 34); ++i )
  {
    if ( v6 == (CallerIdentity *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v5 + 8 * i) + 24LL))(*(_QWORD *)(*v5 + 8 * i)) )
    {
      v15 = *(struct IPerWindowNotificationQueue **)(*v5 + 8 * i);
      if ( v25 != v15 )
      {
        if ( v15 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v15 + 8LL))(*(_QWORD *)(*v5 + 8 * i));
        }
        v25 = v15;
      }
      v8 = 0;
      goto LABEL_15;
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  v8 = CPerWindowNotificationQueue_CreateInstance(*(CallerIdentity **)a2, &v25);
  if ( v8 < 0 )
  {
    goto LABEL_16;
  }
  v10 = *((_QWORD *)this + 34);
  v8 = 0;
  if ( v10 != *((_QWORD *)this + 36)
    || (v8 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
               (__int64)this + 264,
               v10 + 1,
               v9),
        v8 >= 0) )
  {
    v11 = *((_QWORD *)this + 34) + 1LL;
    v12 = *v5 - 8LL;
    *((_QWORD *)this + 34) = v11;
    v13 = (struct IPerWindowNotificationQueue **)(v12 + 8 * v11);
    if ( v13 )
    {
      v14 = v25;
      *v13 = v25;
      if ( v14 )
      {
        (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v14 + 8LL))(v14);
      }
    }
  }
LABEL_15:
  if ( v8 >= 0 )
  {
    v26 = *((_DWORD *)a2 + 3);
    v30 = *((_DWORD *)a2 + 2);
    CopyRect(&rcDst, (const RECT *)a2 + 1);
    CopyRect(&v28, (const RECT *)a2 + 2);
    CopyRect(&v29, (const RECT *)a2 + 3);
    if ( *((_DWORD *)a2 + 3) == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IPerWindowNotificationQueue *, int *))(*(_QWORD *)v25 + 40LL))(v25, &v26);
    }
    else
    {
      v18 = *((_QWORD *)this + 34);
      for ( j = 0LL; j < v18; ++j )
      {
        v20 = *(_QWORD *)(*((_QWORD *)this + 33) + 8 * j);
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 40LL))(v20, &v26);
      }
    }
  }
LABEL_16:
  ReleaseSRWLockExclusive(v2);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 37);
    v8 = 0;
    v22 = *((_QWORD *)this + 39);
    if ( v22 != *((_QWORD *)this + 41)
      || (v8 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (_QWORD *)this + 38,
                 v22 + 1,
                 v21),
          v8 >= 0) )
    {
      v24 = (_OWORD *)((++*((_QWORD *)this + 39) << 6) + *((_QWORD *)this + 38) - 64LL);
      if ( v24 )
      {
        *v24 = *(_OWORD *)a2;
        v24[1] = *((_OWORD *)a2 + 1);
        v24[2] = *((_OWORD *)a2 + 2);
        v24[3] = *((_OWORD *)a2 + 3);
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 37);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v23);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 42));
    }
  }
  v16 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v8;
}
