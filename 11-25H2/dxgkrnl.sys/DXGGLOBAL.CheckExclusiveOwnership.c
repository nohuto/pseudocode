/*
 * XREFs of ?CheckExclusiveOwnership@DXGGLOBAL@@QEAAEXZ
 * Callers:
 *     DxgkCheckExclusiveOwnership
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?AcquireShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseShared@DXGADAPTERLISTLOCK@@QEAAXXZ
 *     __security_check_cookie
 */

char __fastcall DXGGLOBAL::CheckExclusiveOwnership(DXGGLOBAL *this)
{
  DXGADAPTERLISTLOCK *v1; // r14
  _QWORD **v2; // r15
  _QWORD *v3; // rsi
  char v4; // di
  _QWORD *v5; // rbx
  _QWORD *v6; // rbp
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  _QWORD *v9; // rbp
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int i; // ecx
  __int64 v18; // rdx
  __int64 v19; // rax
  _QWORD v20[2]; // [rsp+20h] [rbp-D8h] BYREF
  char v21; // [rsp+30h] [rbp-C8h]
  _BYTE v22[144]; // [rsp+40h] [rbp-B8h] BYREF

  v1 = (DXGGLOBAL *)((char *)this + 672);
  v2 = (_QWORD **)((char *)this + 800);
  DXGADAPTERLISTLOCK::AcquireShared((DXGGLOBAL *)((char *)this + 672));
  v3 = *v2;
  v4 = 1;
LABEL_2:
  while ( v3 != v2 && v3 )
  {
    v5 = v3;
    v6 = v3;
    v3 = (_QWORD *)*v3;
    _m_prefetchw(v5 + 3);
    v7 = v5[3];
    while ( v7 )
    {
      v8 = v7;
      v7 = _InterlockedCompareExchange64(v5 + 3, v7 + 1, v7);
      if ( v8 == v7 )
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v22, (struct DXGADAPTER *const)v5, 0LL);
        DXGADAPTER::ReleaseReference((DXGADAPTER *)v5);
        if ( v5[396] )
        {
          v20[1] = v5;
          _InterlockedAdd64(v5 + 3, 1uLL);
          v20[0] = -1LL;
          v9 = v6 + 17;
          KeEnterCriticalRegion();
          ExAcquirePushLockSharedEx(v9, 0);
          _InterlockedAdd((volatile signed __int32 *)v9 + 4, 1u);
          v10 = *((_DWORD *)v5 + 50);
          v21 = 1;
          if ( v10 == 1 )
          {
            v11 = v5[396];
            v12 = 0;
            v13 = *(_DWORD *)(v11 + 96);
            while ( v12 < v13 )
            {
              v14 = 4032LL * v12;
              v15 = *(_QWORD *)(v11 + 128);
              if ( *(_QWORD *)(v14 + v15 + 728) && *(_DWORD *)(v14 + v15 + 736) == 2 )
              {
LABEL_18:
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v20);
                COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
                goto LABEL_19;
              }
              ++v12;
            }
            for ( i = 0; i < v13; ++i )
            {
              v18 = 4032LL * i;
              v19 = *(_QWORD *)(v11 + 128);
              if ( *(_QWORD *)(v18 + v19 + 728) && *(_DWORD *)(v18 + v19 + 736) == 3 )
              {
                goto LABEL_18;
              }
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)v9 + 4);
          ExReleasePushLockSharedEx(v9, 0);
          KeLeaveCriticalRegion();
          DXGADAPTER::ReleaseReference((DXGADAPTER *)v5);
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
        goto LABEL_2;
      }
    }
  }
  v4 = 0;
LABEL_19:
  DXGADAPTERLISTLOCK::ReleaseShared(v1);
  return v4;
}
