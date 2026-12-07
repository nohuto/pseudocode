/*
 * XREFs of ?EnsureLocalSuperWetResources@CSuperWetInkManager@@AEAAJPEAVIMonitorTarget@@PEA_N@Z
 * Callers:
 *     ?TryReadyForCurrentFrame@CSuperWetInkManager@@AEAAJPEAUSuperWetStroke@1@PEA_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDirectInkSuperWetRendererNoRef@CD3DDevice@@QEAAJPEAPEAUIDCompositionDirectInkSuperWetRenderer@@@Z
 *     ?GetHighPriorityComputeCommandQueueNoRef@CD3DDevice@@QEAAJPEAPEAUID3D12CommandQueue@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetD3D12Device@CD3DDevice@@QEAAJPEAPEAUID3D12Device@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CSuperWetInkManager::EnsureLocalSuperWetResources(
        struct ID3D12Device *this,
        struct IMonitorTarget *a2,
        bool *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  CD3DDevice *v10; // rax
  CD3DDevice *v11; // rsi
  int D3D12Device; // eax
  struct ID3D12Device *v13; // rbx
  int HighPriorityComputeCommandQueueNoRef; // edi
  __int64 v15; // rdx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct ID3D12Device *v19; // [rsp+50h] [rbp+30h] BYREF
  __int64 v20; // [rsp+58h] [rbp+38h] BYREF
  struct ID3D12CommandQueue *v21; // [rsp+60h] [rbp+40h] BYREF

  v19 = this;
  v3 = *(_QWORD *)a2;
  *a3 = 0;
  if ( !(*(unsigned __int8 (__fastcall **)(struct IMonitorTarget *))(v3 + 176))(a2) )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))(*(__int64 (__fastcall **)(struct IMonitorTarget *))(*(_QWORD *)a2 + 224LL))(a2);
    v20 = 0LL;
    v7 = v6;
    v8 = (**v6)(v6, &GUID_78f95c0d_ffd7_47bf_b918_8d28789a139f, &v20);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        711LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)v8);
LABEL_26:
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v20);
      return v9;
    }
    v10 = (CD3DDevice *)((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[5])(v7);
    v19 = 0LL;
    v11 = v10;
    D3D12Device = CD3DDevice::TryGetD3D12Device(v10, &v19);
    v9 = D3D12Device;
    if ( D3D12Device < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        717LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)D3D12Device);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
      goto LABEL_26;
    }
    v13 = v19;
    if ( !v19 )
    {
      goto LABEL_16;
    }
    v21 = 0LL;
    HighPriorityComputeCommandQueueNoRef = CD3DDevice::GetHighPriorityComputeCommandQueueNoRef(v11, &v21);
    if ( HighPriorityComputeCommandQueueNoRef < 0 )
    {
      v15 = 726LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\globalsuperwetinkmanager.cpp",
        (const char *)(unsigned int)HighPriorityComputeCommandQueueNoRef);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
      v9 = HighPriorityComputeCommandQueueNoRef;
      goto LABEL_26;
    }
    if ( !v21 )
    {
      goto LABEL_16;
    }
    v21 = 0LL;
    HighPriorityComputeCommandQueueNoRef = CD3DDevice::GetDirectInkSuperWetRendererNoRef(
                                             v11,
                                             (struct IDCompositionDirectInkSuperWetRenderer **)&v21);
    if ( HighPriorityComputeCommandQueueNoRef < 0 )
    {
      v15 = 735LL;
      goto LABEL_11;
    }
    if ( v21 )
    {
      HighPriorityComputeCommandQueueNoRef = (*(__int64 (__fastcall **)(__int64, struct IMonitorTarget *))(*(_QWORD *)v20 + 40LL))(
                                               v20,
                                               a2);
      if ( HighPriorityComputeCommandQueueNoRef < 0 )
      {
        v15 = 743LL;
        goto LABEL_11;
      }
      if ( !CCommonRegistryData::EnableFrontBufferRenderChecks
        || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v20 + 72LL))(v20) )
      {
        *a3 = 1;
        if ( v13 )
        {
          ((void (__fastcall *)(struct ID3D12Device *))v13->lpVtbl->Release)(v13);
        }
        if ( v20 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return 0LL;
      }
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
      {
        McTemplateU0t_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
          5LL);
      }
      LOBYTE(v16) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v20 + 64LL))(v20, v16);
      *(_BYTE *)((*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 56LL))(v20) + 49) = 1;
    }
    else
    {
LABEL_16:
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
      {
        McTemplateU0t_EventWriteTransfer(
          &Microsoft_Windows_Dwm_Core_Provider_Context,
          &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
          0LL);
      }
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
    v9 = 0;
    goto LABEL_26;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_COMPUTESCRIBBLE_INCOMPATIBLE,
      21LL);
  }
  return 0LL;
}
