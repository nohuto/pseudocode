/*
 * XREFs of ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 * Callers:
 *     ?CreateContext@DXGDEVICE@@QEAAJPEAPEAVDXGCONTEXT@@IIU_D3DDDI_CREATECONTEXTFLAGS@@PEAXIW4_D3DKMT_CLIENTHINT@@E@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U1@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@2AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 *     ?CheckEngineAccess@ADAPTER_RENDER@@QEAA?AW4_D3DKMT_ENGINE_ACCESS@@PEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@@Z
 *     ?CheckNoKmdAccessPrivateData@@YAJIPEAXI@Z
 *     ?DdiCreateContext@ADAPTER_RENDER@@QEAAJPEAXPEAU_DXGKARG_CREATECONTEXT@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?EnsurePriviledgedDmaPool@DXGCONTEXT@@QEAAJII@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?IsValidationEnabledForAdapterInCallerContext@DXGVALIDATION@@QEAA_NPEAVDXGADAPTER@@@Z
 *     ?NodeSupportsContextScheduling@ADAPTER_RENDER@@QEBA_NII@Z
 *     ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 *     ?VidSchCreateContext@VIDSCH_EXPORT@@QEAAPEAU_VIDSCH_CONTEXT@@PEAVDXGCONTEXT@@PEAU_VIDSCH_CONTEXT_DATA@@@Z
 *     ?VidSchCreateHwQueue@VIDSCH_EXPORT@@QEAAJPEAVDXGHWQUEUE@@PEAUVIDSCH_HW_CONTEXT@@PEAU_D3DKMT_CREATEHWQUEUE@@PEAPEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VmBusSendCreateContextVirtual@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAIIIIIU_D3DDDI_CREATECONTEXTFLAGS@@W4_D3DKMT_CLIENTHINT@@IPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline
 *     Feature_GKUSM__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXGCONTEXT::Initialize(DXGCONTEXT *this, _DWORD *a2, unsigned int a3)
{
  _DWORD *v3; // rdi
  __int64 v5; // rbx
  __int64 v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rax
  const CHAR *v12; // rcx
  __int64 result; // rax
  _QWORD *Pool2; // rax
  struct _KTHREAD **Current; // rax
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r9
  unsigned int v21; // edx
  enum _D3DKMT_CLIENTHINT v22; // r15d
  struct _D3DDDI_CREATECONTEXTFLAGS v23; // ebx
  UINT v24; // esi
  UINT v25; // r14d
  __int64 v26; // rcx
  UINT v27; // edi
  unsigned int HostProcess; // eax
  int ContextVirtual; // eax
  __int64 v30; // rax
  const wchar_t *v31; // r9
  __int64 v32; // rsi
  unsigned __int64 v33; // rbx
  __int64 v34; // rax
  __int64 v35; // r8
  __int64 v36; // rbx
  DXGCONTEXT *v37; // rax
  UINT v38; // r8d
  __int64 v39; // rdx
  __int64 v40; // rbx
  UINT v41; // r10d
  int v42; // r11d
  unsigned int v43; // r11d
  __int64 v44; // r9
  ADAPTER_RENDER *v45; // rcx
  __int64 v46; // rdi
  __int64 v47; // r8
  int v48; // r10d
  __int64 v49; // r9
  bool v50; // al
  __int64 v51; // rbx
  __m128i v52; // xmm1
  _LOOKASIDE_LIST_EX *v53; // rax
  NTSTATUS v54; // eax
  __int64 v55; // rbx
  __int64 Value; // r8
  __int64 v57; // rax
  char v58; // r10
  __int64 v59; // rcx
  bool v60; // al
  unsigned int v61; // ecx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // r8
  int v65; // eax
  __int64 v66; // rdx
  struct _VIDSCH_CONTEXT *Context; // rcx
  unsigned int v68; // edx
  int v69; // edx
  unsigned int v70; // r8d
  __int64 v71; // r9
  __int64 v72; // r8
  int v73; // eax
  unsigned int v74; // r14d
  __int64 *v75; // r14
  __int64 v76; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v78; // eax
  volatile void *v79; // r14
  const volatile void *v80; // rdx
  volatile void *v81; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v82; // rax
  int v83; // eax
  struct DXGGLOBAL *Global; // rax
  PVOID v85; // rax
  __int64 v86; // rax
  __int64 v87; // r8
  unsigned __int64 v88; // rcx
  __int64 v89; // rax
  __int64 *v90; // r14
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v91; // rax
  int v92; // eax
  __int64 v93; // rax
  __int64 v94; // r8
  unsigned __int64 v95; // rcx
  __int64 v96; // rax
  __int64 *v97; // r14
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v98; // rax
  int v99; // eax
  struct DXGGLOBAL *v100; // rax
  PVOID v101; // rax
  __int64 v102; // rsi
  unsigned __int64 v103; // rbx
  __int64 v104; // rax
  __int64 v105; // r8
  __int64 v106; // rbx
  ULONG Flags[2]; // [rsp+20h] [rbp-1D8h]
  ULONG Flagsa[2]; // [rsp+20h] [rbp-1D8h]
  SIZE_T Size; // [rsp+28h] [rbp-1D0h]
  SIZE_T Sizea; // [rsp+28h] [rbp-1D0h]
  ULONG Tag[2]; // [rsp+30h] [rbp-1C8h]
  ULONG Taga[2]; // [rsp+30h] [rbp-1C8h]
  USHORT Depth[4]; // [rsp+38h] [rbp-1C0h]
  USHORT Deptha[4]; // [rsp+38h] [rbp-1C0h]
  void *v115; // [rsp+40h] [rbp-1B8h]
  void *v116; // [rsp+40h] [rbp-1B8h]
  char v117; // [rsp+80h] [rbp-178h]
  unsigned __int32 v118; // [rsp+80h] [rbp-178h]
  ULONG64 v119; // [rsp+80h] [rbp-178h]
  unsigned int v120; // [rsp+88h] [rbp-170h] BYREF
  _QWORD *Destination; // [rsp+90h] [rbp-168h] BYREF
  unsigned int v122[2]; // [rsp+98h] [rbp-160h] BYREF
  const CHAR *v123; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v124; // [rsp+A8h] [rbp-150h] BYREF
  unsigned __int16 *v125; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v126; // [rsp+B8h] [rbp-140h] BYREF
  _BYTE v127[24]; // [rsp+C0h] [rbp-138h] BYREF
  _D3DKMT_CREATEHWQUEUE v128; // [rsp+D8h] [rbp-120h] BYREF
  _DXGKARG_CREATECONTEXT v129; // [rsp+110h] [rbp-E8h] BYREF
  __m256i v130; // [rsp+160h] [rbp-98h] BYREF
  int v131; // [rsp+180h] [rbp-78h]
  unsigned int v132; // [rsp+190h] [rbp-68h] BYREF
  __int128 v133; // [rsp+194h] [rbp-64h]
  __int128 v134; // [rsp+1A4h] [rbp-54h]

  v122[0] = a3;
  v3 = a2;
  Destination = a2;
  v123 = (const CHAR *)this;
  v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  v124 = v5;
  DXGADAPTER::NotifyContextCreation((DXGADAPTER *)v5, this, 1, *((_DWORD *)this + 95));
  v6 = 0LL;
  if ( (unsigned int)Feature_ExclusiveEngineAccess__private_IsEnabledDeviceUsageNoInline()
    && !*(_BYTE *)(v5 + 209)
    && (unsigned int)ADAPTER_RENDER::CheckEngineAccess(
                       *(_QWORD *)(v5 + 3176),
                       *(_QWORD *)(*((_QWORD *)this + 2) + 40LL),
                       *((_DWORD *)this + 107)) == 2 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0ppqqq_EtwWriteTransfer(v8, &EventCheckEngineAccess, v9, v5, v7, v9, 2, -1073741790);
    }
    if ( (unsigned int)dword_14016A660 > 5 && tlgKeywordOn((__int64)&dword_14016A660, 0x400000000010LL) )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 64LL);
      if ( v11 )
      {
        v12 = *(const CHAR **)(v11 + 96);
      }
      else
      {
        v12 = 0LL;
      }
      v123 = v12;
      if ( v11 )
      {
        v6 = *(_QWORD *)(v11 + 80);
      }
      *(_QWORD *)v122 = v6;
      v125 = *(unsigned __int16 **)(v5 + 1976);
      v126 = *(_QWORD *)(v5 + 412);
      v120 = 1;
      v124 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        (__int64)v12,
        byte_140145A7B,
        v10,
        (__int64)&v124,
        (__int64)&v120,
        (__int64)&v126,
        &v125,
        (__int64)v122,
        &v123);
    }
    return 3221225506LL;
  }
  if ( *(int *)(v5 + 2784) >= 9472 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'KgxD');
    *((_QWORD *)this + 59) = Pool2;
    if ( !Pool2 )
    {
      WdLogSingleEntry1(6LL, (__int64)this);
      WdLogGlobalForLineNumber = 947;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"DXGCONTEXT (0x%p) failed to allocate m_pDxgkrnlContextHandle",
        (__int64)this,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    *Pool2 = this;
  }
  if ( *((_BYTE *)this + 437) && !*((_BYTE *)this + 434) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 956;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"The physical adapter requres GpuVaIoMmu but a non-virtual context is created",
      956LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v127, Current);
  v16 = HMGRTABLE::AllocHandle(
          (unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 280LL),
          (__int64)this,
          7,
          0,
          0);
  v17 = v16;
  *((_DWORD *)this + 6) = v16;
  if ( !v16 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 976;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v127);
    return 3221225495LL;
  }
  v18 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  v19 = (v16 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v19 < *(_DWORD *)(v18 + 296) )
  {
    v20 = *(_QWORD *)(v18 + 280);
    v21 = *(_DWORD *)(v20 + 16 * v19 + 8);
    if ( (unsigned int)v17 >> 30 == ((v21 >> 5) & 3) && (v21 & 0x2000) == 0 && (v21 & 0x1F) != 0 )
    {
      *(_DWORD *)(v20 + 16 * ((v17 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v127);
  if ( *(_BYTE *)(v5 + 209) )
  {
    *((_BYTE *)this + 438) = 1;
    v22 = *((_DWORD *)this + 36);
    v23.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)*((_DWORD *)this + 98);
    v24 = *((_DWORD *)this + 96);
    v25 = *((_DWORD *)this + 95);
    v26 = *((_QWORD *)this + 2);
    v27 = *(_DWORD *)(v26 + 472);
    HostProcess = DXGPROCESS::GetHostProcess(*(DXGPROCESS **)(v26 + 40));
    ContextVirtual = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateContextVirtual(
                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(v124 + 4712),
                       HostProcess,
                       v27,
                       v25,
                       v24,
                       v23,
                       v22,
                       v122[0],
                       Destination);
    *((_DWORD *)this + 7) = ContextVirtual;
    if ( !ContextVirtual )
    {
      WdLogSingleEntry0(2LL);
      v30 = 1000LL;
      v31 = L"Failed to create context on the host";
LABEL_33:
      WdLogGlobalForLineNumber = v30;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v31, v30, 0LL, 0LL, 0LL, 0LL);
      return 3221225473LL;
    }
    v32 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    v33 = *((unsigned int *)this + 6);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v32 + 248));
    v34 = ((unsigned int)v33 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v34 < *(_DWORD *)(v32 + 296) )
    {
      v35 = *(_QWORD *)(v32 + 280);
      if ( (((unsigned int)v33 >> 25) & 0x60) == (*(_BYTE *)(v35 + 16 * v34 + 8) & 0x60)
        && (*(_DWORD *)(v35 + 16 * v34 + 8) & 0x1F) != 0 )
      {
        v36 = 2 * ((v33 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v35 + 8 * v36 + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*(_QWORD *)(v32 + 280) + 8 * v36 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v32 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v32 + 248), 0);
    KeLeaveCriticalRegion();
    if ( bTracingEnabled )
    {
      v130 = *(__m256i *)((char *)this + 200);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        LODWORD(v116) = v130.m256i_i32[2];
        *(_DWORD *)Deptha = v130.m256i_i32[1];
        Taga[0] = v130.m256i_i32[0];
        LODWORD(Sizea) = *((_DWORD *)this + 96);
        Flagsa[0] = *((_DWORD *)this + 95);
        McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
          HIDWORD(v130.m256i_i64[0]),
          &EventCreateContext,
          v130.m256i_i64[0],
          *((_QWORD *)this + 2),
          *(_QWORD *)Flagsa,
          Sizea,
          *(_QWORD *)Taga,
          *(_QWORD *)Deptha,
          v116,
          v130.m256i_i32[3],
          v130.m256i_i32[4],
          0,
          this,
          *((unsigned int *)this + 6),
          0LL);
      }
    }
    return 0LL;
  }
  memset(&v129, 0, sizeof(v129));
  if ( *(int *)(v5 + 2784) < 9472 )
  {
    v37 = this;
  }
  else
  {
    v37 = (DXGCONTEXT *)*((_QWORD *)this + 59);
  }
  *((_QWORD *)this + 24) = v37;
  v129.hContext = v37;
  v38 = *((_DWORD *)this + 95);
  v129.NodeOrdinal = v38;
  v129.EngineAffinity = *((_DWORD *)this + 96);
  v129.pPrivateDriverData = v3;
  v39 = v122[0];
  v129.PrivateDriverDataSize = v122[0];
  v40 = *((_QWORD *)this + 2);
  if ( (*(_BYTE *)(v40 + 1917) & 8) != 0 || *((_DWORD *)this + 36) == 2 )
  {
    v129.Flags.Value |= 2u;
  }
  v117 = *((_BYTE *)this + 434);
  v41 = v129.Flags.Value & 0xFFFFFFFB | (4 * (v117 & 1));
  v129.Flags.Value = v41;
  v42 = *((_DWORD *)this + 98);
  if ( (v42 & 0x40) != 0 )
  {
    v129.Flags.Value = v41 | 0x20;
  }
  if ( (v42 & 8) != 0 )
  {
    v43 = v42 & 0xFFFFFFEF;
    *((_DWORD *)this + 98) = v43;
  }
  else
  {
    v45 = *(ADAPTER_RENDER **)(v40 + 16);
    if ( (v42 & 0x10) != 0 )
    {
      if ( *(int *)(*((_QWORD *)v45 + 2) + 3052LL) < 2500 )
      {
        WdLogSingleEntry0(2LL);
        v30 = 1073LL;
        v31 = L"Context passes HwQueueSupported flag set, but the driver WDDM version is < 2.5";
        goto LABEL_33;
      }
      v46 = *((unsigned int *)this + 97);
      if ( !ADAPTER_RENDER::NodeSupportsContextScheduling(v45, *((_DWORD *)this + 97), v38) )
      {
        WdLogSingleEntry0(2LL);
        v30 = 1079LL;
        v31 = L"Context passes HwQueueSupported flag set, but GPU node doesn't support context scheduling";
        goto LABEL_33;
      }
      if ( !v117 )
      {
        WdLogSingleEntry0(2LL);
        v30 = 1085LL;
        v31 = L"Only virtual contexts can use HwQueueSupported flag";
        goto LABEL_33;
      }
      if ( v43 >= 0x80 )
      {
        WdLogSingleEntry0(2LL);
        v30 = 1091LL;
        v31 = L"Context is setting non-zero Reserved flags at the creation time.";
        goto LABEL_33;
      }
      v129.Flags.Value = v48 | 0x10;
      v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 16) + 16LL) + 3040LL) + 344 * v46;
      v49 = *(_QWORD *)(v39 + 32);
      if ( v49 )
      {
        v50 = (*(_BYTE *)(74 * v47 + v49 + 68) & 2) != 0;
      }
      else
      {
        v50 = 0;
      }
      *((_BYTE *)this + 296) = v50;
      v3 = Destination;
    }
    else if ( ADAPTER_RENDER::NodeSupportsContextScheduling(v45, *((_DWORD *)this + 97), v38) )
    {
      WdLogSingleEntry0(2LL);
      v30 = 1103LL;
      v31 = L"Context doesn't pass HwQueueSupported flag, but GPU node requires hardware scheduling";
      goto LABEL_33;
    }
  }
  v44 = *(_QWORD *)(v40 + 16);
  if ( (*(_DWORD *)(*(_QWORD *)(v44 + 16) + 2512LL) & 1) != 0 )
  {
    if ( (v43 & 0x20) != 0 )
    {
      result = CheckNoKmdAccessPrivateData(v122[0], v3, 0xFF000003);
      if ( (int)result < 0 )
      {
        return result;
      }
      v129.hContext = 0LL;
      v129.ContextInfo.DmaBufferPrivateDataSize = 264;
      v129.ContextInfo.AllocationListSize = 128;
      v129.ContextInfo.PatchLocationListSize = 128;
      v129.ContextInfo.DmaBufferSize = 1024;
    }
    else if ( (v43 & 8) != 0 )
    {
      v129.hContext = 0LL;
      result = 0LL;
    }
    else
    {
      result = ADAPTER_RENDER::DdiCreateContext(*(ADAPTER_RENDER **)(v40 + 16), *(_QWORD *)(v40 + 616), &v129);
      v120 = result;
      if ( (int)result < 0 )
      {
        v51 = (int)result;
        WdLogSingleEntry1(2LL, (int)result);
        WdLogGlobalForLineNumber = 1138;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DdiCreateContext() failed with status 0x%I64x",
          v51,
          0LL,
          0LL,
          0LL,
          0LL);
        result = v120;
      }
    }
    *((_DWORD *)this + 10) |= 1u;
  }
  else
  {
    v129.hContext = *(HANDLE *)(v40 + 616);
    v52 = *(__m128i *)(v40 + 624);
    v130.m256i_i64[2] = *(_QWORD *)(v40 + 640);
    v129.ContextInfo.DmaBufferSize = _mm_cvtsi128_si32(v52);
    v130.m256i_i64[2] = *(_QWORD *)(v40 + 640);
    v129.ContextInfo.DmaBufferSegmentSet = HIDWORD(*(_QWORD *)(v40 + 624));
    v130.m256i_i64[2] = *(_QWORD *)(v40 + 640);
    v129.ContextInfo.AllocationListSize = HIDWORD(*(_QWORD *)(v40 + 632));
    *(_OWORD *)v130.m256i_i8 = *(_OWORD *)(v40 + 624);
    v130.m256i_i64[2] = *(_QWORD *)(v40 + 640);
    v129.ContextInfo.PatchLocationListSize = v130.m256i_u32[4];
    v130.m256i_i64[2] = *(_QWORD *)(v40 + 640);
    v129.ContextInfo.DmaBufferPrivateDataSize = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(v40 + 632)));
    *((_DWORD *)this + 10) &= ~1u;
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 464LL) == 2 || *((_DWORD *)this + 36) == 2)
      && v129.ContextInfo.AllocationListSize != 256 )
    {
      WdLogSingleEntry2(3LL, 256LL, v129.ContextInfo.AllocationListSize);
      WdLogGlobalForLineNumber = 1174;
      v129.ContextInfo.AllocationListSize = 256;
    }
    *((_QWORD *)this + 23) = v129.hContext;
    *(DXGK_CONTEXTINFO *)((char *)this + 200) = v129.ContextInfo;
    if ( *((_DWORD *)this + 52) )
    {
      v53 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x64507844u, POOL_FLAG_NON_PAGED);
      *((_QWORD *)this + 61) = v53;
      if ( !v53 )
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 1188;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to allocate lookaside list for private driver data",
          1188LL,
          0LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v54 = ExInitializeLookasideListEx(
              v53,
              0LL,
              0LL,
              NonPagedPoolNx,
              0,
              (unsigned int)(*((_DWORD *)this + 52) + 16),
              'dPxD',
              0);
      v118 = v54;
      if ( v54 < 0 )
      {
        v55 = v54;
        WdLogSingleEntry1(2LL, v54);
        WdLogGlobalForLineNumber = 1204;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize lookaside list for private driver data 0x%x",
          v55,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 61));
        *((_QWORD *)this + 61) = 0LL;
        return v118;
      }
    }
    Value = v129.ContextInfo.Caps.Value;
    if ( (*(_BYTE *)&v129.ContextInfo.Caps.0 & 2) != 0 )
    {
      v57 = *((_QWORD *)this + 2);
      *(_BYTE *)(v57 + 1919) = 1;
      *(_BYTE *)(*(_QWORD *)(v57 + 40) + 337LL) = 1;
      Value = v129.ContextInfo.Caps.Value;
    }
    v58 = *((_BYTE *)this + 434);
    if ( v58 )
    {
      v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3040LL)
                      + 344LL * *((unsigned int *)this + 97)
                      + 32);
      v59 = *((unsigned int *)this + 95);
      if ( v39 )
      {
        LOBYTE(v44) = *(_BYTE *)(74 * v59 + v39 + 73);
      }
      else
      {
        LOBYTE(v44) = 0;
      }
      if ( v39 )
      {
        v60 = *(_BYTE *)(74 * v59 + v39 + 72) != 0;
      }
      else
      {
        v60 = 0;
      }
      if ( *((_BYTE *)this + 437) )
      {
        if ( (Value & 4) != 0 )
        {
          WdLogSingleEntry0(3LL, v39, Value, v44);
          WdLogGlobalForLineNumber = 1224;
          return 3221225473LL;
        }
      }
      else if ( (Value & 4) != 0 || (_BYTE)v44 && !v60 )
      {
        if ( !(_BYTE)v44 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 1233;
          return 3221225473LL;
        }
        *((_BYTE *)this + 435) = 1;
      }
      else
      {
        *((_BYTE *)this + 436) = 1;
      }
    }
    if ( !v58 && !*((_DWORD *)this + 50) )
    {
      WdLogSingleEntry0(1LL, v39, Value, v44);
      WdLogGlobalForLineNumber = 1244;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"m_bUseGpuVa || m_ContextInfo.DmaBufferSize",
        1244LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( !*((_BYTE *)this + 434) )
    {
      if ( !*((_DWORD *)this + 53) )
      {
        WdLogSingleEntry0(1LL, v39, Value, v44);
        WdLogGlobalForLineNumber = 1245;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_bUseGpuVa || m_ContextInfo.AllocationListSize",
          1245LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      if ( !*((_BYTE *)this + 434) && !*((_DWORD *)this + 54) )
      {
        WdLogSingleEntry0(1LL, v39, Value, v44);
        WdLogGlobalForLineNumber = 1246;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_bUseGpuVa || m_ContextInfo.PatchLocationListSize",
          1246LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    if ( bTracingEnabled )
    {
      v61 = *((_DWORD *)this + 6);
      v130 = *(__m256i *)((char *)this + 200);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        LODWORD(v115) = v130.m256i_i32[2];
        *(_DWORD *)Depth = v130.m256i_i32[1];
        Tag[0] = v130.m256i_i32[0];
        LODWORD(Size) = *((_DWORD *)this + 96);
        Flags[0] = *((_DWORD *)this + 95);
        McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
          HIDWORD(v130.m256i_i64[0]),
          &EventCreateContext,
          v130.m256i_i64[0],
          *((_QWORD *)this + 2),
          *(_QWORD *)Flags,
          Size,
          *(_QWORD *)Tag,
          *(_QWORD *)Depth,
          v115,
          v130.m256i_i32[3],
          v130.m256i_i32[4],
          0,
          this,
          v61,
          0LL);
      }
    }
    v62 = *((_QWORD *)this + 2);
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      v130.m256i_i32[0] = 0;
      *(__int64 *)((char *)&v130.m256i_i64[1] + 4) = 0LL;
      v130.m256i_i64[3] = 0LL;
      v130.m256i_i32[5] = *(_DWORD *)(*(_QWORD *)(v62 + 40) + 416LL);
      if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
      {
        v130.m256i_i32[6] = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
      }
      v130.m256i_i32[1] = *((_DWORD *)this + 95);
      v130.m256i_i32[2] = *((_DWORD *)this + 97);
      v130.m256i_i32[0] = v130.m256i_i32[0] & 0xFFFFEBDD | (2
                                                          * (*((_DWORD *)this + 98) & 1 | (4
                                                                                         * (*((_DWORD *)this + 98) & 4 | (16 * (*((_DWORD *)this + 98) & 0x28 | 0x11))))));
      v131 = *((_DWORD *)this + 36);
      v63 = (*(__int64 (__fastcall **)(DXGCONTEXT *, __m256i *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                       + 736LL)
                                                                           + 8LL)
                                                               + 224LL))(
              this,
              &v130);
      *((_QWORD *)this + 35) = v63;
      if ( !v63 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1295;
        return 3221225495LL;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v63,
          &EventAssociateContext,
          v64,
          this,
          v63,
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
      memset(&v128, 0, sizeof(v128));
      v65 = VIDSCH_EXPORT::VidSchCreateHwQueue(
              *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
              0LL,
              *((struct VIDSCH_HW_CONTEXT **)this + 35),
              &v128,
              (struct VIDSCH_HW_QUEUE **)this + 36);
      v118 = v65;
      if ( v65 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v65);
        WdLogGlobalForLineNumber = 1313;
        return v118;
      }
    }
    else
    {
      v132 = 0;
      v133 = 0LL;
      v134 = 0LL;
      DWORD2(v133) = 0;
      LODWORD(v134) = *(_DWORD *)(*(_QWORD *)(v62 + 40) + 416LL);
      if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
      {
        DWORD1(v134) = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
      }
      LODWORD(v133) = *((_DWORD *)this + 95);
      DWORD1(v133) = *((_DWORD *)this + 97);
      v68 = v132 & 0xFFFFEFFD | (2 * (*((_DWORD *)this + 98) & 1 | ((*((_DWORD *)this + 98) & 0x20) << 6)));
      v132 = v68;
      HIDWORD(v134) = *((_DWORD *)this + 36);
      if ( *((_BYTE *)this + 434) )
      {
        v132 = v68 | 0x80;
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        if ( v70 >= 0x80 )
        {
          WdLogSingleEntry0(2LL);
          v30 = 1347LL;
          v31 = L"Context is setting non-zero Reserved flags at the creation time.";
          goto LABEL_33;
        }
        v132 = v69 & 0xFFFFFBDF | (8 * (v70 & 4 | (16 * (v70 & 8))));
      }
      Context = VIDSCH_EXPORT::VidSchCreateContext(
                  *(VIDSCH_EXPORT **)(*(_QWORD *)(v71 + 16) + 736LL),
                  this,
                  (struct _VIDSCH_CONTEXT_DATA *)&v132);
      *((_QWORD *)this + 32) = Context;
      if ( !Context )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1361;
        return 3221225495LL;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          (__int64)Context,
          &EventAssociateContext,
          v72,
          this,
          Context,
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
    if ( !*((_BYTE *)this + 434) || *(_DWORD *)(*((_QWORD *)this + 2) + 464LL) == 2 || *((_DWORD *)this + 36) == 2 )
    {
      v73 = DXGCONTEXT::EnsurePriviledgedDmaPool(this, *((_DWORD *)this + 53), *((_DWORD *)this + 54));
      v74 = v73;
      if ( v73 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v73);
        WdLogGlobalForLineNumber = 1379;
        return v74;
      }
    }
    v75 = (__int64 *)((char *)this + 48);
    *((_QWORD *)this + 6) = *((unsigned int *)this + 50);
    *((_DWORD *)this + 18) = *((_DWORD *)this + 53);
    *((_DWORD *)this + 26) = *((_DWORD *)this + 54);
    if ( *((_BYTE *)this + 434) )
    {
      if ( *((_QWORD *)this + 44) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 1400;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"NULL == m_pCommandDmaBuffer",
          1400LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v76 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 444LL);
      if ( (v76 & 0x10) != 0 && Destination && v122[0] == 16 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v76, v66);
        v78 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))VirtualMemoryInterface)(
                -1LL,
                (char *)this + 56,
                0LL,
                (char *)this + 48,
                12288,
                4);
        v74 = v78;
        if ( v78 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)this + 6), v78);
          WdLogGlobalForLineNumber = 1421;
          return v74;
        }
        v79 = (volatile void *)Destination[1];
        v119 = *Destination;
        Destination = 0LL;
        v80 = v79;
        if ( (unsigned __int64)v79 >= MmUserProbeAddress )
        {
          v80 = (const volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(&Destination, v80, 8uLL);
        if ( !v79 || (unsigned __int64)Destination < 8 || (v81 = (volatile void *)v119) == 0LL )
        {
          WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
          WdLogGlobalForLineNumber = 1445;
          return 3221225485LL;
        }
        if ( v119 >= MmUserProbeAddress )
        {
          v81 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v81, (char *)this + 56, 8uLL);
        if ( (unsigned __int64)v79 >= MmUserProbeAddress )
        {
          v79 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v79, (char *)this + 48, 8uLL);
      }
    }
    else
    {
      v82 = DxgkGetVirtualMemoryInterface((__int64)Context, v66);
      v83 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v82)(
              -1LL,
              (char *)this + 56,
              0LL,
              (char *)this + 48,
              12288,
              4);
      v118 = v83;
      if ( v83 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v75, v83);
        WdLogGlobalForLineNumber = 1474;
        return v118;
      }
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1652),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        v85 = ExAllocatePool2(POOL_FLAG_PAGED, *v75, 'KgxD');
        *((_QWORD *)this + 8) = v85;
        if ( !v85 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *v75, -1073741801LL);
          WdLogGlobalForLineNumber = 1488;
          return 3221225495LL;
        }
      }
    }
    v86 = *((unsigned int *)this + 18);
    if ( (_DWORD)v86 )
    {
      v87 = (unsigned int)v86;
      v88 = 8 * v86;
      v89 = 0xFFFFFFFFLL;
      if ( v88 <= 0xFFFFFFFF )
      {
        v89 = (unsigned int)v88;
      }
      v74 = v88 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v88 > 0xFFFFFFFF )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v87);
        WdLogGlobalForLineNumber = 1506;
        return v74;
      }
      v90 = (__int64 *)((char *)this + 80);
      *((_QWORD *)this + 10) = v89;
      v91 = DxgkGetVirtualMemoryInterface(v88, v66);
      v92 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v91)(
              -1LL,
              (char *)this + 88,
              0LL,
              (char *)this + 80,
              12288,
              4);
      v118 = v92;
      if ( v92 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v90, v92);
        WdLogGlobalForLineNumber = 1527;
        return v118;
      }
      *((_QWORD *)this + 12) = MmSecureVirtualMemory(*((PVOID *)this + 11), *v90, 4u);
      if ( !*((_QWORD *)this + 12) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1551;
        return 3221225495LL;
      }
    }
    v93 = *((unsigned int *)this + 26);
    if ( (_DWORD)v93 )
    {
      v94 = (unsigned int)v93;
      v95 = 24 * v93;
      v96 = 0xFFFFFFFFLL;
      if ( v95 <= 0xFFFFFFFF )
      {
        v96 = (unsigned int)v95;
      }
      v74 = v95 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v95 > 0xFFFFFFFF )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v94);
        WdLogGlobalForLineNumber = 1568;
        return v74;
      }
      v97 = (__int64 *)((char *)this + 112);
      *((_QWORD *)this + 14) = v96;
      v98 = DxgkGetVirtualMemoryInterface(v95, v66);
      v99 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v98)(
              -1LL,
              (char *)this + 120,
              0LL,
              (char *)this + 112,
              12288,
              4);
      v118 = v99;
      if ( v99 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v97, v99);
        WdLogGlobalForLineNumber = 1587;
        return v118;
      }
      *((_QWORD *)this + 17) = MmSecureVirtualMemory(*((PVOID *)this + 15), *v97, 4u);
      if ( !*((_QWORD *)this + 17) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1611;
        return 3221225495LL;
      }
      v100 = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)v100 + 1652),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        v101 = ExAllocatePool2(POOL_FLAG_PAGED, *((_QWORD *)this + 14), 'KgxD');
        *((_QWORD *)this + 16) = v101;
        if ( !v101 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)this + 14), -1073741801LL);
          WdLogGlobalForLineNumber = 1625;
          return 3221225495LL;
        }
      }
    }
    v102 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    v103 = *((unsigned int *)this + 6);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v102 + 248));
    v104 = ((unsigned int)v103 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v104 < *(_DWORD *)(v102 + 296) )
    {
      v105 = *(_QWORD *)(v102 + 280);
      if ( (((unsigned int)v103 >> 25) & 0x60) == (*(_BYTE *)(v105 + 16 * v104 + 8) & 0x60)
        && (*(_DWORD *)(v105 + 16 * v104 + 8) & 0x1F) != 0 )
      {
        v106 = 2 * ((v103 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v105 + 8 * v106 + 8) & 0x2000) == 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 224;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"m_pEntryTable[GetIndex(hObject)].Destroyed",
            224LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(*(_QWORD *)(v102 + 280) + 8 * v106 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v102 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v102 + 248), 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}
