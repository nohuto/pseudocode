/*
 * XREFs of NvmeRegisterForRuntimePowerManagement
 * Callers:
 *     NvmeAdapterInitializePoFx
 *     NvmeNamespaceRegisterForIdleDetection
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     NvmeControllerIsDisableDfx
 *     RaidAllocatePool
 *     RaidCheckAndReportDeviceD0OnlyToPoFx
 *     RaidGetStorPoFxComponent
 *     RaidGetStorPoFxFState
 *     RaidNotifyPoAboutDFxOptOut
 */

__int64 __fastcall NvmeRegisterForRuntimePowerManagement(_DEVICE_OBJECT *a1, int *a2, __int64 a3, POHANDLE *a4)
{
  bool IsDisableDfx; // r12
  unsigned int *v5; // rsi
  char *v6; // r14
  int *v7; // rdi
  char v8; // r13
  _QWORD *DeviceExtension; // rax
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // r10d
  unsigned int i; // r9d
  int *StorPoFxComponent; // rax
  unsigned int v16; // r8d
  int v17; // r10d
  int *v18; // rbx
  unsigned int v19; // r11d
  unsigned int v20; // ecx
  unsigned int v21; // edx
  char *StorPoFxFState; // rax
  int v23; // edx
  unsigned int v24; // r9d
  unsigned int v25; // r11d
  unsigned int v26; // ecx
  _DWORD *Pool; // rax
  _DWORD *v28; // rbx
  int v29; // ecx
  unsigned int v30; // r11d
  __int64 v31; // r15
  int *v32; // rax
  int v33; // r11d
  __int64 v34; // r10
  unsigned int v35; // edx
  __int128 v36; // xmm0
  unsigned int v37; // r9d
  int *v38; // rdi
  char *v39; // rax
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // r10
  _QWORD *v43; // rax
  KSPIN_LOCK *v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  NTSTATUS v48; // r15d
  __int64 v49; // r8
  __int64 v50; // r9
  int v51; // r10d
  int v52; // r11d
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 v60; // r9
  char v61; // [rsp+30h] [rbp-D0h] BYREF
  char v62; // [rsp+31h] [rbp-CFh] BYREF
  char v63; // [rsp+32h] [rbp-CEh] BYREF
  unsigned int v64; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v65; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+40h] [rbp-C0h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+48h] [rbp-B8h] BYREF
  POHANDLE *Handle; // [rsp+50h] [rbp-B0h] BYREF
  int *v69; // [rsp+58h] [rbp-A8h] BYREF
  int v70; // [rsp+60h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR v71[2]; // [rsp+70h] [rbp-90h] BYREF
  char *v72; // [rsp+90h] [rbp-70h]
  __int64 v73; // [rsp+98h] [rbp-68h]
  PDEVICE_OBJECT *v74; // [rsp+A0h] [rbp-60h]
  __int64 v75; // [rsp+A8h] [rbp-58h]
  __int64 *v76; // [rsp+B0h] [rbp-50h]
  __int64 v77; // [rsp+B8h] [rbp-48h]
  char *v78; // [rsp+C0h] [rbp-40h]
  __int64 v79; // [rsp+C8h] [rbp-38h]
  int **v80; // [rsp+D0h] [rbp-30h]
  __int64 v81; // [rsp+D8h] [rbp-28h]
  POHANDLE **v82; // [rsp+E0h] [rbp-20h]
  __int64 v83; // [rsp+E8h] [rbp-18h]
  POHANDLE **p_Handle; // [rsp+F0h] [rbp-10h]
  __int64 v85; // [rsp+F8h] [rbp-8h]
  int **v86; // [rsp+100h] [rbp+0h]
  __int64 v87; // [rsp+108h] [rbp+8h]
  unsigned int *v88; // [rsp+110h] [rbp+10h]
  __int64 v89; // [rsp+118h] [rbp+18h]
  __int64 *v90; // [rsp+120h] [rbp+20h]
  __int64 v91; // [rsp+128h] [rbp+28h]
  __int64 *v92; // [rsp+130h] [rbp+30h]
  __int64 v93; // [rsp+138h] [rbp+38h]
  PDEVICE_OBJECT *p_Pdo; // [rsp+140h] [rbp+40h]
  __int64 v95; // [rsp+148h] [rbp+48h]

  v65 = a3;
  IsDisableDfx = 0;
  Handle = a4;
  v5 = 0LL;
  v69 = a2;
  v6 = 0LL;
  Pdo = a1;
  v7 = a2;
  v8 = 1;
  v64 = 0;
  if ( RuntimePowerDisabled )
  {
    return 0LL;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension == 1314278989 )
  {
    v6 = (char *)a1->DeviceExtension;
    v11 = DeviceExtension[2];
    v66 = DeviceExtension[1];
LABEL_8:
    IsDisableDfx = NvmeControllerIsDisableDfx(v11);
    goto LABEL_9;
  }
  if ( *(_DWORD *)DeviceExtension != 1314275652 )
  {
    return 3221225485LL;
  }
  v5 = (unsigned int *)a1->DeviceExtension;
  v66 = DeviceExtension[4];
  if ( (*(_DWORD *)(DeviceExtension[50] + 184LL) & 0x40000000) != 0 )
  {
    v11 = DeviceExtension[142];
    goto LABEL_8;
  }
LABEL_9:
  v12 = v7[2];
  v13 = 0;
  for ( i = 104; v13 < v12; v13 = v17 + 1 )
  {
    StorPoFxComponent = RaidGetStorPoFxComponent(v7, v13);
    v18 = StorPoFxComponent;
    if ( StorPoFxComponent )
    {
      v19 = StorPoFxComponent[2];
      i += 56;
      v20 = v19;
      if ( v19 <= v16 )
      {
        v20 = v16;
      }
      v21 = 0;
      v64 = v20;
      if ( v19 )
      {
        do
        {
          StorPoFxFState = RaidGetStorPoFxFState(v18, v21);
          v26 = v24 + 24;
          if ( !StorPoFxFState )
          {
            v26 = v24;
          }
          v21 = v23 + 1;
          i = v26;
        }
        while ( v21 < v25 );
      }
    }
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, i, 0x4F506152u, Pdo);
  v28 = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  *Pool = 3;
  Pool[24] = v12;
  *((_QWORD *)Pool + 11) = v65;
  if ( v5 )
  {
    RaidCheckAndReportDeviceD0OnlyToPoFx(v5, (__int64)v7, (__int64)Pool);
  }
  v29 = v28[24];
  v30 = 0;
  *((_QWORD *)v28 + 1) |= 0x20uLL;
  if ( v29 )
  {
    while ( 1 )
    {
      v31 = 14LL * v30;
      v32 = RaidGetStorPoFxComponent(v7, v30);
      *(_QWORD *)&v28[v31 + 34] = v34;
      v35 = v32[2];
      v28[v31 + 33] = v35;
      v28[v31 + 32] = v32[3];
      v36 = *((_OWORD *)v32 + 1);
      *(_QWORD *)&v28[v31 + 30] = 1LL;
      *(_OWORD *)&v28[v31 + 26] = v36;
      if ( (v7[3] & 0x100) != 0 )
      {
        *(_QWORD *)&v28[v31 + 30] = 3LL;
      }
      if ( v35 > 1 )
      {
        break;
      }
      v37 = 0;
      if ( v35 )
      {
        goto LABEL_28;
      }
LABEL_31:
      v30 = v33 + 1;
      if ( v30 >= v28[24] )
      {
        goto LABEL_32;
      }
    }
    v8 = 0;
    v37 = 0;
LABEL_28:
    v38 = v32;
    do
    {
      v39 = RaidGetStorPoFxFState(v38, v37);
      v41 = 3 * v40;
      v37 = v40 + 1;
      *(_DWORD *)(v42 + 8 * v41 + 16) = *((_DWORD *)v39 + 6);
      *(_QWORD *)(v42 + 8 * v41 + 8) = *((_QWORD *)v39 + 2);
      *(_QWORD *)(v42 + 8 * v41) = *((_QWORD *)v39 + 1);
    }
    while ( v37 < v28[v31 + 33] );
    v7 = v69;
    goto LABEL_31;
  }
LABEL_32:
  if ( v6 )
  {
    if ( !v8 )
    {
      *((_QWORD *)v28 + 4) = &NvmeNamespaceIdleState;
    }
    *((_QWORD *)v28 + 2) = NvmeNamespaceActiveConditionStep1;
    *((_QWORD *)v28 + 3) = &NvmeNamespaceIdleCondition;
    *((_QWORD *)v28 + 6) = NvmeNamespacePowerNotRequiredStep1;
    *((_QWORD *)v28 + 5) = NvmeNamespacePowerRequiredStep1;
    *((_QWORD *)v28 + 7) = NvmeAdapterPowerControl;
    if ( IsDisableDfx || (v7[3] & 3) != 0 )
    {
      goto LABEL_44;
    }
    *((_QWORD *)v28 + 8) = NvmeNamespaceDirectedPowerUp;
    *((_QWORD *)v28 + 9) = NvmeNamespaceDirectedPowerDown;
    v43 = (_QWORD *)(*((_QWORD *)v6 + 16) + 104LL);
    v43[1] = v43;
    *v43 = v43;
    v44 = (KSPIN_LOCK *)(*((_QWORD *)v6 + 16) + 128LL);
  }
  else
  {
    if ( !v8 )
    {
      *((_QWORD *)v28 + 4) = &NvmeAdapterIdleState;
    }
    *((_QWORD *)v28 + 2) = NvmeAdapterActiveCondition;
    *((_QWORD *)v28 + 3) = &NvmeAdapterIdleCondition;
    *((_QWORD *)v28 + 6) = NvmeAdapterPowerNotRequiredStep1;
    *((_QWORD *)v28 + 5) = NvmeAdapterPowerRequiredStep1;
    *((_QWORD *)v28 + 7) = NvmeAdapterPowerControl;
    if ( IsDisableDfx || (v7[3] & 3) != 0 )
    {
      goto LABEL_44;
    }
    *((_QWORD *)v28 + 8) = NvmeAdapterDirectedPowerUp;
    *((_QWORD *)v28 + 9) = NvmeAdapterDirectedPowerDown;
    v45 = (_QWORD *)(*((_QWORD *)v5 + 20) + 144LL);
    v45[1] = v45;
    *v45 = v45;
    v44 = (KSPIN_LOCK *)(*((_QWORD *)v5 + 20) + 168LL);
  }
  KeInitializeSpinLock(v44);
LABEL_44:
  v48 = PoFxRegisterDevice(Pdo, (PPO_FX_DEVICE)v28, Handle);
  if ( v48 >= 0 )
  {
    if ( IsDisableDfx )
    {
      RaidNotifyPoAboutDFxOptOut(v66, v7[3] & 0x40);
    }
    if ( v6 )
    {
      if ( (unsigned int)dword_140175178 > 5 )
      {
        if ( tlgKeywordOn(v46, 0x400000000000LL) )
        {
          v53 = *((_QWORD *)v6 + 2);
          v54 = *(_QWORD *)(v53 + 128);
          v73 = 16LL;
          v72 = (char *)(v54 + 1032);
          v74 = (PDEVICE_OBJECT *)(v6 + 160);
          v75 = 16LL;
          v55 = *(unsigned int *)(*(_QWORD *)(v53 + 128) + 56LL);
          v76 = (__int64 *)&v70;
          v62 = v6[100];
          v78 = &v62;
          v63 = v6[101];
          v80 = (int **)&v63;
          v61 = v6[102];
          v82 = (POHANDLE **)&v61;
          p_Handle = &Handle;
          LODWORD(v69) = v7[2];
          v86 = &v69;
          v88 = &v64;
          LODWORD(v65) = v7[3];
          v90 = &v65;
          v92 = &v66;
          p_Pdo = &Pdo;
          v70 = v55;
          v77 = 4LL;
          v79 = 1LL;
          v81 = 1LL;
          v83 = 1LL;
          LODWORD(Handle) = v50;
          v85 = 4LL;
          v87 = 4LL;
          v89 = 4LL;
          v91 = 4LL;
          LODWORD(v66) = v52;
          v93 = 4LL;
          LODWORD(Pdo) = v51;
          v95 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(v55, byte_1401677F1, v49, v50, 0xEu, v71);
        }
      }
    }
    else if ( v5 )
    {
      v56 = (unsigned int)*v7;
      v57 = 0LL;
      if ( (unsigned int)v56 >= 2 )
      {
        v57 = (unsigned int)v7[4];
      }
      if ( (unsigned int)dword_140175178 > 5 && tlgKeywordOn(v56, 0x400000000000LL, v47, v57) )
      {
        v73 = 16LL;
        v72 = (char *)(v5 + 258);
        LODWORD(Pdo) = v58;
        v74 = &Pdo;
        LODWORD(v66) = v7[2];
        v76 = &v66;
        LODWORD(v65) = v64;
        v78 = (char *)&v65;
        LODWORD(v69) = v7[3];
        v80 = &v69;
        v82 = &Handle;
        v75 = 4LL;
        v77 = 4LL;
        v79 = 4LL;
        v81 = 4LL;
        LODWORD(Handle) = v60;
        v83 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(v58, (unsigned __int8 *)dword_14016776F, v59, v60, 8u, v71);
      }
    }
  }
  ExFreePoolWithTag(v28, 'OPaR');
  return (unsigned int)v48;
}
