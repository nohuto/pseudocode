/*
 * XREFs of ?IsWindowVisible@DXGGLOBAL@@QEAAEQEBUtagRECT@@@Z
 * Callers:
 *     ?CheckOcclusion@DXGPRESENT@@QEAAEXZ
 *     DxgkCheckOcclusion
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DmmIsTargetNonStandard@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DXGGLOBAL::IsWindowVisible(DXGGLOBAL *this, const struct tagRECT *const a2)
{
  unsigned __int64 *v2; // rsi
  char v5; // di
  char *v6; // rax
  char *v7; // r15
  char *v8; // rsi
  char *v9; // rbx
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  int v12; // eax
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 *v16; // r13
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  unsigned int j; // ebx
  __int64 v22; // r12
  __int64 v23; // r9
  LONG left; // r8d
  LONG right; // edx
  LONG bottom; // ecx
  LONG top; // r8d
  __int64 v28; // rdx
  __int64 v29; // rcx
  char *v30; // [rsp+50h] [rbp-F8h]
  DXGADAPTERLISTLOCK *v31; // [rsp+58h] [rbp-F0h]
  _QWORD v32[2]; // [rsp+60h] [rbp-E8h] BYREF
  char v33; // [rsp+70h] [rbp-D8h]
  _BYTE v34[144]; // [rsp+80h] [rbp-C8h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 672);
  v31 = (DXGGLOBAL *)((char *)this + 672);
  v5 = 0;
  if ( (unsigned int)Feature_EnumAdaptersPerfImprovement__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGPUSHLOCK::AcquireShared(v2 + 6);
  }
  else
  {
    DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)v2);
  }
  v6 = (char *)this + 800;
  v7 = (char *)*((_QWORD *)this + 100);
  v30 = (char *)this + 800;
  while ( 2 )
  {
    if ( v7 != v6 && v7 )
    {
      v8 = v7;
      v9 = v7;
      v7 = *(char **)v7;
      _m_prefetchw(v9 + 24);
      v10 = *((_QWORD *)v9 + 3);
      do
      {
        if ( !v10 )
        {
          goto LABEL_24;
        }
        v11 = v10;
        v10 = _InterlockedCompareExchange64((volatile signed __int64 *)v8 + 3, v10 + 1, v10);
      }
      while ( v11 != v10 );
      COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v34, (struct DXGADAPTER *const)v8, 0LL);
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
      if ( !*((_QWORD *)v8 + 396) )
      {
LABEL_23:
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
LABEL_24:
        v6 = v30;
        continue;
      }
      v32[1] = v8;
      _InterlockedIncrement64((volatile signed __int64 *)v8 + 3);
      v32[0] = -1LL;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)v9 + 17, 0);
      _InterlockedIncrement((volatile signed __int32 *)v9 + 38);
      v12 = *((_DWORD *)v8 + 50);
      v33 = 1;
      if ( v12 != 1 )
      {
LABEL_22:
        _InterlockedDecrement((volatile signed __int32 *)v8 + 38);
        ExReleasePushLockSharedEx((PULONG_PTR)v8 + 17, 0);
        KeLeaveCriticalRegion();
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
        goto LABEL_23;
      }
      v13 = *((_QWORD *)v8 + 396);
      if ( !a2 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2616;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pWindowClientRect != NULL",
          2616LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( a2->left != a2->right && a2->top != a2->bottom )
      {
        v14 = *((_QWORD *)DXGPROCESS::GetCurrent() + 11);
        if ( !v14 || (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v14 + 240))(0LL, 0LL, 0LL) == 0 )
        {
          v16 = (__int64 *)(v13 + 128);
          for ( i = 0; i < *(_DWORD *)(v13 + 96); ++i )
          {
            v16 = (__int64 *)(v13 + 128);
            v18 = 4024LL * i;
            v19 = *(_QWORD *)(v13 + 128);
            if ( *(_DWORD *)(v18 + v19 + 736) == 1 && *(_BYTE *)(v18 + v19 + 760) )
            {
              goto LABEL_26;
            }
          }
          for ( j = 0; j < *(_DWORD *)(v13 + 96); ++j )
          {
            v22 = 4024LL * j;
            if ( !*(_BYTE *)(v22 + *v16 + 760)
              || !DmmIsTargetNonStandard(*(struct DXGADAPTER **)(v13 + 16), *(_DWORD *)(v22 + *v16 + 1072)) )
            {
              v23 = *v16;
              left = a2->left;
              right = a2->right;
              if ( a2->left <= *(_DWORD *)(v22 + *v16 + 628) )
              {
                left = *(_DWORD *)(v22 + *v16 + 628);
              }
              if ( right >= *(_DWORD *)(v22 + *v16 + 636) )
              {
                right = *(_DWORD *)(v22 + *v16 + 636);
              }
              if ( left < right )
              {
                bottom = a2->bottom;
                top = a2->top;
                if ( bottom >= *(_DWORD *)(v22 + v23 + 640) )
                {
                  bottom = *(_DWORD *)(v22 + v23 + 640);
                }
                if ( top <= *(_DWORD *)(v22 + v23 + 632) )
                {
                  top = *(_DWORD *)(v22 + v23 + 632);
                }
                if ( top < bottom )
                {
                  if ( !*(_DWORD *)(4024LL * j + *(_QWORD *)(v13 + 128) + 736)
                    && (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)v13, j) )
                  {
                    goto LABEL_26;
                  }
                  v28 = *(_QWORD *)(v13 + 128);
                  v29 = 4024LL * j;
                  if ( a2->left >= *(_DWORD *)(v29 + v28 + 628)
                    && a2->right <= *(_DWORD *)(v29 + v28 + 636)
                    && a2->top >= *(_DWORD *)(v29 + v28 + 632)
                    && a2->bottom <= *(_DWORD *)(v29 + v28 + 640) )
                  {
                    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v32);
                    goto LABEL_27;
                  }
                }
              }
            }
            v16 = (__int64 *)(v13 + 128);
          }
          goto LABEL_22;
        }
      }
LABEL_26:
      _InterlockedDecrement((volatile signed __int32 *)v8 + 38);
      ExReleasePushLockSharedEx((PULONG_PTR)v8 + 17, 0);
      KeLeaveCriticalRegion();
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v8);
      v5 = 1;
LABEL_27:
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v34);
    }
    break;
  }
  DXGADAPTERLISTLOCK::ReleaseShared(v31);
  return v5;
}
