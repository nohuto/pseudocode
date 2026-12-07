/*
 * XREFs of DxgkShutdownBootGraphics
 * Callers:
 *     ?DxgkCddDestroy@@YAJIIIQEAXE@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DpiPowerArbiterThread
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1ENSURE_DEVICE_DEREFERENCE_NOLOCKS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?VidSchControlVSyncDevice@VIDSCH_EXPORT@@QEAAJPEAU_VIDSCH_DEVICE@@W4_VIDSCH_VSYNC_REASON_DEVICE@@EI@Z
 */

__int64 __fastcall DxgkShutdownBootGraphics(struct DXGDEVICE *a1, unsigned int a2)
{
  struct DXGGLOBAL *Global; // rax
  void *v5; // rcx
  void *v6; // rcx
  struct DXGDEVICE *v8; // rbx
  __int64 v9; // rdi
  struct _KTHREAD **Current; // rax
  _BYTE v11[16]; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  char v14; // [rsp+50h] [rbp-10h]
  struct DXGDEVICE *v15; // [rsp+80h] [rbp+20h] BYREF
  char v16; // [rsp+90h] [rbp+30h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGGLOBAL *)((char *)Global + 1600), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 397) != 4 && *((_DWORD *)DXGGLOBAL::GetGlobal() + 397) )
  {
    InbvNotifyDisplayOwnershipChange(0LL, 0LL);
  }
  v5 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 185);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'KgxD');
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 185) = 0LL;
  }
  v6 = (void *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 199);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KgxD');
    *((_QWORD *)DXGGLOBAL::GetGlobal() + 199) = 0LL;
  }
  v15 = 0LL;
  if ( a1 )
  {
    v8 = a1;
    v15 = a1;
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_8;
    }
    Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v16, a2, Current, &v15);
    v8 = v15;
    if ( v15 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v15 + 8);
      v8 = v15;
    }
    ENSURE_DEVICE_DEREFERENCE_NOLOCKS::~ENSURE_DEVICE_DEREFERENCE_NOLOCKS((ENSURE_DEVICE_DEREFERENCE_NOLOCKS *)&v16);
  }
  if ( v8 )
  {
    v9 = *((_QWORD *)v8 + 237);
    if ( v9 )
    {
      v13 = *((_QWORD *)v8 + 237);
      v14 = 0;
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
      v8 = v15;
      if ( *(_DWORD *)(v9 + 200) == 1 && *((_BYTE *)v15 + 1952) )
      {
        VIDSCH_EXPORT::VidSchControlVSyncDevice(
          *(_QWORD *)(*(_QWORD *)(v9 + 3176) + 736LL),
          *((_QWORD *)v15 + 100),
          3LL,
          0,
          0xFFFFFFFD);
        *((_BYTE *)v8 + 1952) = 0;
      }
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v12);
    }
    if ( !a1 && _InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v15 + 2), v15);
    }
  }
LABEL_8:
  *((_DWORD *)DXGGLOBAL::GetGlobal() + 397) = 4;
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
  return 0LL;
}
