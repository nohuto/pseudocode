/*
 * XREFs of ?DenyAccess@DXGDEVICE@@QEAAXW4DXGK_ENGINE_TYPE@@@Z
 * Callers:
 *     ?AcquireExclusiveEngineAccess@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@_N@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?MarkDeviceAsError@DXGDEVICE@@QEAAXW4_VIDSCH_ERROR_CODE@@@Z
 *     Feature_Servicing_DenyAccessContextListLock__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall DXGDEVICE::DenyAccess(struct _KTHREAD **this, enum DXGK_ENGINE_TYPE a2)
{
  char v4; // di
  __int64 *v5; // rbx
  __int64 *i; // rax
  __int64 *j; // rax
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = (__int64 *)(this + 62);
  if ( (unsigned int)Feature_Servicing_DenyAccessContextListLock__private_IsEnabledDeviceUsageNoInline() )
  {
    DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v8, this + 50);
    for ( i = (__int64 *)*v5; i != v5 && i; i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 107) == a2 )
      {
        v4 = 1;
        break;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v8);
    if ( v4 )
    {
LABEL_9:
      DXGDEVICE::MarkDeviceAsError(this, 0x1Cu);
    }
  }
  else
  {
    for ( j = (__int64 *)*v5; j != v5 && j; j = (__int64 *)*j )
    {
      if ( *((_DWORD *)j + 107) == a2 )
      {
        goto LABEL_9;
      }
    }
  }
}
