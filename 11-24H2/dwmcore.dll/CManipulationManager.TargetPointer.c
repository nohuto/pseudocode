/*
 * XREFs of ?TargetPointer@CManipulationManager@@IEAAXPEAVCManipulationContext@@PEAVCManipulationFrame@@KPEAPEAX@Z
 * Callers:
 *     ?TargetFrameInput@CManipulationManager@@IEAAXPEAVCManipulationFrame@@@Z
 * Callees:
 *     ??$?4VCInteraction@@@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@PEAVCInteraction@@@Z
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?ConvertToInputType@@YA?AW4InputType@@KI@Z
 *     ?GetHoverTarget@CManipulationContext@@QEBAPEAVCInteraction@@I@Z
 *     ?GetPointerTarget@CGestureTargetingManager@@SAJPEAVCManipulationFrame@@AEBUtagPOINTER_INFO@@PEBUIManipulationContext@@PEAUTargetingInfo@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsMousewheelFrame@CManipulationFrame@@QEBA_NXZ
 *     ?IsRoute@TargetingInfo@@QEBA_NXZ
 *     ?SetPointerResult@GestureTargeting@InputTraceLogging@@SAX_K0KKAEBUTargetingInfo@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall CManipulationManager::TargetPointer(
        CManipulationManager *this,
        struct CManipulationContext *a2,
        struct CManipulationFrame *a3,
        unsigned int a4,
        void **a5)
{
  void **v5; // r12
  __int64 v7; // rbx
  unsigned __int64 v10; // r11
  __int64 v11; // r13
  const struct tagPOINTER_INFO *v12; // rbx
  __int64 v13; // r15
  int v14; // edx
  struct CInteraction *v15; // rax
  int PointerTarget; // eax
  CInteractionContextWrapper *v17; // r10
  int v18; // r12d
  __int128 v19; // xmm1
  __int64 (__fastcall *v20)(CInteractionContextWrapper *, __int64, __int64, _QWORD, _EVENT_DATA_DESCRIPTOR *, int *); // rax
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int64 v30; // r8
  int v31; // eax
  int v32; // r9d
  __int128 v33; // xmm1
  int v34; // r8d
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int64 v42; // rdx
  CInteractionContextWrapper **v43; // rcx
  unsigned int v44; // eax
  __int64 v45; // r9
  __int64 v46; // r10
  char IsRoute; // al
  char v48; // r8
  __int64 v49; // rdx
  CInteractionContextWrapper *v50; // rdi
  struct CInteraction *HoverTarget; // rax
  int v52; // [rsp+40h] [rbp-C0h] BYREF
  CInteractionContextWrapper *v53; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  CInteractionContextWrapper *v55; // [rsp+58h] [rbp-A8h] BYREF
  CInteractionContextWrapper *v56; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+68h] [rbp-98h] BYREF
  LONG y; // [rsp+6Ch] [rbp-94h] BYREF
  LONG x; // [rsp+70h] [rbp-90h] BYREF
  int v60; // [rsp+74h] [rbp-8Ch] BYREF
  UINT32 pointerId; // [rsp+78h] [rbp-88h] BYREF
  void **v62; // [rsp+80h] [rbp-80h]
  CInteractionContextWrapper *v63; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v66; // [rsp+B0h] [rbp-50h]
  __int128 v67; // [rsp+C0h] [rbp-40h]
  __int128 v68; // [rsp+D0h] [rbp-30h]
  __int128 v69; // [rsp+E0h] [rbp-20h]
  __int128 v70; // [rsp+F0h] [rbp-10h]
  __int128 v71; // [rsp+100h] [rbp+0h]
  __int128 v72; // [rsp+110h] [rbp+10h]
  __int128 v73; // [rsp+120h] [rbp+20h]
  __int128 v74; // [rsp+130h] [rbp+30h]
  __int128 v75; // [rsp+140h] [rbp+40h]
  __int64 v76; // [rsp+150h] [rbp+50h]

  v5 = a5;
  v53 = 0LL;
  v7 = a4;
  v62 = a5;
  *a5 = 0LL;
  v52 = 1;
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v53);
  v10 = *((_QWORD *)this + 35);
  v11 = 248 * v7;
  v12 = (const struct tagPOINTER_INFO *)((char *)a3 + 248 * v7 + 368);
  if ( v10 )
  {
    v13 = *((_QWORD *)this + 36) * (v12->PerformanceCount % v10) / v10
        + *((_QWORD *)this + 36) * (v12->PerformanceCount / v10);
  }
  else
  {
    v13 = 1000LL * v12->dwTime;
  }
  if ( (*((_BYTE *)a3 + 176) & 2) != 0 )
  {
    v43 = &v53;
    goto LABEL_24;
  }
  if ( (v12->pointerFlags & 0x40004) != 0 || CManipulationFrame::IsMousewheelFrame(a3) )
  {
    PointerTarget = CGestureTargetingManager::GetPointerTarget(a3, v12, a2, (struct TargetingInfo *)&v52);
    v17 = v53;
    v18 = PointerTarget;
    if ( PointerTarget >= 0 && v53 && v52 )
    {
      v19 = *(_OWORD *)((char *)a3 + 200);
      v20 = *(__int64 (__fastcall **)(CInteractionContextWrapper *, __int64, __int64, _QWORD, _EVENT_DATA_DESCRIPTOR *, int *))(*(_QWORD *)v53 + 184LL);
      UserData = *(_EVENT_DATA_DESCRIPTOR *)((char *)a3 + 184);
      v21 = *(_OWORD *)((char *)a3 + 216);
      v66 = v19;
      v22 = *(_OWORD *)((char *)a3 + 232);
      v67 = v21;
      v23 = *(_OWORD *)((char *)a3 + 248);
      v68 = v22;
      v24 = *(_OWORD *)((char *)a3 + 264);
      v69 = v23;
      v25 = *(_OWORD *)((char *)a3 + 280);
      v70 = v24;
      v26 = *(_OWORD *)((char *)a3 + 296);
      v71 = v25;
      v27 = *(_OWORD *)((char *)a3 + 312);
      v72 = v26;
      v28 = *(_OWORD *)((char *)a3 + 328);
      v73 = v27;
      v29 = *(_OWORD *)((char *)a3 + 344);
      v30 = *((_QWORD *)a3 + 45);
      v74 = v28;
      v75 = v29;
      v76 = v30;
      LOBYTE(v30) = 1;
      v31 = v20(v53, v13, v30, 0LL, &UserData, &v52);
      v17 = v53;
      v18 = v31;
    }
    if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
    {
      y = v12->ptPixelLocation.y;
      x = v12->ptPixelLocation.x;
      v60 = v52;
      pointerId = v12->pointerId;
      *(_QWORD *)&v72 = &v57;
      *(_QWORD *)&v71 = &y;
      *(_QWORD *)&v70 = &x;
      *(_QWORD *)&v69 = &v60;
      *(_QWORD *)&v68 = &v63;
      *(_QWORD *)&v67 = &pointerId;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = (ULONGLONG)off_18044BDC0;
      *((_QWORD *)&v68 + 1) = 8LL;
      v57 = v18;
      v63 = v17;
      *((_QWORD *)&v72 + 1) = 4LL;
      *((_QWORD *)&v71 + 1) = 4LL;
      *((_QWORD *)&v70 + 1) = 4LL;
      *((_QWORD *)&v69 + 1) = 4LL;
      *((_QWORD *)&v67 + 1) = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 2LL;
      UserData.Size = *(unsigned __int16 *)off_18044BDC0;
      *(_QWORD *)&v66 = &unk_180417303;
      UserData.Reserved = 2;
      *((_QWORD *)&v66 + 1) = 0x100000053LL;
      LODWORD(v56) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 8u, &UserData);
    }
    v32 = v12->pointerId;
    v33 = *((_OWORD *)a3 + 3);
    v34 = *((_DWORD *)a3 + 6);
    UserData = (_EVENT_DATA_DESCRIPTOR)*((_OWORD *)a3 + 2);
    v35 = *((_OWORD *)a3 + 4);
    v66 = v33;
    v36 = *((_OWORD *)a3 + 5);
    v67 = v35;
    v37 = *((_OWORD *)a3 + 6);
    v68 = v36;
    v38 = *((_OWORD *)a3 + 7);
    v69 = v37;
    v39 = *((_OWORD *)a3 + 8);
    v70 = v38;
    v40 = *((_OWORD *)a3 + 9);
    v71 = v39;
    v41 = *((_OWORD *)a3 + 10);
    v72 = v40;
    v73 = v41;
    InputTraceLogging::GestureTargeting::SetPointerResult(
      *((_QWORD *)a3 + 56),
      UserData.Ptr,
      v34,
      v32,
      (const struct TargetingInfo *)&v52);
    if ( v12->pointerType == 2 && (v52 == 2 || v53 && v52 == 1) )
    {
      *((_QWORD *)this + 38) = 0LL;
    }
    v42 = v12->pointerId;
    v55 = 0LL;
    v54 = 0LL;
    (*(void (__fastcall **)(struct CManipulationContext *, __int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v42, &v54);
    if ( v18 < 0 )
    {
      Microsoft::WRL::ComPtr<IInteractionResource>::operator=(&v53, &v55);
    }
    if ( v52 )
    {
      if ( v53 != v55 )
      {
        if ( (_DWORD)v54 )
        {
          TargetingInfo::IsRoute((TargetingInfo *)&v54);
          IsRoute = TargetingInfo::IsRoute((TargetingInfo *)&v52);
          if ( v48 != IsRoute )
          {
            *((_BYTE *)a3 + v11 + 608) |= 1u;
            *((_BYTE *)a3 + 176) |= 4u;
          }
        }
      }
    }
    else
    {
      if ( (v12->pointerFlags & 0x40000) == 0 )
      {
        v5 = v62;
        *v62 = (void *)-1LL;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
        {
          McTemplateU0qq_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &MANIPULATION_POINTER_BUFFERED,
            v12->frameId,
            v12->pointerId);
        }
        goto LABEL_23;
      }
      v52 = 1;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v53);
    }
    (*(void (__fastcall **)(struct CManipulationContext *, _QWORD, int *))(*(_QWORD *)a2 + 72LL))(
      a2,
      v12->pointerId,
      &v52);
    v5 = v62;
LABEL_23:
    v43 = &v55;
LABEL_24:
    Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(v43);
    goto LABEL_25;
  }
  if ( (v14 & 0x800002) == 0 )
  {
    v49 = v12->pointerId;
    v55 = 0LL;
    v54 = 0LL;
    (*(void (__fastcall **)(struct CManipulationContext *, __int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v49, &v54);
    v50 = v55;
    if ( v53 != v55 )
    {
      v56 = v55;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalAddRef(&v56);
      v56 = v53;
      v53 = v50;
      Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v56);
      v50 = v55;
    }
    if ( !(_DWORD)v54 && !v50 )
    {
      HoverTarget = CManipulationContext::GetHoverTarget(*((CManipulationContext **)this + 30), v12->pointerId);
      Microsoft::WRL::ComPtr<IInteractionResource>::operator=<CInteraction>(&v53, (__int64)HoverTarget);
    }
    goto LABEL_23;
  }
  if ( (v14 & 0x20006) == 0x20002 )
  {
    v15 = CManipulationContext::GetHoverTarget(*((CManipulationContext **)this + 30), v12->pointerId);
    Microsoft::WRL::ComPtr<IInteractionResource>::operator=<CInteraction>(&v53, (__int64)v15);
    (*(void (__fastcall **)(struct CManipulationContext *, _QWORD, int *))(*(_QWORD *)a2 + 72LL))(
      a2,
      v12->pointerId,
      &v52);
  }
LABEL_25:
  if ( v53 && v52 != 2 )
  {
    v44 = ConvertToInputType(v12->pointerType, v12->pointerFlags);
    (*(void (__fastcall **)(__int64, _QWORD, void **))(v45 + 72))(v46, v44, v5);
  }
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(&v53);
}
