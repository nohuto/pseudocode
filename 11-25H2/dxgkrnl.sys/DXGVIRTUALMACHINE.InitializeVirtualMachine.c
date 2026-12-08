/*
 * XREFs of ?InitializeVirtualMachine@DXGVIRTUALMACHINE@@QEAAJPEAXE@Z
 * Callers:
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_GPUP@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     ?SetVirtualGpuVmBus@DXGK_VIRTUAL_GPU_PARAV@@UEAAJPEAU_DXGKARG_SETVIRTUALGPUVMBUS@@@Z
 *     DxgkDeviceIoctl
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Create@DXGVAILOBJECT@@SAJPEAPEAV1@@Z
 *     ?CreateVmBusChannel@DXG_HOST_GLOBAL_VMBUS@@QEAAJPEAXPEAVDXGPROCESSVMWP@@@Z
 *     ?InitializeVmBus@DXGVAILOBJECT@@QEAAJPEAX@Z
 *     ?IsFeatureEnabled@DXGVAILOBJECT@@SAEXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?SetVailObject@DXGVIRTUALMACHINE@@QEAAXPEAVDXGVAILOBJECT@@@Z
 *     ?UpdateVmBusHandle@DXGVMBUSCHANNEL@@QEAAJPEAX@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGVIRTUALMACHINE::InitializeVirtualMachine(struct DXGPROCESSVMWP **this, void *a2, char a3)
{
  __int64 updated; // rdi
  struct DXGPROCESSVMWP **v7; // rcx
  int VmBusChannel; // eax
  const struct _GUID *v9; // r8
  int v10; // eax
  struct DXGPROCESSVMWP *v11; // rbx
  int v12; // eax
  const wchar_t *v13; // r9
  _BYTE v15[16]; // [rsp+50h] [rbp-28h] BYREF
  DxgkCompositionObject *v16; // [rsp+88h] [rbp+10h] BYREF

  LODWORD(updated) = 0;
  if ( a2 )
  {
    v7 = this + 20;
    if ( *v7 )
    {
      return 0LL;
    }
    VmBusChannel = DXG_HOST_GLOBAL_VMBUS::CreateVmBusChannel(v7, (__int64)a2, this[7]);
    updated = VmBusChannel;
    if ( VmBusChannel < 0 )
    {
      WdLogSingleEntry1(2LL, VmBusChannel);
      WdLogGlobalForLineNumber = 6131;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"CreateVmBusChannel failed: 0x%I64x",
        updated,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( !DXGVAILOBJECT::IsFeatureEnabled() )
  {
    if ( (int)updated < 0 )
    {
      return (unsigned int)updated;
    }
    goto LABEL_22;
  }
  if ( (int)updated >= 0 )
  {
    if ( !this[41] && a3 )
    {
      v16 = 0LL;
      v10 = DXGVAILOBJECT::Create(&v16);
      updated = v10;
      if ( v10 < 0 )
      {
        WdLogSingleEntry1(2LL, v10);
        v13 = L"DXGVAILOBJECT::Create failed: 0x%I64x";
        WdLogGlobalForLineNumber = 6159;
        goto LABEL_16;
      }
      DXGVIRTUALMACHINE::SetVailObject((DXGVIRTUALMACHINE *)this, v16);
      DxgkCompositionObject::Release(v16);
    }
    if ( a2 )
    {
      v11 = this[41];
      if ( v11 )
      {
        if ( *((_QWORD *)v11 + 14) )
        {
          DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v15, (struct DXGPROCESSVMWP *)((char *)v11 + 40), 1);
          DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v15);
          updated = (int)DXGVMBUSCHANNEL::UpdateVmBusHandle(*((DXGVMBUSCHANNEL **)v11 + 14), a2);
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v15);
          if ( (int)updated < 0 )
          {
            WdLogSingleEntry1(2LL, updated);
            v13 = L"DXGVAILOBJECT::UpdateVmBus failed: 0x%I64x";
            WdLogGlobalForLineNumber = 6178;
            goto LABEL_16;
          }
        }
        else
        {
          v12 = DXGVAILOBJECT::InitializeVmBus(this[41], a2, v9);
          updated = v12;
          if ( v12 < 0 )
          {
            WdLogSingleEntry1(2LL, v12);
            v13 = L"DXGVAILOBJECT::InitializeVmBus failed: 0x%I64x";
            WdLogGlobalForLineNumber = 6170;
LABEL_16:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, updated, 0LL, 0LL, 0LL, 0LL);
            return (unsigned int)updated;
          }
        }
      }
    }
LABEL_22:
    *((_BYTE *)this + 337) = 0;
  }
  return (unsigned int)updated;
}
