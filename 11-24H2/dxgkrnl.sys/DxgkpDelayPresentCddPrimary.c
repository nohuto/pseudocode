/*
 * XREFs of ?DxgkpDelayPresentCddPrimary@@YAXPEAU_DEVICE_OBJECT@@PEAXPEAU_IO_WORKITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@E@Z
 *     ?AcquireExclusive@COREDEVICEACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@PEBD@Z
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEBD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PresentCddPrimary@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ReleaseConsoleSessionModeChangeLock@DXGSESSIONMGR@@QEAAXPEAVDXGSESSIONDATA@@@Z
 *     ?UsingSetTimingsFromVidPn@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkGetCddDeviceAndContextForCurrentSession
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkpDelayPresentCddPrimary(PVOID IoObject, struct _LUID *Context, PIO_WORKITEM IoWorkItem)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *v5; // rax
  struct DXGSESSIONDATA *v6; // r13
  _KPROCESS *v7; // rbx
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v9; // rsi
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r9
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rbx
  struct DXGGLOBAL *v18; // rax
  struct DXGCONTEXT *v19; // rbx
  __int64 v20; // rsi
  __int64 v21; // r9
  const char *v22; // rdx
  __int64 HighPart; // [rsp+20h] [rbp-E0h]
  __int64 LowPart; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+28h] [rbp-D8h]
  __int64 v26; // [rsp+28h] [rbp-D8h]
  struct DXGCONTEXT *v27; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-98h] BYREF
  char v30; // [rsp+70h] [rbp-90h]
  _BYTE v31[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+80h] [rbp-80h]
  char v33; // [rsp+88h] [rbp-78h]
  _BYTE v34[16]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v35[7]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v36[24]; // [rsp+D8h] [rbp-28h] BYREF
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-10h] BYREF
  char v38; // [rsp+120h] [rbp+20h]
  _BYTE v39[8]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v40[64]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v41[88]; // [rsp+178h] [rbp+78h] BYREF
  PERESOURCE *v42[20]; // [rsp+1D0h] [rbp+D0h] BYREF

  v28 = 0LL;
  v27 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 122));
  v6 = v5;
  if ( v5 )
  {
    v38 = 0;
    v7 = (_KPROCESS *)*((_QWORD *)v5 + 2332);
    if ( (_KPROCESS *)PsGetCurrentProcess() != v7 )
    {
      KeStackAttachProcess(v7, &ApcState);
      v38 = 1;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(Context, &v28, &v27, 0LL, 0);
    v9 = v28;
    if ( CddDeviceAndContextForCurrentSession >= 0 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v29, v28);
      v11 = *(_QWORD *)(*((_QWORD *)v9 + 237) + 3168LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v35,
        &v27,
        1u,
        v12,
        1);
      v32 = *(_QWORD *)(v11 + 16);
      v33 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v39, (__int64)v9, 1, v13, 0);
      if ( v35[0] )
      {
        v14 = COREDEVICEACCESS::AcquireExclusive((__int64)v39, 1);
        if ( v14 >= 0 )
        {
          if ( DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(v11 + 16))
            && (!(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)v11, Context[1].LowPart)
             || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)v11, Context[1].LowPart) == 3) )
          {
            if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)v11, Context[1].LowPart, 0) )
            {
              if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)v11, Context[1].LowPart) )
              {
                if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible((ADAPTER_DISPLAY *)v11, Context[1].LowPart) )
                {
                  v16 = ADAPTER_DISPLAY::PresentCddPrimary(
                          (PERESOURCE **)v11,
                          v27,
                          Context[1].LowPart,
                          (struct COREDEVICEACCESS *)v39);
                  if ( v16 < 0 )
                  {
                    v17 = v16;
                    WdLogSingleEntry3(2LL, Context[1].LowPart, *(_QWORD *)(v11 + 16), v16);
                    v26 = *(_QWORD *)(v11 + 16);
                    LowPart = Context[1].LowPart;
                    WdLogGlobalForLineNumber = 446;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I6"
                       "4x (Status = 0x%I64x).",
                      LowPart,
                      v26,
                      v17,
                      0LL,
                      0LL);
                  }
                }
              }
            }
          }
        }
        else
        {
          v15 = v14;
          WdLogSingleEntry2(2LL, (__int64)v9, v14);
          WdLogGlobalForLineNumber = 418;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).",
            (__int64)v9,
            v15,
            0LL,
            0LL,
            0LL);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v39);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v35);
        DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v29);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 409;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Out of memory - could not initialize context array lock exclusive.",
          409LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREACCESS::~COREACCESS((COREACCESS *)v41);
        COREACCESS::~COREACCESS((COREACCESS *)v40);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v31);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v35);
        if ( v30 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      v10 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry3(2LL, Context->HighPart, Context->LowPart, CddDeviceAndContextForCurrentSession);
      v25 = Context->LowPart;
      HighPart = Context->HighPart;
      WdLogGlobalForLineNumber = 389;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context for adapter 0x%I64x%08I64x in console session (Status = 0x%I64x).",
        HighPart,
        v25,
        v10,
        0LL,
        0LL);
    }
    v18 = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)v18 + 122), v6);
    if ( v27 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v27 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v19 = v27;
        v20 = *((_QWORD *)v27 + 2);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v34,
          (struct DXGDEVICE *)v20);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v36,
          *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v19 + 2) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v42, v20, 2, v21, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v42, v22);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v20 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v20, (struct DXGCONTEXT ***)v27, v42);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v42);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v36);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v34);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v20 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v20 + 16), (struct DXGDEVICE *)v20);
        }
      }
      v9 = v28;
    }
    if ( v9 && _InterlockedExchangeAdd64((volatile signed __int64 *)v9 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v28 + 2), v28);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
    if ( v38 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 359;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire console session mode change shared lock.",
      359LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
  }
}
