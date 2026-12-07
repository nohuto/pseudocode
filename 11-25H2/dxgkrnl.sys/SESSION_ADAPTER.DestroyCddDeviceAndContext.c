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
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGDEVICE *v11; // rax
  _KPROCESS *v12; // rdi
  _QWORD *i; // rdi
  SESSION_ADAPTER *v14; // rcx
  int v15; // edx
  unsigned int v16; // r8d
  __int64 v17; // rdx
  unsigned int v18; // r14d
  __int64 v19; // r12
  SESSION_ADAPTER *v20; // rcx
  __int64 v21; // rbx
  __int64 v22; // r9
  const char *v23; // rdx
  SESSION_ADAPTER *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r13
  struct DXGDEVICE *v28; // rbx
  __int64 v29; // r9
  const char *v30; // rdx
  __int64 v31; // rbx
  __int64 v32; // r9
  const char *v33; // rdx
  void *v34; // r12
  __int64 *v35; // r14
  __int64 v36; // rsi
  __int64 v37; // rbx
  __int64 v38; // r9
  const char *v39; // rdx
  struct DXGHWQUEUE *v40; // [rsp+58h] [rbp-B0h]
  SESSION_ADAPTER *P; // [rsp+60h] [rbp-A8h]
  _QWORD v42[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v43; // [rsp+78h] [rbp-90h]
  void *v44; // [rsp+80h] [rbp-88h]
  _BYTE v45[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v46[16]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v47[16]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v48[16]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v49[24]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v50[24]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v51[24]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v52[24]; // [rsp+110h] [rbp+8h] BYREF
  _KAPC_STATE ApcState; // [rsp+128h] [rbp+20h] BYREF
  char v54; // [rsp+158h] [rbp+50h]
  PERESOURCE *v55[20]; // [rsp+168h] [rbp+60h] BYREF
  PERESOURCE *v56[20]; // [rsp+208h] [rbp+100h] BYREF
  PERESOURCE *v57[20]; // [rsp+2A8h] [rbp+1A0h] BYREF
  PERESOURCE *v58[20]; // [rsp+348h] [rbp+240h] BYREF

  v2 = *(_QWORD *)this;
  v54 = 0;
  P = 0LL;
  LODWORD(v43) = 0;
  v5 = 0LL;
  v6 = *(_QWORD *)(v2 + 18792);
  v7 = 0LL;
  v8 = 0LL;
  v44 = 0LL;
  if ( v6 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v6 + 216), 0);
    *(_QWORD *)(v6 + 224) = KeGetCurrentThread();
    v11 = (struct DXGDEVICE *)*((_QWORD *)this + 7);
    if ( v11 && v11 == a2 )
    {
      v12 = *(_KPROCESS **)(*(_QWORD *)this + 18784LL);
      if ( (_KPROCESS *)PsGetCurrentProcess(v10, v9) != v12 )
      {
        KeStackAttachProcess(v12, &ApcState);
        v54 = 1;
      }
      for ( i = (_QWORD *)*((_QWORD *)this + 14); i != (_QWORD *)((char *)this + 112); i = (_QWORD *)*i )
      {
        memset(i + 7, 0, 0x200uLL);
        i[71] = 0LL;
      }
      v14 = (SESSION_ADAPTER *)*((_QWORD *)this + 9);
      v15 = *((_DWORD *)this + 24);
      v8 = *((unsigned int *)this + 13);
      v44 = (void *)*((_QWORD *)this + 8);
      LODWORD(v43) = v15;
      if ( v14 == (SESSION_ADAPTER *)((char *)this + 80) )
      {
        v16 = 0;
        P = (SESSION_ADAPTER *)v42;
        if ( v15 )
        {
          do
          {
            v17 = v16++;
            v42[v17] = *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v17);
          }
          while ( v16 < *((_DWORD *)this + 24) );
        }
      }
      else
      {
        P = v14;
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
    if ( (_DWORD)v43 )
    {
      v18 = 0;
      if ( (_DWORD)v8 )
      {
        v19 = 0LL;
        do
        {
          v20 = P;
          if ( v18 < (unsigned int)v43 )
          {
            v20 = (SESSION_ADAPTER *)((char *)P + v19);
          }
          if ( *(_QWORD *)v20 )
          {
            v24 = P;
            if ( v18 < (unsigned int)v43 )
            {
              v24 = (SESSION_ADAPTER *)((char *)P + v19);
            }
            v25 = *(_QWORD *)v24;
            v40 = (struct DXGHWQUEUE *)v25;
            v26 = _InterlockedDecrement64((volatile signed __int64 *)(v25 + 104));
            if ( v26 >= 0 )
            {
              if ( !v26 )
              {
                v27 = *(_QWORD *)(v25 + 16);
                v28 = *(struct DXGDEVICE **)(v27 + 16);
                DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45, v28);
                DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                  (DXGADAPTERSTOPRESETLOCKSHARED *)v49,
                  *(struct DXGADAPTER **)(*((_QWORD *)v28 + 2) + 16LL),
                  1);
                COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, (__int64)v28, 2, v29, 0);
                COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v55, v30);
                if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v28 + 2) + 16LL) + 200LL) != 4 )
                {
                  DXGCONTEXT::DestroyHwQueue((DXGCONTEXT *)v27, v40, v55);
                }
                COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
                DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v49);
                DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v45);
                if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                {
                  v31 = *(_QWORD *)(v27 + 16);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
                    (DXGDEVICEACCESSLOCKEXCLUSIVE *)v46,
                    (struct DXGDEVICE *)v31);
                  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
                    (DXGADAPTERSTOPRESETLOCKSHARED *)v50,
                    *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v27 + 16) + 16LL) + 16LL),
                    1);
                  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v56, v31, 2, v32, 0);
                  COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v56, v33);
                  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 16) + 16LL) + 200LL) != 4 )
                  {
                    DXGDEVICE::DestroyContext((DXGDEVICE *)v31, (struct DXGCONTEXT ***)v27, v56);
                  }
                  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v56);
                  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v50);
                  DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v46);
                  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v31 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
                  {
                    ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v31 + 16), (struct DXGDEVICE *)v31);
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
          ++v18;
          v19 += 8LL;
        }
        while ( v18 < (unsigned int)v8 );
      }
    }
    if ( (unsigned int)v8 > 1 )
    {
      v34 = v44;
      v35 = (__int64 *)v44;
      do
      {
        v36 = *v35;
        if ( *v35 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          v37 = *(_QWORD *)(v36 + 16);
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
            (DXGDEVICEACCESSLOCKEXCLUSIVE *)v47,
            (struct DXGDEVICE *)v37);
          DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
            (DXGADAPTERSTOPRESETLOCKSHARED *)v51,
            *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v36 + 16) + 16LL) + 16LL),
            1);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v57, v37, 2, v38, 0);
          COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v57, v39);
          if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 16) + 16LL) + 200LL) != 4 )
          {
            DXGDEVICE::DestroyContext((DXGDEVICE *)v37, (struct DXGCONTEXT ***)v36, v57);
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v57);
          DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v51);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v47);
          if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
          {
            ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v37 + 16), (struct DXGDEVICE *)v37);
          }
        }
        ++v35;
        --v8;
      }
      while ( v8 );
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v34);
    }
    else if ( v7 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v21 = *(_QWORD *)(v7 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v48,
        (struct DXGDEVICE *)v21);
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
        (DXGADAPTERSTOPRESETLOCKSHARED *)v52,
        *(struct DXGADAPTER **)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) + 16LL),
        1);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v58, v21, 2, v22, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v58, v23);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v21, (struct DXGCONTEXT ***)v7, v58);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v58);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v52);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v48);
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v21 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v21 + 16), (struct DXGDEVICE *)v21);
      }
    }
    if ( v5 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v5 + 16), (struct DXGDEVICE *)v5);
    }
  }
  if ( P != (SESSION_ADAPTER *)v42 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  LODWORD(v43) = 0;
  if ( v54 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
