/*
 * XREFs of ?DxgkPresentVirtualFrameBuffer@@YAJIIIPEBU_D3DKMT_DISPLAYMODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHWQUEUEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGHWQUEUE@@_N2@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ??1DXGHWQUEUEBYHANDLE@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkPresentVirtualFrameBuffer(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        const struct _D3DKMT_DISPLAYMODE *a4)
{
  struct _KTHREAD **Current; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // edi
  struct _KTHREAD **v11; // rbx
  __int64 CurrentProcess; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  struct DXGDEVICE **v17; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v19; // rbx
  int v20; // ecx
  __int64 v21; // rbx
  __int64 v22; // r15
  __int64 v23; // r9
  int v24; // eax
  unsigned int v25; // r14d
  struct DXGCONTEXT *v26; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGHWQUEUE *v27; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v28[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v29[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v31[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v32[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v33[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v34[88]; // [rsp+E8h] [rbp-18h] BYREF

  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v10 = 0;
  v11 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v9, v8);
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 4055;
    v15 = PsGetCurrentProcess(v14, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v15,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v26 = 0LL;
  v27 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v31, a1, Current, &v26, 0, 1);
  v17 = (struct DXGDEVICE **)v26;
  if ( v26 )
  {
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29, a2, v11, &v27, 0, 1);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGGLOBAL *)((char *)Global + 1600), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
    v19 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 185);
    v20 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 368);
    if ( v19 || v20 != 1 )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 397) != 4 )
      {
        v21 = (__int64)v17[2];
        v22 = *(_QWORD *)(v21 + 1896);
        if ( v22 == *(_QWORD *)(*(_QWORD *)(v21 + 16) + 16LL) )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30, v17[2]);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v32, v21, 1, v23, 0);
          v24 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v32, 0LL);
          v25 = v24;
          if ( v24 < 0 )
          {
            WdLogSingleEntry2(4LL, v24, v21);
            WdLogGlobalForLineNumber = 4105;
            COREACCESS::~COREACCESS((COREACCESS *)v34);
            COREACCESS::~COREACCESS((COREACCESS *)v33);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
            v10 = v25;
            goto LABEL_15;
          }
          if ( !*(_BYTE *)(v21 + 1952) )
          {
            VIDSCH_EXPORT::VidSchControlVSyncDevice(
              *(_QWORD *)(*(_QWORD *)(v22 + 3176) + 736LL),
              *(_QWORD *)(v21 + 800),
              3LL,
              1,
              0xFFFFFFFD);
            *(_BYTE *)(v21 + 1952) = 1;
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v32);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v30);
        }
      }
      v10 = PresentCddShadowBuffer((struct DXGCONTEXT *)v17, v27, a3);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
      goto LABEL_15;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v28);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v29);
    v10 = -1073741823;
  }
LABEL_15:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v31);
  return v10;
}
