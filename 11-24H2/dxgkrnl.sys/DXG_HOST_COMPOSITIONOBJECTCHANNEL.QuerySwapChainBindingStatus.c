/*
 * XREFs of ?QuerySwapChainBindingStatus@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callers:
 *     ?QuerySwapChainBindingStatusFromVm@DXGVIRTUALMACHINE@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@PEAK@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSCALLOUTMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGPROCESS@@QEAAXXZ
 *     ?AddRef@DxgkCompositionObject@@QEBAJXZ
 *     ?DxgkQuerySwapChainBindingStatus@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 *     ?OpenDwmHandle@DxgkCompositionObject@@QEBAJPEAPEAX@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Release@DxgkCompositionObject@@QEBA_JXZ
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     NtNotifyPresentToCompositionSurface
 */

__int64 __fastcall DXG_HOST_COMPOSITIONOBJECTCHANNEL::QuerySwapChainBindingStatus(
        DXG_HOST_COMPOSITIONOBJECTCHANNEL *this,
        unsigned int a2,
        struct _D3DKMT_PRESENTHISTORYTOKEN *a3)
{
  unsigned int v6; // edi
  DxgkCompositionObject *v7; // r14
  struct DXGFASTMUTEX *v8; // rax
  DxgkCompositionObject *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  _KPROCESS *v12; // rbx
  DXGPROCESS *ProcessDxgProcess; // rax
  DXGPROCESS *v14; // rbx
  int v16; // eax
  int v17; // eax
  HANDLE v18; // rax
  int SwapChainBindingStatus; // eax
  HANDLE Handle[2]; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v21[16]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v22[16]; // [rsp+40h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+50h] [rbp-9h] BYREF
  char v24; // [rsp+80h] [rbp+27h]

  v6 = -1073741823;
  v7 = 0LL;
  v8 = (struct DXGFASTMUTEX *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1));
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, v8, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  v9 = (DxgkCompositionObject *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 1) + 72LL))(
                                  *((_QWORD *)this + 1),
                                  a2,
                                  17LL);
  if ( v9 )
  {
    v7 = v9;
    DxgkCompositionObject::AddRef(v9);
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  if ( v7 )
  {
    v12 = (_KPROCESS *)*((_QWORD *)this + 3);
    v24 = 0;
    if ( (_KPROCESS *)PsGetCurrentProcess(v11, v10) != v12 )
    {
      KeStackAttachProcess(v12, &ApcState);
      v24 = 1;
    }
    DXGPROCESSCALLOUTMUTEX::DXGPROCESSCALLOUTMUTEX((DXGPROCESSCALLOUTMUTEX *)v21);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
    ProcessDxgProcess = (DXGPROCESS *)PsGetProcessDxgProcess(*((_QWORD *)this + 3));
    v14 = ProcessDxgProcess;
    if ( ProcessDxgProcess )
    {
      DXGPROCESS::AcquireReference(ProcessDxgProcess);
    }
    DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v21);
    if ( v14 )
    {
      if ( *((_DWORD *)v14 + 10) == 1 && (*(unsigned int (**)(void))(*((_QWORD *)v14 + 11) + 232LL))() )
      {
        Handle[0] = 0LL;
        v16 = DxgkCompositionObject::OpenDwmHandle(v7, Handle);
        v6 = v16;
        if ( v16 < 0 )
        {
          WdLogSingleEntry1(3LL, v16);
          WdLogGlobalForLineNumber = 809;
        }
        else
        {
          v17 = NtNotifyPresentToCompositionSurface(Handle[0], (char *)a3);
          v6 = v17;
          if ( v17 < 0 )
          {
            WdLogSingleEntry3(3LL, v17, (__int64)Handle[0], (__int64)a3);
            WdLogGlobalForLineNumber = 786;
          }
          else
          {
            v18 = Handle[0];
            Handle[1] = 0LL;
            a3->Token.Flip.Flags.Value |= 0x2000000u;
            a3->Token.Flip.hLogicalSurface = (ULONG64)v18;
            SwapChainBindingStatus = DxgkQuerySwapChainBindingStatus(1, 0LL, a3);
            v6 = SwapChainBindingStatus;
            if ( SwapChainBindingStatus < 0 )
            {
              WdLogSingleEntry1(3LL, SwapChainBindingStatus);
              WdLogGlobalForLineNumber = 800;
            }
            a3->Token.Flip.hLogicalSurface = 0LL;
          }
          ObCloseHandle(Handle[0], 1);
        }
      }
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v21);
      DXGPROCESS::ReleaseReference(v14);
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v21);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v21);
    if ( v24 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    DxgkCompositionObject::Release(v7);
  }
  return v6;
}
