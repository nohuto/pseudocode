/*
 * XREFs of ?VmBusCddGdiCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CastToVmBusCommand@UDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@@@YAPEAUDXGKVMB_COMMAND_VSYNCREMOTINGCTRL@@PEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ?AllocateElements@?$PagedPoolZeroedArray@_K$0CA@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@PEAVDXGALLOCATION@@$0CA@@@QEAAPEAPEAVDXGALLOCATION@@I@Z
 *     ?DxgkCddGdiCommand@@YAJPEAU_DXGKCDD_SUBMITRENDERTOHWQUEUE@@PEBD@Z
 *     ?DxgkReferenceAllocationList@@YAJPEAIPEAU_D3DDDI_ALLOCATIONLIST@@PEAPEAVDXGALLOCATION@@PEAVDXGDEVICE@@@Z
 *     ?DxgkUnreferenceAllocationList@@YAXIPEAPEAVDXGALLOCATION@@@Z
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVECDD@@QEAAXXZ
 *     ?ValidateGdiCommand@@YAEIIPEBE00_K1PEBUtagRECT@@2IIEEIPEAPEAE@Z
 *     ?VidMmQueryAllocationSizeInSystemMemory@VIDMM_EXPORT@@QEAA_KPEBUVIDMM_MULTI_ALLOC@@_N@Z
 *     ?VmBusCompletePacket@@YAXPEAUVMBPACKETCOMPLETION__@@PEAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

char __fastcall DXG_HOST_VIRTUALGPU_VMBUS::VmBusCddGdiCommand(struct DXGADAPTER_VMBUS_PACKET *a1)
{
  __int64 v1; // rdx
  char v2; // bl
  struct DXGADAPTER_VMBUS_PACKET *v3; // r13
  __int64 v5; // rax
  __int64 v6; // r15
  _EX_RUNDOWN_REF **v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  const wchar_t *v10; // r9
  unsigned int v11; // ecx
  unsigned int v12; // r12d
  unsigned int v13; // eax
  unsigned int v14; // ecx
  __int64 v15; // rax
  struct _KTHREAD **v16; // r8
  unsigned int v17; // edx
  struct DXGCONTEXT *v18; // r13
  __int64 v19; // rax
  struct DXGCONTEXT *v20; // rcx
  __int64 v21; // rax
  struct DXGDEVICE *v22; // r13
  struct DXGDEVICE *i; // rax
  struct DXGALLOCATION *v24; // rax
  const struct VIDMM_MULTI_ALLOC *v25; // rdx
  __int64 AllocationSizeInSystemMemory; // rax
  __int64 v27; // rax
  const wchar_t *v28; // r9
  __int64 v29; // r11
  __int64 v30; // r13
  const unsigned __int8 *v31; // r12
  const unsigned __int8 *v32; // r13
  struct DXGDEVICE *v33; // r8
  const unsigned __int8 *v34; // rcx
  int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // r10
  const unsigned __int8 *v38; // rdx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  unsigned __int8 *v44; // r9
  __int64 v45; // r11
  unsigned int v46; // eax
  __int64 v47; // rcx
  unsigned int v48; // eax
  int v49; // edx
  unsigned int v50; // eax
  int v51; // ecx
  int v52; // edx
  __int64 v53; // rdx
  unsigned int v54; // eax
  unsigned __int64 v55; // rax
  unsigned int v56; // ecx
  unsigned int v57; // eax
  int v58; // ecx
  unsigned int v59; // eax
  unsigned __int8 *v60; // r9
  __int64 v61; // r8
  __int16 v62; // cx
  unsigned __int64 v63; // rdx
  __int64 v64; // rax
  unsigned __int64 v65; // rdx
  unsigned __int8 v66; // al
  unsigned int v67; // eax
  __int16 v68; // cx
  __int64 v69; // r8
  __int64 v70; // [rsp+28h] [rbp-E0h]
  struct tagRECT *v71; // [rsp+40h] [rbp-C8h]
  struct tagRECT *v72; // [rsp+48h] [rbp-C0h]
  unsigned int v73; // [rsp+50h] [rbp-B8h]
  unsigned int v74; // [rsp+58h] [rbp-B0h]
  unsigned __int8 v75; // [rsp+60h] [rbp-A8h]
  char v76; // [rsp+68h] [rbp-A0h]
  unsigned int v77; // [rsp+70h] [rbp-98h]
  unsigned __int8 **v78; // [rsp+78h] [rbp-90h]
  struct DXGALLOCATION **v80; // [rsp+90h] [rbp-78h]
  __int64 v81; // [rsp+98h] [rbp-70h] BYREF
  char v82; // [rsp+A0h] [rbp-68h]
  _BYTE v83[16]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned int v84; // [rsp+B8h] [rbp-50h]
  int v85; // [rsp+BCh] [rbp-4Ch] BYREF
  const unsigned __int8 *v86; // [rsp+C0h] [rbp-48h]
  unsigned int v87; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-38h]
  int v89; // [rsp+D8h] [rbp-30h]
  struct DXGCONTEXT *v90; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v91[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v92[32]; // [rsp+F8h] [rbp-10h] BYREF
  PVOID v93; // [rsp+118h] [rbp+10h] BYREF
  char v94; // [rsp+120h] [rbp+18h] BYREF
  int v95; // [rsp+220h] [rbp+118h]
  struct DXGDEVICE *v96; // [rsp+228h] [rbp+120h] BYREF
  int v97; // [rsp+230h] [rbp+128h]
  PVOID P; // [rsp+238h] [rbp+130h] BYREF
  char v99; // [rsp+240h] [rbp+138h] BYREF
  int v100; // [rsp+340h] [rbp+238h]
  _QWORD v101[48]; // [rsp+348h] [rbp+240h] BYREF

  v1 = *((_QWORD *)a1 + 10);
  v2 = 0;
  v3 = a1;
  if ( *(_BYTE *)(v1 + 154) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2480;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"GDI acceleration is disabled",
      2480LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v92, (struct _KTHREAD **)(v1 + 248));
  if ( !*(_BYTE *)(*((_QWORD *)v3 + 10) + 173LL) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2484;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The adapter is already closed by the guest",
      2484LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v92);
    return 0;
  }
  v5 = CastToVmBusCommand<DXGKVMB_COMMAND_VSYNCREMOTINGCTRL>((__int64)v3);
  v6 = v5;
  if ( !v5 )
  {
    goto LABEL_163;
  }
  v85 = -1073741811;
  v7 = 0LL;
  v93 = 0LL;
  v95 = 0;
  P = 0LL;
  v100 = 0;
  v8 = *(unsigned int *)(v5 + 32);
  v87 = 0;
  v89 = 0;
  if ( (unsigned int)v8 > 0x100 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2501LL;
    v10 = L"Invalid allocation count";
LABEL_9:
    WdLogGlobalForLineNumber = v9;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v10, v9, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_154;
  }
  v11 = *(_DWORD *)(v6 + 28);
  if ( v11 > 0x10000 )
  {
    WdLogSingleEntry0(2LL);
    v9 = 2506LL;
    v10 = L"Invalid command buffer size";
    goto LABEL_9;
  }
  v12 = 8 * v8;
  if ( (unsigned __int64)(8 * v8) > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(2LL);
    v15 = 2511LL;
    goto LABEL_152;
  }
  v13 = v12 + 56;
  if ( v12 >= 0xFFFFFFC8 )
  {
    WdLogSingleEntry0(2LL);
    v15 = 2516LL;
    goto LABEL_152;
  }
  v14 = v13 + v11;
  if ( v14 < v13 )
  {
    WdLogSingleEntry0(2LL);
    v15 = 2521LL;
    goto LABEL_152;
  }
  if ( v14 > *((_DWORD *)v3 + 36) )
  {
    WdLogSingleEntry0(2LL);
    v15 = 2526LL;
LABEL_152:
    WdLogGlobalForLineNumber = v15;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Malformed packet", v15, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_153;
  }
  if ( (*(_DWORD *)(v6 + 48) & 0x20) == 0 )
  {
    WdLogSingleEntry0(2LL);
    v15 = 2531LL;
    goto LABEL_152;
  }
  v16 = (struct _KTHREAD **)*((_QWORD *)v3 + 11);
  v17 = *(_DWORD *)(v6 + 24);
  v90 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83, v17, v16, &v90, 0, 1);
  v18 = v90;
  if ( !v90 )
  {
    WdLogSingleEntry1(2LL, *(unsigned int *)(v6 + 24));
    v70 = *(unsigned int *)(v6 + 24);
    WdLogGlobalForLineNumber = 2540;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Invalid context handle 0x%I64x", v70, 0LL, 0LL, 0LL, 0LL);
LABEL_21:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
    v3 = a1;
LABEL_153:
    v7 = 0LL;
    goto LABEL_154;
  }
  v96 = (struct DXGDEVICE *)*((_QWORD *)v90 + 2);
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::DXGDEVICEACCESSLOCKEXCLUSIVECDD((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v81, v96);
  if ( (*((_DWORD *)v18 + 98) & 0x10) != 0 )
  {
    v19 = 0LL;
    v20 = (struct DXGCONTEXT *)*((_QWORD *)v18 + 50);
    if ( v20 != (struct DXGCONTEXT *)((char *)v18 + 400) )
    {
      v19 = *((_QWORD *)v18 + 50);
    }
    if ( !v19 )
    {
      WdLogSingleEntry1(2LL, (__int64)v18);
      WdLogGlobalForLineNumber = 2554;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"No HwQueue found for CDD HW Context, pContext 0x%I64x",
        (__int64)v18,
        0LL,
        0LL,
        0LL,
        0LL);
      v96 = (struct DXGDEVICE *)58273005;
      v97 = 0;
      RtlLogUnexpectedCodepath((__int64)&v96);
      DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v81);
      goto LABEL_21;
    }
    v21 = 0LL;
    if ( v20 != (struct DXGCONTEXT *)((char *)v18 + 400) )
    {
      v21 = *((_QWORD *)v18 + 50);
    }
    v89 = *(_DWORD *)(v21 + 24);
  }
  v80 = (struct DXGALLOCATION **)PagedPoolZeroedArray<DXGALLOCATION *,32>::AllocateElements(&v93, *(_DWORD *)(v6 + 32));
  if ( !v80 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2566;
    if ( v82 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
      KeLeaveCriticalRegion();
      v82 = 0;
    }
    goto LABEL_33;
  }
  v86 = (const unsigned __int8 *)PagedPoolZeroedArray<unsigned __int64,32>::AllocateElements(&P, *(_DWORD *)(v6 + 32));
  if ( !v86 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2572;
    goto LABEL_37;
  }
  v22 = v96;
  v87 = *(_DWORD *)(v6 + 32);
  v85 = DxgkReferenceAllocationList(&v87, (struct _D3DDDI_ALLOCATIONLIST *)(v6 + 56), v80, v96);
  if ( v85 < 0 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 2579;
    goto LABEL_37;
  }
  for ( i = 0LL; ; i = (struct DXGDEVICE *)(v84 + 1) )
  {
    v84 = (unsigned int)i;
    if ( (unsigned int)i >= *(_DWORD *)(v6 + 32) )
    {
      break;
    }
    v96 = i;
    v24 = v80[(_QWORD)i];
    if ( !v24 )
    {
      WdLogSingleEntry0(3LL);
      WdLogGlobalForLineNumber = 2588;
      goto LABEL_37;
    }
    if ( *((struct DXGDEVICE **)v24 + 1) != v22 )
    {
      WdLogSingleEntry0(2LL);
      v27 = 2593LL;
      v28 = L"Invalid allocation device";
      goto LABEL_50;
    }
    v25 = (const struct VIDMM_MULTI_ALLOC *)*((_QWORD *)v24 + 3);
    if ( !v25 )
    {
      WdLogSingleEntry0(2LL);
      v27 = 2598LL;
      v28 = L"Invalid allocation";
      goto LABEL_50;
    }
    AllocationSizeInSystemMemory = VIDMM_EXPORT::VidMmQueryAllocationSizeInSystemMemory(
                                     *(VIDMM_EXPORT **)(*((_QWORD *)v22 + 2) + 760LL),
                                     v25,
                                     0);
    *(_QWORD *)&v86[8 * (_QWORD)v96] = AllocationSizeInSystemMemory;
    if ( !AllocationSizeInSystemMemory )
    {
      WdLogSingleEntry0(2LL);
      v27 = 2606LL;
      v28 = L"Invalid allocation size";
      goto LABEL_50;
    }
  }
  v29 = *(_QWORD *)(*((_QWORD *)v22 + 2) + 16LL);
  v88 = v29;
  if ( (*(_DWORD *)(v29 + 2500) & 4) == 0 )
  {
    WdLogSingleEntry0(2LL);
    v27 = 2614LL;
    v28 = L"Driver does not support GDI interrop";
    goto LABEL_50;
  }
  v30 = v12;
  v31 = v86;
  v32 = (const unsigned __int8 *)(v6 + v30 + 56);
  v33 = (struct DXGDEVICE *)&v32[*(unsigned int *)(v6 + 28)];
  v34 = v32;
  v35 = (_DWORD)v32 + *(_DWORD *)(v6 + 28);
  v96 = v33;
  v36 = v35 - (_DWORD)v32;
  while ( 1 )
  {
    if ( !v36 )
    {
      if ( v82 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v81 + 136));
        KeLeaveCriticalRegion();
        v82 = 0;
      }
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
      memset(v101, 0, 0x178uLL);
      LODWORD(v101[0]) = v89;
      LODWORD(v101[1]) = *(_DWORD *)(v6 + 24);
      LODWORD(v101[2]) = *(_DWORD *)(v6 + 28);
      v101[6] = v6 + 56;
      HIDWORD(v101[2]) = *(_DWORD *)(v6 + 32);
      HIDWORD(v101[9]) = *(_DWORD *)(v6 + 48);
      v101[4] = v32;
      v85 = DxgkCddGdiCommand((struct _DXGKCDD_SUBMITRENDERTOHWQUEUE *)v101, 0LL, v69);
      goto LABEL_34;
    }
    if ( v36 < 8 )
    {
      WdLogSingleEntry0(2LL);
      v27 = 2630LL;
      goto LABEL_145;
    }
    v37 = *((unsigned int *)v34 + 1);
    v38 = v34;
    if ( v36 < (unsigned int)v37 )
    {
      WdLogSingleEntry0(2LL, v34);
      v27 = 2636LL;
      goto LABEL_145;
    }
    v84 = v36 - v37;
    v86 = &v34[v37];
    if ( &v34[v37] > (const unsigned __int8 *)v33 || (unsigned int)v37 > *(_DWORD *)(v6 + 28) )
    {
      WdLogSingleEntry0(2LL, v34);
      v27 = 2643LL;
LABEL_145:
      v28 = L"Malformed packet";
      goto LABEL_50;
    }
    v39 = *(_DWORD *)v34 - 1;
    if ( *(_DWORD *)v38 == 1 )
    {
      break;
    }
    v40 = v39 - 1;
    if ( !v40 )
    {
      v60 = (unsigned __int8 *)(v38 + 8);
      if ( (unsigned int)v37 < 0x28 )
      {
        WdLogSingleEntry0(2LL, v38, v33, v60);
        v27 = 2710LL;
        goto LABEL_145;
      }
      v61 = *((unsigned int *)v38 + 6);
      if ( (unsigned int)v61 >= *(_DWORD *)(v6 + 32) )
      {
        WdLogSingleEntry0(2LL, v38, v61, v60);
        v27 = 2715LL;
        goto LABEL_140;
      }
      v62 = *((_WORD *)v38 + 22);
      if ( (unsigned __int16)(v62 - 1) > 6u )
      {
        WdLogSingleEntry0(2LL, v38, v61, v60);
        v27 = 2720LL;
        goto LABEL_138;
      }
      if ( v62 != 7 )
      {
        if ( *((_WORD *)v38 + 23) )
        {
          WdLogSingleEntry0(2LL, v38, v61, v60);
          v27 = 2741LL;
          goto LABEL_110;
        }
        goto LABEL_100;
      }
      if ( !*(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) && (*(_DWORD *)(v29 + 2500) & 0x100000) != 0 )
      {
        v63 = *((unsigned __int16 *)v38 + 23);
        v64 = (unsigned __int8)v63;
        v65 = v63 >> 8;
        if ( ((gajRop3[v64] | gajRop3[v65]) & 0xFC) != 0 )
        {
          WdLogSingleEntry0(2LL, v65, v61, v60);
          v27 = 2733LL;
LABEL_110:
          v28 = L"Invalid ROP3";
          goto LABEL_50;
        }
LABEL_100:
        v66 = ValidateGdiCommand(
                0x28u,
                v37,
                v32,
                v60,
                *(const unsigned __int8 **)(v6 + 40),
                *(_QWORD *)&v31[8 * v61],
                0LL,
                (const struct tagRECT *)v60,
                0LL,
                0,
                0,
                v75,
                0,
                *((_DWORD *)v60 + 5),
                (unsigned __int8 **)v60 + 3);
        goto LABEL_115;
      }
      WdLogSingleEntry0(2LL, v38, v61, v60);
      v27 = 2727LL;
LABEL_135:
      v28 = L"Driver does not support all ROPs";
      goto LABEL_50;
    }
    v41 = v40 - 1;
    if ( !v41 )
    {
      v44 = (unsigned __int8 *)(v38 + 8);
      if ( (unsigned int)v37 < 0x40 )
      {
        WdLogSingleEntry0(2LL, v38, v33, v44);
        v27 = 2766LL;
        goto LABEL_145;
      }
      v53 = *((unsigned int *)v38 + 10);
      v59 = *(_DWORD *)(v6 + 32);
      if ( (unsigned int)v53 >= v59 || (v33 = (struct DXGDEVICE *)*((unsigned int *)v44 + 9), (unsigned int)v33 >= v59) )
      {
        WdLogSingleEntry0(2LL, v53, v33, v44);
        v27 = 2772LL;
        goto LABEL_140;
      }
      goto LABEL_86;
    }
    v42 = v41 - 1;
    if ( !v42 )
    {
      v44 = (unsigned __int8 *)(v38 + 8);
      if ( (unsigned int)v37 < 0x40 )
      {
        WdLogSingleEntry0(2LL, v38, v33, v44);
        v27 = 2796LL;
        goto LABEL_145;
      }
      v53 = *((unsigned int *)v38 + 11);
      v57 = *(_DWORD *)(v6 + 32);
      if ( (unsigned int)v53 >= v57 || (v33 = (struct DXGDEVICE *)*((unsigned int *)v44 + 8), (unsigned int)v33 >= v57) )
      {
        WdLogSingleEntry0(2LL, v53, v33, v44);
        v27 = 2802LL;
        goto LABEL_140;
      }
      v58 = *((_DWORD *)v44 + 14);
      if ( (_WORD)v58 != 3 )
      {
        WdLogSingleEntry0(2LL);
        v27 = 2807LL;
        v28 = L"Invalid stretch BLT mode";
        goto LABEL_50;
      }
      if ( (v58 & 0x30000) != 0 && (*(_DWORD *)(v29 + 2500) & 0x200000) == 0 )
      {
        WdLogSingleEntry0(2LL);
        v27 = 2813LL;
        v28 = L"Invalid stretch BLT flags";
        goto LABEL_50;
      }
LABEL_86:
      v78 = (unsigned __int8 **)(v44 + 48);
      v77 = *((_DWORD *)v44 + 10);
      v76 = 1;
      goto LABEL_79;
    }
    v43 = v42 - 2;
    if ( v43 )
    {
      if ( v43 != 1 )
      {
        WdLogSingleEntry0(2LL);
        v27 = 2915LL;
        goto LABEL_145;
      }
      v44 = (unsigned __int8 *)(v38 + 8);
      if ( (unsigned int)v37 < 0x48 )
      {
        WdLogSingleEntry0(2LL, v38, v33, v44);
        v27 = 2867LL;
        goto LABEL_145;
      }
      v45 = *((unsigned int *)v38 + 8);
      v46 = *(_DWORD *)(v6 + 32);
      if ( (unsigned int)v45 >= v46
        || *((_DWORD *)v38 + 7) >= v46
        || (v47 = *((unsigned int *)v38 + 6), (unsigned int)v47 >= v46)
        || (v33 = (struct DXGDEVICE *)*((unsigned int *)v38 + 9), (unsigned int)v33 >= v46) )
      {
        WdLogSingleEntry0(2LL, v38, v33, v44);
        v27 = 2875LL;
        goto LABEL_140;
      }
      v48 = *((_DWORD *)v38 + 13);
      if ( v48 != -1 )
      {
        if ( v48 > 0xF )
        {
          WdLogSingleEntry0(2LL, v38, v33, v44);
          v27 = 2882LL;
          v28 = L"Invalid gamma";
          goto LABEL_50;
        }
        if ( *(_QWORD *)&v31[8 * v47] < 0x2000uLL )
        {
          WdLogSingleEntry0(2LL, v38, v33, v44);
          v27 = 2887LL;
          v28 = L"Invalid temporary allocation size";
          goto LABEL_50;
        }
      }
      v49 = *((_DWORD *)v38 + 10);
      v78 = (unsigned __int8 **)(v44 + 56);
      v77 = *((_DWORD *)v44 + 12);
      v50 = *((_DWORD *)v44 + 16);
      v91[0] = v49 + *(_DWORD *)v44;
      v51 = v49 + *((_DWORD *)v44 + 2);
      v76 = 0;
      v52 = *((_DWORD *)v44 + 9);
      v91[2] = v51;
      v74 = v50;
      v91[1] = v52 + *((_DWORD *)v44 + 1);
      v73 = 0;
      v72 = (struct tagRECT *)v91;
      v91[3] = v52 + *((_DWORD *)v44 + 3);
      v71 = (struct tagRECT *)v44;
      goto LABEL_113;
    }
    v44 = (unsigned __int8 *)(v38 + 8);
    if ( (unsigned int)v37 < 0x40 )
    {
      WdLogSingleEntry0(2LL, v38, v33, v44);
      v27 = 2837LL;
      goto LABEL_145;
    }
    v53 = *((unsigned int *)v38 + 10);
    v54 = *(_DWORD *)(v6 + 32);
    if ( (unsigned int)v53 >= v54 || (v33 = (struct DXGDEVICE *)*((unsigned int *)v44 + 9), (unsigned int)v33 >= v54) )
    {
      WdLogSingleEntry0(2LL, v53, v33, v44);
      v27 = 2843LL;
      goto LABEL_140;
    }
    v78 = (unsigned __int8 **)(v44 + 48);
    v77 = *((_DWORD *)v44 + 11);
    v76 = 0;
LABEL_79:
    v74 = *((_DWORD *)v44 + 15);
    v55 = *(_QWORD *)&v31[8 * v53];
    v73 = 0;
    v72 = (struct tagRECT *)v44;
    v71 = (struct tagRECT *)(v44 + 16);
    v56 = 64;
LABEL_114:
    v66 = ValidateGdiCommand(
            v56,
            v37,
            v32,
            v44,
            *(const unsigned __int8 **)(v6 + 40),
            *(_QWORD *)&v31[8 * (_QWORD)v33],
            v55,
            v71,
            v72,
            v73,
            v74,
            v75,
            v76,
            v77,
            v78);
LABEL_115:
    if ( !v66 )
    {
      goto LABEL_37;
    }
    v36 = v84;
    v34 = v86;
    v29 = v88;
    v33 = v96;
  }
  v44 = (unsigned __int8 *)(v38 + 8);
  if ( (unsigned int)v37 < 0x48 )
  {
    WdLogSingleEntry0(2LL, v38, v33, v44);
    v27 = 2653LL;
    goto LABEL_145;
  }
  v45 = *((unsigned int *)v38 + 10);
  v67 = *(_DWORD *)(v6 + 32);
  if ( (unsigned int)v45 >= v67 || (v33 = (struct DXGDEVICE *)*((unsigned int *)v38 + 11), (unsigned int)v33 >= v67) )
  {
    WdLogSingleEntry0(2LL, v38, v33, v44);
    v27 = 2659LL;
LABEL_140:
    v28 = L"Invalid allocation index";
    goto LABEL_50;
  }
  v68 = *((_WORD *)v38 + 32);
  if ( (unsigned __int16)(v68 - 1) <= 4u )
  {
    if ( v68 == 5 )
    {
      if ( *(_BYTE *)(*((_QWORD *)a1 + 10) + 153LL) || (*(_DWORD *)(v88 + 2500) & 0x100000) == 0 )
      {
        WdLogSingleEntry0(2LL, 4LL, v33, v44);
        v27 = 2671LL;
        goto LABEL_135;
      }
      if ( ((gajRop3[(unsigned __int8)*((_WORD *)v38 + 33)] | gajRop3[(unsigned __int64)*((unsigned __int16 *)v38 + 33) >> 8]) & 0xE8) != 0 )
      {
        WdLogSingleEntry0(2LL);
        v27 = 2676LL;
        goto LABEL_110;
      }
    }
    else if ( *((_WORD *)v38 + 33) )
    {
      WdLogSingleEntry0(2LL);
      v27 = 2684LL;
      goto LABEL_110;
    }
    v78 = (unsigned __int8 **)(v38 + 56);
    v77 = *((_DWORD *)v38 + 12);
    v76 = 0;
    v74 = *((_DWORD *)v38 + 17);
    v73 = *((_DWORD *)v38 + 18);
    v72 = (struct tagRECT *)(v38 + 8);
    v71 = (struct tagRECT *)(v38 + 24);
LABEL_113:
    v55 = *(_QWORD *)&v31[8 * v45];
    v56 = 72;
    goto LABEL_114;
  }
  WdLogSingleEntry0(2LL, 4LL, v33, v44);
  v27 = 2664LL;
LABEL_138:
  v28 = L"Invalid ROP";
LABEL_50:
  WdLogGlobalForLineNumber = v27;
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v28, v27, 0LL, 0LL, 0LL, 0LL);
LABEL_37:
  DXGDEVICEACCESSLOCKEXCLUSIVECDD::Release((DXGDEVICEACCESSLOCKEXCLUSIVECDD *)&v81);
LABEL_33:
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)v83);
LABEL_34:
  v3 = a1;
  v7 = (_EX_RUNDOWN_REF **)v80;
LABEL_154:
  if ( v85 < 0 )
  {
    WdLogSingleEntry1(2LL, v85);
    WdLogGlobalForLineNumber = 2940;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"VmBusCddGdiCommand failed: 0x%I64x",
      v85,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DxgkUnreferenceAllocationList(v87, v7);
  VmBusCompletePacket(*((struct VMBPACKETCOMPLETION__ **)v3 + 16), &v85, 4u);
  if ( P != &v99 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v100 = 0;
  if ( v93 != &v94 )
  {
    if ( v93 )
    {
      ExFreePoolWithTag(v93, 0);
    }
  }
  v93 = 0LL;
  v95 = 0;
  v2 = 1;
LABEL_163:
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v92);
  return v2;
}
