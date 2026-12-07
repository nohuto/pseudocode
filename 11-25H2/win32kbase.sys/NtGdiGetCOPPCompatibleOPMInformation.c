/*
 * XREFs of NtGdiGetCOPPCompatibleOPMInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoUnlockBuffer@?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA@XZ
 *     ?AcquireBufferSafe@?$COPMSimpleBufferPool@U_DXGKMDT_OPM_REQUESTED_INFORMATION@@@@QEAA?AVCAutoUnlockBuffer@1@XZ
 *     ?GetCOPPCompatibleInformation@COPMProtectedOutput@@QEAAJQEAU_DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS@@PEAU_DXGKMDT_OPM_REQUESTED_INFORMATION@@@Z
 *     ?GetHandleObject@?$CMonitorHandleTable@VCOPMProtectedOutput@@PEAX@OPM@@QEAAJPEAXPEAPEAVCOPMProtectedOutput@@@Z
 *     ?Lock@CMutex@OPM@@QEAAXXZ
 *     ?Unlock@CMutex@OPM@@QEAAXXZ
 *     SafelyCopyKernelModeDataToUserModeData__DXGKMDT_OPM_REQUESTED_INFORMATION_
 *     SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_
 */

__int64 __fastcall NtGdiGetCOPPCompatibleOPMInformation(unsigned __int64 a1, const void *a2, void *a3, __int64 a4)
{
  __int64 v7; // rbp
  PLOOKASIDE_LIST_EX *v8; // rbx
  struct _DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS *v9; // rax
  PLOOKASIDE_LIST_EX *v10; // rcx
  struct _DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS *v11; // r14
  unsigned int v12; // edi
  int HandleObject; // ebx
  __int64 v14; // rbx
  _KMUTANT **v15; // rbp
  int COPPCompatibleInformation; // eax
  void *Src[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v19[7]; // [rsp+30h] [rbp-38h] BYREF
  COPMProtectedOutput *v20; // [rsp+88h] [rbp+20h] BYREF

  v7 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v8 = (PLOOKASIDE_LIST_EX *)(*(_QWORD *)(v7 + 3648) + 16LL);
  v9 = (struct _DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS *)ExAllocateFromLookasideListEx(*v8);
  v10 = (PLOOKASIDE_LIST_EX *)(*(_QWORD *)(v7 + 3648) + 8LL);
  v19[0] = v9;
  v11 = v9;
  v19[1] = v8;
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::AcquireBufferSafe(v10, Src);
  v12 = 0;
  if ( !v11 || !Src[0] )
  {
    HandleObject = -1073741670;
LABEL_11:
    v12 = HandleObject;
    goto LABEL_12;
  }
  HandleObject = SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_(v11, a2);
  if ( HandleObject < 0 )
  {
    goto LABEL_11;
  }
  v14 = *(_QWORD *)(v7 + 3648);
  v15 = (_KMUTANT **)(v14 + 48);
  OPM::CMutex::Lock((void **)(v14 + 48));
  v20 = 0LL;
  HandleObject = OPM::CMonitorHandleTable<COPMProtectedOutput,void *>::GetHandleObject(v14 + 24, a1, &v20);
  if ( HandleObject >= 0 )
  {
    COPPCompatibleInformation = COPMProtectedOutput::GetCOPPCompatibleInformation(
                                  v20,
                                  v11,
                                  (struct _DXGKMDT_OPM_REQUESTED_INFORMATION *)Src[0]);
    HandleObject = 0;
    if ( COPPCompatibleInformation < 0 )
    {
      HandleObject = COPPCompatibleInformation;
    }
  }
  OPM::CMutex::Unlock(v15);
  if ( HandleObject < 0 )
  {
    goto LABEL_11;
  }
  HandleObject = SafelyCopyKernelModeDataToUserModeData__DXGKMDT_OPM_REQUESTED_INFORMATION_(a3, Src[0]);
  if ( HandleObject < 0 )
  {
    goto LABEL_11;
  }
LABEL_12:
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::CAutoUnlockBuffer::~CAutoUnlockBuffer((__int64)Src);
  COPMSimpleBufferPool<_DXGKMDT_OPM_REQUESTED_INFORMATION>::CAutoUnlockBuffer::~CAutoUnlockBuffer((__int64)v19);
  return v12;
}
