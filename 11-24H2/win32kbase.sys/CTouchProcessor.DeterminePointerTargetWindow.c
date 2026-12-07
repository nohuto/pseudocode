/*
 * XREFs of ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 * Callers:
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?GetPointerOffset@CTouchProcessor@@AEAAHGPEAUtagPOINT@@@Z
 *     ?IsHover@CPointerInfoNode@@QEBAHXZ
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PointerFlagsToMessage@CTouchProcessor@@AEAAII@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?SecondaryHitTest@Pointer@InputTraceLogging@@SAXAEBTPOINTERINFOUNION@@_KHAEBVCInputDest@@AEBUtagPOINT@@@Z
 *     ?SetPointerOffset@CTouchProcessor@@AEAAHGPEBUtagPOINT@@@Z
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UsesQueue@CInputDest@@QEBA_NPEBUtagQ@@@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerWindowHitTest
 *     ApiSetValidatePointerOffset
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::DeterminePointerTargetWindow(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        struct CPointerInfoNode *a3,
        struct tagQ *a4,
        int a5,
        int *a6,
        struct tagPOINT *a7,
        struct CInputDest *a8)
{
  __int64 v8; // r12
  struct tagQ *v11; // r15
  int IsTargetSetForRetrieval; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // ebx
  __int64 v17; // rdx
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CInputDest *PointerCaptureInt; // rax
  __int64 v20; // r8
  CTouchProcessor *v21; // rcx
  __int64 v22; // r8
  int v23; // eax
  int v24; // r15d
  __int64 v25; // rcx
  __int64 v26; // rbx
  unsigned __int64 v27; // r15
  unsigned __int64 v28; // r12
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  struct tagTHREADINFO *v32; // rbx
  int v33; // r15d
  _OWORD *v34; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rdx
  CPointerInfoNode *v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdx
  struct CPointerCaptureData *v49; // rax
  struct CInputDest *v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // r8
  __int64 v54; // [rsp+28h] [rbp-D8h]
  __int64 v55; // [rsp+38h] [rbp-C8h]
  int v56; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+64h] [rbp-9Ch] BYREF
  int v58; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v59; // [rsp+6Ch] [rbp-94h]
  struct tagPOINT v60; // [rsp+70h] [rbp-90h] BYREF
  struct tagQ *v61; // [rsp+78h] [rbp-88h]
  struct tagTHREADINFO *v62; // [rsp+80h] [rbp-80h]
  _QWORD v63[4]; // [rsp+88h] [rbp-78h] BYREF
  char v64; // [rsp+A8h] [rbp-58h]
  PERESOURCE *v65; // [rsp+B0h] [rbp-50h]
  int *v66; // [rsp+B8h] [rbp-48h]
  _OWORD v67[7]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v68[56]; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v69[7]; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v70[80]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v71; // [rsp+230h] [rbp+130h] BYREF
  int v72; // [rsp+23Ch] [rbp+13Ch]

  v8 = *((unsigned __int16 *)a3 + 86);
  v60 = 0LL;
  v11 = a4;
  v58 = 0;
  v61 = a4;
  v62 = a2;
  v66 = a6;
  v59 = v8;
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    v56 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12165);
  }
  IsTargetSetForRetrieval = CPointerInfoNode::IsTargetSetForRetrieval(a3, a2);
  v16 = 0;
  if ( IsTargetSetForRetrieval )
  {
    v56 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12166);
  }
  CInputDest::~CInputDest(a8, v14, v15);
  v17 = *((_QWORD *)a3 + 2);
  v56 = 0;
  PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, v17);
  if ( PointerCaptureData
    && (PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                              this,
                              (struct CPointerCaptureData *)((char *)PointerCaptureData + (a5 != 0 ? 168LL : 32LL)),
                              &v56)) != 0LL )
  {
    v58 = v56;
    v16 = 1;
    CInputDest::operator=((__int64)a8, (__int64)PointerCaptureInt, v20);
  }
  else if ( !(unsigned int)CPointerInfoNode::IsHover(a3) && (*((_DWORD *)a3 + 45) & 0x10000) == 0 )
  {
    return;
  }
  CTouchProcessor::GetPointerOffset(this, *((_WORD *)a3 + 86), &v60);
  if ( !v16 )
  {
    v23 = CTouchProcessor::PointerFlagsToMessage(v21, *((unsigned int *)a3 + 45), v22);
    v24 = *((unsigned __int16 *)a3 + 90);
    v25 = *((unsigned __int16 *)a3 + 100);
    v26 = *((_QWORD *)a3 + 25);
    v57 = v23;
    v27 = v8 | ((unsigned __int64)(v24 & 0xFFFFE1F7) << 16);
    v28 = v25 | ((unsigned __int64)*((unsigned __int16 *)a3 + 102) << 16);
    if ( *(_DWORD *)a8 )
    {
      v56 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12224);
    }
    CThreadLockInputDest::CThreadLockInputDest(
      (CThreadLockInputDest *)v68,
      (struct CPointerInfoNode *)((char *)a3 + 352));
    v31 = *((_QWORD *)a3 + 2);
    v64 = 0;
    if ( v31 == -1 )
    {
      v31 = 0LL;
    }
    v63[0] = v31;
    v65 = this + 4;
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v63, v29, v30);
    ExReleaseResourceAndLeaveCriticalRegion(*v65);
    v55 = v26;
    v32 = v62;
    v54 = v27;
    v33 = v57;
    v34 = ApiSetEditionPointerWindowHitTest(
            v69,
            (__int64)v62,
            (__int64)a3 + 352,
            -__CFSHR__(*((_DWORD *)a3 + 1), 8),
            v57,
            v54,
            v28,
            v55,
            (__int64)&v58,
            (__int64)a3 + 160,
            *((_QWORD *)a3 + 2),
            (__int64)&v60);
    v35 = v34[1];
    v67[0] = *v34;
    v36 = v34[2];
    v67[1] = v35;
    v37 = v34[3];
    v67[2] = v36;
    v38 = v34[4];
    v67[3] = v37;
    v39 = v34[5];
    v67[4] = v38;
    v40 = v34[6];
    v67[5] = v39;
    v67[6] = v40;
    CInputDest::CInputDest((CInputDest *)v70, (const struct tagINPUTDEST *)v67);
    CInputDest::operator=(a8, (CInputDest *)v70);
    if ( v72 )
    {
      HMAssignmentUnlock(&v71, v41, v42);
    }
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v65);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v63);
    CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v68);
    InputTraceLogging::Pointer::SecondaryHitTest(
      (struct CPointerInfoNode *)((char *)a3 + 168),
      *((_QWORD *)a3 + 2),
      v33,
      a8,
      &v60);
    if ( *(_DWORD *)a8 )
    {
      if ( v58 == -1 )
      {
        v57 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12262);
      }
      if ( CInputDest::TestWindowFlag(a8, 1152) || CInputDest::TestWindowFlag(a8, 896) )
      {
        CInputDest::~CInputDest(a8, v43, v44);
      }
      if ( *(_DWORD *)a8 )
      {
        CTouchProcessor::SetPointerOffset(this, v59, &v60);
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(a3)
      || (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval(v46, v32) )
    {
      CInputDest::~CInputDest(a8, v45, v47);
      return;
    }
    v48 = *((_QWORD *)a3 + 2);
    v57 = 0;
    v49 = CTouchProcessor::GetPointerCaptureData(this, v48);
    if ( v49 )
    {
      v50 = CTouchProcessor::GetPointerCaptureInt(
              this,
              (struct CPointerCaptureData *)((char *)v49 + (a5 != 0 ? 168LL : 32LL)),
              &v57);
      if ( v50 )
      {
        v58 = v57;
        CInputDest::operator=((__int64)a8, (__int64)v50, v51);
      }
    }
    v11 = v61;
  }
  if ( !(unsigned int)ApiSetValidatePointerOffset(*((_QWORD *)a3 + 25), (__int64)a3 + 160, *(_QWORD *)&v60, (__int64)a7) )
  {
    *a7 = 0LL;
  }
  if ( *(_DWORD *)a8 )
  {
    if ( v11 && !CInputDest::UsesQueue(a8, v11) )
    {
      CInputDest::~CInputDest(a8, v52, v53);
    }
    if ( *(_DWORD *)a8 )
    {
      *v66 = v58;
    }
  }
}
