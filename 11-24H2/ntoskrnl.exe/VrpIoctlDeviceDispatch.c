/*
 * XREFs of VrpIoctlDeviceDispatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     IofCompleteRequest
 *     VRegEnabledInJob
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlGetVirtualRootKey
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 */

__int64 __fastcall VrpIoctlDeviceDispatch(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  _DWORD *v3; // r14
  int v5; // ebx
  __int64 v6; // r9
  unsigned int v7; // eax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  unsigned int DifferencingHive; // eax
  unsigned int v12; // esi
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // eax
  _EJOB *v20; // [rsp+28h] [rbp-29h]
  _EJOB *v21; // [rsp+30h] [rbp-21h]
  PVOID ReturnedSiloContext; // [rsp+38h] [rbp-19h] BYREF
  GUID v23; // [rsp+40h] [rbp-11h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v25[2]; // [rsp+60h] [rbp+Fh] BYREF
  PVOID *p_ReturnedSiloContext; // [rsp+80h] [rbp+2Fh]
  int v27; // [rsp+88h] [rbp+37h]
  int v28; // [rsp+8Ch] [rbp+3Bh]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = (_DWORD *)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  v23 = 0LL;
  ActivityId = 0LL;
  v5 = *(_DWORD *)(v2 + 24);
  if ( (unsigned int)VRegEnabledInJob(&ReturnedSiloContext) && !VrpAllowContainerNesting )
  {
    v12 = -1073741808;
    if ( (unsigned int)dword_140E0A640 > 2 )
    {
      v28 = 0;
      p_ReturnedSiloContext = &ReturnedSiloContext;
      LODWORD(ReturnedSiloContext) = v5;
      v27 = 4;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E0A640,
        (unsigned __int8 *)&dword_14005A97C,
        &v23,
        0LL,
        3u,
        v25);
    }
    goto LABEL_9;
  }
  EtwActivityIdControl(1u, &ActivityId);
  v7 = dword_140E0A640;
  if ( (unsigned int)dword_140E0A640 > 4 )
  {
    v28 = 0;
    p_ReturnedSiloContext = &ReturnedSiloContext;
    LODWORD(ReturnedSiloContext) = v5;
    v27 = 4;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A640,
      (unsigned __int8 *)qword_14005A930,
      &v23,
      &ActivityId,
      3u,
      v25);
    v7 = dword_140E0A640;
  }
  v8 = v5 - 2228228;
  if ( !v8 )
  {
    DifferencingHive = VrpHandleIoctlInitializeJobForVreg(
                         *(ULONG_PTR **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v20,
                         v21);
    goto LABEL_8;
  }
  v9 = v8 - 4;
  if ( !v9 )
  {
    DifferencingHive = VrpHandleIoctlLoadDifferencingHive(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v20,
                         v21);
    goto LABEL_8;
  }
  v10 = v9 - 4;
  if ( !v10 )
  {
    DifferencingHive = VrpHandleIoctlCreateNamespaceNode(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v20,
                         (unsigned __int64 *)v21);
LABEL_8:
    v12 = DifferencingHive;
    goto LABEL_9;
  }
  v14 = v10 - 4;
  if ( !v14 )
  {
    DifferencingHive = VrpHandleIoctlModifyFlags(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v20,
                         v21);
    goto LABEL_8;
  }
  v15 = v14 - 4;
  if ( !v15 )
  {
    DifferencingHive = VrpHandleIoctlCreateMultipleNamespaceNodes(
                         *(ULONG_PTR **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         (unsigned __int64 *)v20,
                         v21);
    goto LABEL_8;
  }
  v16 = v15 - 4;
  if ( !v16 )
  {
    DifferencingHive = VrpHandleIoctlUnloadDynamicallyLoadedHives(
                         *(ULONG_PTR **)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         v20,
                         (unsigned __int64 *)v21);
    goto LABEL_8;
  }
  v17 = v16 - 4;
  if ( !v17 )
  {
    DifferencingHive = VrpHandleIoctlGetVirtualRootKey(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64),
                         v6,
                         *(_QWORD **)(a2 + 24),
                         v3);
    goto LABEL_8;
  }
  v18 = v17 - 4;
  if ( !v18 )
  {
    DifferencingHive = VrpHandleIoctlLoadDifferencingHiveForHost(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64));
    goto LABEL_8;
  }
  if ( v18 == 4 )
  {
    DifferencingHive = VrpHandleIoctlUnloadDifferencingHiveForHost(
                         *(_QWORD *)(a2 + 24),
                         *(_DWORD *)(v2 + 16),
                         *(_BYTE *)(a2 + 64));
    goto LABEL_8;
  }
  if ( v7 > 2 )
  {
    v19 = *(_DWORD *)(v2 + 24);
    v28 = 0;
    LODWORD(ReturnedSiloContext) = v19;
    v27 = 4;
    p_ReturnedSiloContext = &ReturnedSiloContext;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A640,
      (unsigned __int8 *)&dword_14005A904,
      &v23,
      0LL,
      3u,
      v25);
  }
  v12 = -1073741808;
LABEL_9:
  *(_DWORD *)(a2 + 48) = v12;
  IofCompleteRequest((PIRP)a2, 0);
  if ( (unsigned int)dword_140E0A640 > 4 )
  {
    v28 = 0;
    p_ReturnedSiloContext = &ReturnedSiloContext;
    LODWORD(ReturnedSiloContext) = v12;
    v27 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E0A640, (unsigned __int8 *)byte_14005A955, &v23, 0LL, 3u, v25);
  }
  return v12;
}
