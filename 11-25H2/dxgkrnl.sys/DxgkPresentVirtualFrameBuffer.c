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
  unsigned int v8; // edi
  struct _KTHREAD **v9; // rbx
  __int64 CurrentProcess; // rax
  __int64 v11; // rax
  struct DXGDEVICE **v13; // rsi
  struct DXGGLOBAL *Global; // rax
  __int64 v15; // rbx
  int v16; // ecx
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // r14d
  struct DXGCONTEXT *v22; // [rsp+50h] [rbp-B0h] BYREF
  struct DXGHWQUEUE *v23; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v24[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v26[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v27[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v28[8]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v29[64]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v30[88]; // [rsp+E8h] [rbp-18h] BYREF

  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v8 = 0;
  v9 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 4051;
    v11 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x Unexpected process 0x%I64x",
      -1073741811LL,
      v11,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v22 = 0LL;
  v23 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27, a1, Current, &v22, 0, 1);
  v13 = (struct DXGDEVICE **)v22;
  if ( v22 )
  {
    DXGHWQUEUEBYHANDLE::DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v25, a2, v9, &v23, 0, 1);
    Global = DXGGLOBAL::GetGlobal();
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v24, (struct DXGGLOBAL *)((char *)Global + 1600), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v24);
    v15 = *((_QWORD *)DXGGLOBAL::GetGlobal() + 185);
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 368);
    if ( v15 || v16 != 1 )
    {
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 397) != 4 )
      {
        v17 = (__int64)v13[2];
        v18 = *(_QWORD *)(v17 + 1896);
        if ( v18 == *(_QWORD *)(*(_QWORD *)(v17 + 16) + 16LL) )
        {
          DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26, v13[2]);
          COREDEVICEACCESS::COREDEVICEACCESS((__int64)v28, v17, 1, v19, 0);
          v20 = COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v28, 0LL);
          v21 = v20;
          if ( v20 < 0 )
          {
            WdLogSingleEntry2(4LL, v20, v17);
            WdLogGlobalForLineNumber = 4101;
            COREACCESS::~COREACCESS((COREACCESS *)v30);
            COREACCESS::~COREACCESS((COREACCESS *)v29);
            DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
            DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v25);
            v8 = v21;
            goto LABEL_15;
          }
          if ( !*(_BYTE *)(v17 + 1952) )
          {
            VIDSCH_EXPORT::VidSchControlVSyncDevice(
              *(_QWORD *)(*(_QWORD *)(v18 + 3176) + 736LL),
              *(_QWORD *)(v17 + 800),
              3LL,
              1,
              0xFFFFFFFD);
            *(_BYTE *)(v17 + 1952) = 1;
          }
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v28);
          DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v26);
        }
      }
      v8 = PresentCddShadowBuffer((struct DXGCONTEXT *)v13, v23, a3);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
      DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v25);
      goto LABEL_15;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v24);
    DXGHWQUEUEBYHANDLE::~DXGHWQUEUEBYHANDLE((DXGHWQUEUEBYHANDLE *)v25);
    v8 = -1073741823;
  }
LABEL_15:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v27);
  return v8;
}
