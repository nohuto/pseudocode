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
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGSESSIONDATA *v8; // r13
  _KPROCESS *v9; // rbx
  int CddDeviceAndContextForCurrentSession; // eax
  struct DXGDEVICE *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // r9
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rbx
  struct DXGGLOBAL *v20; // rax
  struct DXGCONTEXT *v21; // rbx
  __int64 v22; // rsi
  __int64 v23; // r9
  const char *v24; // rdx
  __int64 HighPart; // [rsp+20h] [rbp-E0h]
  __int64 LowPart; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+28h] [rbp-D8h]
  __int64 v28; // [rsp+28h] [rbp-D8h]
  struct DXGCONTEXT *v29; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGDEVICE *v30; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-98h] BYREF
  char v32; // [rsp+70h] [rbp-90h]
  _BYTE v33[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v34; // [rsp+80h] [rbp-80h]
  char v35; // [rsp+88h] [rbp-78h]
  _BYTE v36[16]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v37[7]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v38[24]; // [rsp+D8h] [rbp-28h] BYREF
  _KAPC_STATE ApcState; // [rsp+F0h] [rbp-10h] BYREF
  char v40; // [rsp+120h] [rbp+20h]
  _BYTE v41[8]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v42[64]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v43[88]; // [rsp+178h] [rbp+78h] BYREF
  PERESOURCE *v44[20]; // [rsp+1D0h] [rbp+D0h] BYREF

  v30 = 0LL;
  v29 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v5 = DXGSESSIONMGR::AcquireConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)Global + 122));
  v8 = v5;
  if ( v5 )
  {
    v40 = 0;
    v9 = (_KPROCESS *)*((_QWORD *)v5 + 2348);
    if ( (_KPROCESS *)PsGetCurrentProcess(v7, v6) != v9 )
    {
      KeStackAttachProcess(v9, &ApcState);
      v40 = 1;
    }
    CddDeviceAndContextForCurrentSession = DxgkGetCddDeviceAndContextForCurrentSession(Context, &v30, &v29, 0LL, 0);
    v11 = v30;
    if ( CddDeviceAndContextForCurrentSession >= 0 )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v31, v30);
      v13 = *(_QWORD *)(*((_QWORD *)v11 + 237) + 3168LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
        (__int64)v37,
        &v29,
        1u,
        v14,
        1);
      v34 = *(_QWORD *)(v13 + 16);
      v35 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)v41, (__int64)v11, 1, v15, 0);
      if ( v37[0] )
      {
        v16 = COREDEVICEACCESS::AcquireExclusive((__int64)v41, 1);
        if ( v16 >= 0 )
        {
          if ( DXGADAPTER::UsingSetTimingsFromVidPn(*(DXGADAPTER **)(v13 + 16))
            && (!(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)v13, Context[1].LowPart)
             || (unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType((ADAPTER_DISPLAY *)v13, Context[1].LowPart) == 3) )
          {
            if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation((ADAPTER_DISPLAY *)v13, Context[1].LowPart, 0) )
            {
              if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)v13, Context[1].LowPart) )
              {
                if ( !ADAPTER_DISPLAY::IsVidPnSourceVisible((ADAPTER_DISPLAY *)v13, Context[1].LowPart) )
                {
                  v18 = ADAPTER_DISPLAY::PresentCddPrimary(
                          (PERESOURCE **)v13,
                          v29,
                          Context[1].LowPart,
                          (struct COREDEVICEACCESS *)v41);
                  if ( v18 < 0 )
                  {
                    v19 = v18;
                    WdLogSingleEntry3(2LL, Context[1].LowPart, *(_QWORD *)(v13 + 16), v18);
                    v28 = *(_QWORD *)(v13 + 16);
                    LowPart = Context[1].LowPart;
                    WdLogGlobalForLineNumber = 444;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"PresentFromCdd failed to present the existing Cdd Primary on VidPn source 0x%I64x on adapter 0x%I6"
                       "4x (Status = 0x%I64x).",
                      LowPart,
                      v28,
                      v19,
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
          v17 = v16;
          WdLogSingleEntry2(2LL, (__int64)v11, v16);
          WdLogGlobalForLineNumber = 416;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to acquire device core access shared on device 0x%I64x (Status = 0x%I64x).",
            (__int64)v11,
            v17,
            0LL,
            0LL,
            0LL);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v41);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v37);
        DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v31);
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 407;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Out of memory - could not initialize context array lock exclusive.",
          407LL,
          0LL,
          0LL,
          0LL,
          0LL);
        COREACCESS::~COREACCESS((COREACCESS *)v43);
        COREACCESS::~COREACCESS((COREACCESS *)v42);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v33);
        DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v37);
        if ( v32 )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v31 + 136));
          KeLeaveCriticalRegion();
        }
      }
    }
    else
    {
      v12 = CddDeviceAndContextForCurrentSession;
      WdLogSingleEntry3(2LL, Context->HighPart, Context->LowPart, CddDeviceAndContextForCurrentSession);
      v27 = Context->LowPart;
      HighPart = Context->HighPart;
      WdLogGlobalForLineNumber = 387;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get CDD device and context for adapter 0x%I64x%08I64x in console session (Status = 0x%I64x).",
        HighPart,
        v27,
        v12,
        0LL,
        0LL);
    }
    v20 = DXGGLOBAL::GetGlobal();
    DXGSESSIONMGR::ReleaseConsoleSessionModeChangeLock(*((DXGSESSIONMGR **)v20 + 122), v8);
    if ( v29 )
    {
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v29 + 4, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        v21 = v29;
        v22 = *((_QWORD *)v29 + 2);
        DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
          (DXGDEVICEACCESSLOCKEXCLUSIVE *)v36,
          (struct DXGDEVICE *)v22);
        DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
          (DXGADAPTERSTOPRESETLOCKSHARED *)v38,
          *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)v21 + 2) + 16LL) + 16LL),
          1);
        COREDEVICEACCESS::COREDEVICEACCESS((__int64)v44, v22, 2, v23, 0);
        COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)v44, v24);
        if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 16) + 16LL) + 200LL) != 4 )
        {
          DXGDEVICE::DestroyContext((DXGDEVICE *)v22, (struct DXGCONTEXT ***)v29, v44);
        }
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v44);
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v38);
        DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v36);
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v22 + 16), (struct DXGDEVICE *)v22);
        }
      }
      v11 = v30;
    }
    if ( v11 && _InterlockedExchangeAdd64((volatile signed __int64 *)v11 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v30 + 2), v30);
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
    if ( v40 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 357;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire console session mode change shared lock.",
      357LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(Context);
  }
}
