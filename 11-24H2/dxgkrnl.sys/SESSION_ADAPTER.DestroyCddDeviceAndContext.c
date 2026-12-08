/*
 * XREFs of ?DestroyCddDeviceAndContext@SESSION_ADAPTER@@QEAAXPEAVDXGDEVICE@@@Z
 * Callers:
 *     ?Cleanup@SESSION_ADAPTER@@QEAAXXZ
 *     ?GetCddDeviceAndContext@SESSION_ADAPTER@@QEAAJPEAPEAVDXGDEVICE@@PEAPEAVDXGCONTEXT@@PEAPEAVDXGHWQUEUE@@E@Z
 *     DxgkDestroyCddDeviceAndContextForCurrentSession
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyHwQueue@DXGCONTEXT@@QEAAXPEAVDXGHWQUEUE@@PEAVCOREDEVICEACCESS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall SESSION_ADAPTER::DestroyCddDeviceAndContext(SESSION_ADAPTER *this, struct DXGDEVICE *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // r15
  struct DXGDEVICE *v9; // rax
  _KPROCESS *v10; // rdi
  _QWORD *i; // rdi
  SESSION_ADAPTER *v12; // rcx
  int v13; // edx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // r14d
  __int64 v17; // r12
  SESSION_ADAPTER *v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // r9
  const char *v21; // rdx
  SESSION_ADAPTER *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r13
  struct DXGDEVICE *v26; // rbx
  __int64 v27; // r9
  const char *v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // r9
  const char *v31; // rdx
  void *v32; // r12
  __int64 *v33; // r14
  __int64 v34; // rsi
  __int64 v35; // rbx
  __int64 v36; // r9
  const char *v37; // rdx
  struct DXGHWQUEUE *v38; // [rsp+58h] [rbp-B0h]
  SESSION_ADAPTER *P; // [rsp+60h] [rbp-A8h]
  _QWORD v40[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h]
  void *v42; // [rsp+80h] [rbp-88h]
  _BYTE v43[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v44[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v45[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v46[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v47[24]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v48[24]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v49[24]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v50[24]; // [rsp+110h] [rbp+8h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp+20h] BYREF
  char v52; // [rsp+158h] [rbp+50h]
  PERESOURCE *v53[20]; // [rsp+168h] [rbp+60h] BYREF
  PERESOURCE *v54[20]; // [rsp+208h] [rbp+100h] BYREF
  PERESOURCE *v55[20]; // [rsp+2A8h] [rbp+1A0h] BYREF
  PERESOURCE *v56[20]; // [rsp+348h] [rbp+240h] BYREF

  v2 = *(_QWORD *)this;
  v52 = 0;
  P = 0LL;
  LODWORD(v41) = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(v2 + 18664);
  v7 = 0LL;
  v8 = 0LL;
  v42 = 0LL;
  if ( v6 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 216), 0);
    *(_QWORD *)(v6 + 224) = KeGetCurrentThread();
    v9 = (struct DXGDEVICE *)*((_QWORD *)this + 7);
    if ( v9 && v9 == a2 )
    {
      v10 = *(_KPROCESS **)(*(_QWORD *)this + 18656LL);
      if ( (_KPROCESS *)PsGetCurrentProcess() != v10 )
      {
        KeStackAttachProcess(v10, &ApcState);
        v52 = 1;
      }
      for ( i = (_QWORD *)*((_QWORD *)this + 14); i != (_QWORD *)((char *)this + 112); i = (_QWORD *)*i )
      {
        memset(i + 7, 0, 0x200uLL);
        i[71] = 0LL;
      }
      v12 = (SESSION_ADAPTER *)*((_QWORD *)this + 9);
      v13 = *((_DWORD *)this + 24);
      v8 = *((unsigned int *)this + 13);
      v42 = (void *)*((_QWORD *)this + 8);
      LODWORD(v41) = v13;
      if ( v12 == (SESSION_ADAPTER *)((char *)this + 80) )
      {
        v14 = 0;
        P = (SESSION_ADAPTER *)v40;
        if ( v13 )
        {
          do
          {
            v15 = v14++;
            v40[v15] = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v15);
          }
          while ( v14 < *((_DWORD *)this + 24) );
        }
      }
      else
      {
        P = v12;
      }
      *((_DWORD *)this + 24) = 0;
      *((_QWORD *)this + 9) = 0LL;
      v5 = *((_QWORD *)this + 7);
      v7 = *((_QWORD *)this + 8);
      *((_QWORD *)this + 8) = 0LL;
      *((_QWORD *)this + 7) = 0LL;
    }
    *(_QWORD *)(v6 + 224) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v6 + 216), 0);
    KeLeaveCriticalRegion();
    if ( (_DWORD)v41 )
    {
      v16 = 0;
      if ( (_DWORD)v8 )
      {
        v17 = 0LL;
        do
        {
          v18 = P;
          if ( v16 < (unsigned int)v41 )
          {
            v18 = (SESSION_ADAPTER *)((char *)P + v17);
          }
          if ( *(_QWORD *)v18 )
          {
            v22 = P;
            if ( v16 < (unsigned int)v41 )
            {
              v22 = (SESSION_ADAPTER *)((char *)P + v17);
            }
            v23 = *(_QWORD *)v22;
            v38 = (struct DXGHWQUEUE *)v23;
            v24 = _InterlockedDecrement64((volatile signed __int64 *)(v23 + 104));
            if ( v24 >= 0 )
            {
              if ( !v24 )
              {
                v25 = *(_QWORD *)(v23 + 16);
                v26 = *(struct DXGDEVICE **)(v25 + 16);
                DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v43, v26);
                DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                  (DXGADAPTERSTOPRESETLOCKSHARED *)v47,
                  *(struct DXGADAPTER **)(*((_QWORD *)v26 + 2) + 16LL),
                  1);
                COREDEVICEACCESS::COREDEVICEACCESS((__int64)v53, (__int64)v26, 2, v27, 0);
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v53, v28);
                if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v26 + 2) + 16LL) + 200LL) != 4 )
                {
                  DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v25, v38, v53);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v53);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v47);
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v43);
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  v29 = *(_QWORD *)(v25 + 16);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v44,
                    (struct DXGDEVICE *)v29);
                  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                    (DXGADAPTERSTOPRESETLOCKSHARED *)v48,
                    *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v25 + 16) + 16LL) + 16LL),
                    1);
                  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v54, v29, 2, v30, 0);
                  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v54, v31);
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 16) + 16LL) + 200LL) != 4 )
                  {
                    DXGDEVICE::DestroyContext((DXGDEVICE *)v29, (struct DXGCONTEXT ***)v25, v54);
                  }
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v54);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v48);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v44);
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v29 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v29 + 16), (struct DXGDEVICE *)v29);
                  }
                }
              }
            }
            else
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 141;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"NewReferenceCount >= 0",
                141LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          ++v16;
          v17 += 8LL;
        }
        while ( v16 < (unsigned int)v8 );
      }
    }
    if ( (unsigned int)v8 > 1 )
    {
      v32 = v42;
      v33 = (__int64 *)v42;
      do
      {
        v34 = *v33;
        if ( *v33 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v34 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v35 = *(_QWORD *)(v34 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v45,
            (struct DXGDEVICE *)v35);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v49,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v34 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, v35, 2, v36, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v55, v37);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v35, (struct DXGCONTEXT ***)v34, v55);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v49);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v35 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v35 + 16), (struct DXGDEVICE *)v35);
          }
        }
        ++v33;
        --v8;
      }
      while ( v8 );
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v32);
    }
    else if ( v7 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v19 = *(_QWORD *)(v7 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v46,
        (struct DXGDEVICE *)v19);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v50,
        *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v56, v19, 2, v20, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v56, v21);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v19, (struct DXGCONTEXT ***)v7, v56);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v50);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v19 + 16), (struct DXGDEVICE *)v19);
      }
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
  }
  if ( P != (SESSION_ADAPTER *)v40 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  LODWORD(v41) = 0;
  if ( v52 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
