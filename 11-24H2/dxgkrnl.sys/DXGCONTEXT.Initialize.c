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
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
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
  const CHAR *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  DXGPROCESS *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 result; // rax
  _QWORD *Pool2; // rax
  struct _KTHREAD **Current; // rax
  unsigned int v17; // eax
  unsigned __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // r9
  unsigned int v22; // edx
  enum _D3DKMT_CLIENTHINT v23; // r15d
  struct _D3DDDI_CREATECONTEXTFLAGS v24; // ebx
  UINT v25; // esi
  UINT v26; // r14d
  __int64 v27; // rcx
  UINT v28; // edi
  unsigned int HostProcess; // eax
  int ContextVirtual; // eax
  __int64 v31; // rax
  const wchar_t *v32; // r9
  __int64 v33; // rsi
  unsigned __int64 v34; // rbx
  __int64 v35; // rax
  __int64 v36; // r8
  __int64 v37; // rbx
  DXGCONTEXT *v38; // rax
  UINT v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // rbx
  UINT v42; // r10d
  int v43; // r11d
  unsigned int v44; // r11d
  __int64 v45; // r9
  ADAPTER_RENDER *v46; // rcx
  __int64 v47; // rdi
  __int64 v48; // r8
  int v49; // r10d
  __int64 v50; // r9
  bool v51; // al
  __int64 v52; // rbx
  __m128i v53; // xmm1
  _LOOKASIDE_LIST_EX *v54; // rax
  NTSTATUS v55; // eax
  __int64 v56; // rbx
  __int64 Value; // r8
  __int64 v58; // rax
  char v59; // r10
  __int64 v60; // rcx
  bool v61; // al
  unsigned int v62; // ecx
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // rdx
  struct _VIDSCH_CONTEXT *Context; // rcx
  unsigned int v69; // edx
  int v70; // edx
  unsigned int v71; // r8d
  __int64 v72; // r9
  __int64 v73; // r8
  int v74; // eax
  unsigned int v75; // r14d
  __int64 *v76; // r14
  __int64 v77; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v79; // eax
  volatile void *v80; // r14
  const volatile void *v81; // rdx
  volatile void *v82; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v83; // rax
  int v84; // eax
  struct DXGGLOBAL *Global; // rax
  PVOID v86; // rax
  __int64 v87; // rax
  __int64 v88; // r8
  unsigned __int64 v89; // rcx
  __int64 v90; // rax
  __int64 *v91; // r14
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v92; // rax
  int v93; // eax
  __int64 v94; // rax
  __int64 v95; // r8
  unsigned __int64 v96; // rcx
  __int64 v97; // rax
  __int64 *v98; // r14
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v99; // rax
  int v100; // eax
  struct DXGGLOBAL *v101; // rax
  PVOID v102; // rax
  __int64 v103; // rsi
  unsigned __int64 v104; // rbx
  __int64 v105; // rax
  __int64 v106; // r8
  __int64 v107; // rbx
  ULONG Flags[2]; // [rsp+20h] [rbp-1D8h]
  ULONG Flagsa[2]; // [rsp+20h] [rbp-1D8h]
  SIZE_T Size; // [rsp+28h] [rbp-1D0h]
  SIZE_T Sizea; // [rsp+28h] [rbp-1D0h]
  ULONG Tag[2]; // [rsp+30h] [rbp-1C8h]
  ULONG Taga[2]; // [rsp+30h] [rbp-1C8h]
  USHORT Depth[4]; // [rsp+38h] [rbp-1C0h]
  USHORT Deptha[4]; // [rsp+38h] [rbp-1C0h]
  void *v116; // [rsp+40h] [rbp-1B8h]
  void *v117; // [rsp+40h] [rbp-1B8h]
  char v118; // [rsp+80h] [rbp-178h]
  unsigned __int32 v119; // [rsp+80h] [rbp-178h]
  ULONG64 v120; // [rsp+80h] [rbp-178h]
  unsigned int v121; // [rsp+88h] [rbp-170h] BYREF
  _QWORD *Destination; // [rsp+90h] [rbp-168h] BYREF
  unsigned int v123[2]; // [rsp+98h] [rbp-160h] BYREF
  const CHAR *v124; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v125; // [rsp+A8h] [rbp-150h] BYREF
  unsigned __int16 *v126; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v127; // [rsp+B8h] [rbp-140h] BYREF
  _BYTE v128[24]; // [rsp+C0h] [rbp-138h] BYREF
  _D3DKMT_CREATEHWQUEUE v129; // [rsp+D8h] [rbp-120h] BYREF
  _DXGKARG_CREATECONTEXT v130; // [rsp+110h] [rbp-E8h] BYREF
  __m256i v131; // [rsp+160h] [rbp-98h] BYREF
  int v132; // [rsp+180h] [rbp-78h]
  unsigned int v133; // [rsp+190h] [rbp-68h] BYREF
  __int128 v134; // [rsp+194h] [rbp-64h]
  __int128 v135; // [rsp+1A4h] [rbp-54h]

  v123[0] = a3;
  v3 = a2;
  Destination = a2;
  v124 = (const CHAR *)this;
  v5 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL);
  v125 = v5;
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
    if ( (unsigned int)dword_140169670 > 5 && tlgKeywordOn((__int64)&dword_140169670, 0x400000000010LL) )
    {
      v10 = *(DXGPROCESS **)(*((_QWORD *)this + 2) + 40LL);
      v11 = *((_QWORD *)v10 + 8);
      if ( v11 )
      {
        v6 = *(const CHAR **)(v11 + 96);
      }
      v124 = v6;
      *(_QWORD *)v123 = DXGPROCESS::GetProcessID(v10);
      v126 = *(unsigned __int16 **)(v5 + 1976);
      v127 = *(_QWORD *)(v5 + 412);
      v121 = 1;
      v125 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapSz<char>>(
        v12,
        byte_1401448FB,
        v13,
        (__int64)&v125,
        (__int64)&v121,
        (__int64)&v127,
        &v126,
        (__int64)v123,
        &v124);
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
  DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v128, Current);
  v17 = HMGRTABLE::AllocHandle(
          (unsigned int *)(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL) + 280LL),
          (__int64)this,
          7,
          0,
          0);
  v18 = v17;
  *((_DWORD *)this + 6) = v17;
  if ( !v17 )
  {
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 976;
    DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v128);
    return 3221225495LL;
  }
  v19 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  v20 = (v17 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v20 < *(_DWORD *)(v19 + 296) )
  {
    v21 = *(_QWORD *)(v19 + 280);
    v22 = *(_DWORD *)(v21 + 16 * v20 + 8);
    if ( (unsigned int)v18 >> 30 == ((v22 >> 5) & 3) && (v22 & 0x2000) == 0 && (v22 & 0x1F) != 0 )
    {
      *(_DWORD *)(v21 + 16 * ((v18 >> 6) & 0xFFFFFF) + 8) |= 0x2000u;
    }
  }
  DXGHANDLETABLELOCKEXCLUSIVE::~DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v128);
  if ( *(_BYTE *)(v5 + 209) )
  {
    *((_BYTE *)this + 438) = 1;
    v23 = *((_DWORD *)this + 36);
    v24.0 = (struct _D3DDDI_CREATECONTEXTFLAGS::$95B81DE25B1D554D835F0ED864974D68::$C6DD82D22F896EDD365A25DACAAAF57F)*((_DWORD *)this + 98);
    v25 = *((_DWORD *)this + 96);
    v26 = *((_DWORD *)this + 95);
    v27 = *((_QWORD *)this + 2);
    v28 = *(_DWORD *)(v27 + 472);
    HostProcess = DXGPROCESS::GetHostProcess(*(DXGPROCESS **)(v27 + 40));
    ContextVirtual = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCreateContextVirtual(
                       (DXG_GUEST_VIRTUALGPU_VMBUS *)(v125 + 4712),
                       HostProcess,
                       v28,
                       v26,
                       v25,
                       v24,
                       v23,
                       v123[0],
                       Destination);
    *((_DWORD *)this + 7) = ContextVirtual;
    if ( !ContextVirtual )
    {
      WdLogSingleEntry0(2LL);
      v31 = 1000LL;
      v32 = L"Failed to create context on the host";
LABEL_30:
      WdLogGlobalForLineNumber = v31;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v32, v31, 0LL, 0LL, 0LL, 0LL);
      return 3221225473LL;
    }
    v33 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    v34 = *((unsigned int *)this + 6);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v33 + 248));
    v35 = ((unsigned int)v34 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v35 < *(_DWORD *)(v33 + 296) )
    {
      v36 = *(_QWORD *)(v33 + 280);
      if ( (((unsigned int)v34 >> 25) & 0x60) == (*(_BYTE *)(v36 + 16 * v35 + 8) & 0x60)
        && (*(_DWORD *)(v36 + 16 * v35 + 8) & 0x1F) != 0 )
      {
        v37 = 2 * ((v34 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v36 + 8 * v37 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v33 + 280) + 8 * v37 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v33 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v33 + 248), 0);
    KeLeaveCriticalRegion();
    if ( bTracingEnabled )
    {
      v131 = *(__m256i *)((char *)this + 200);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        LODWORD(v117) = v131.m256i_i32[2];
        *(_DWORD *)Deptha = v131.m256i_i32[1];
        Taga[0] = v131.m256i_i32[0];
        LODWORD(Sizea) = *((_DWORD *)this + 96);
        Flagsa[0] = *((_DWORD *)this + 95);
        McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
          HIDWORD(v131.m256i_i64[0]),
          &EventCreateContext,
          v131.m256i_i64[0],
          *((_QWORD *)this + 2),
          *(_QWORD *)Flagsa,
          Sizea,
          *(_QWORD *)Taga,
          *(_QWORD *)Deptha,
          v117,
          v131.m256i_i32[3],
          v131.m256i_i32[4],
          0,
          this,
          *((unsigned int *)this + 6),
          0LL);
      }
    }
    return 0LL;
  }
  memset(&v130, 0, sizeof(v130));
  if ( *(int *)(v5 + 2784) < 9472 )
  {
    v38 = this;
  }
  else
  {
    v38 = (DXGCONTEXT *)*((_QWORD *)this + 59);
  }
  *((_QWORD *)this + 24) = v38;
  v130.hContext = v38;
  v39 = *((_DWORD *)this + 95);
  v130.NodeOrdinal = v39;
  v130.EngineAffinity = *((_DWORD *)this + 96);
  v130.pPrivateDriverData = v3;
  v40 = v123[0];
  v130.PrivateDriverDataSize = v123[0];
  v41 = *((_QWORD *)this + 2);
  if ( (*(_BYTE *)(v41 + 1917) & 8) != 0 || *((_DWORD *)this + 36) == 2 )
  {
    v130.Flags.Value |= 2u;
  }
  v118 = *((_BYTE *)this + 434);
  v42 = v130.Flags.Value & 0xFFFFFFFB | (4 * (v118 & 1));
  v130.Flags.Value = v42;
  v43 = *((_DWORD *)this + 98);
  if ( (v43 & 0x40) != 0 )
  {
    v130.Flags.Value = v42 | 0x20;
  }
  if ( (v43 & 8) != 0 )
  {
    v44 = v43 & 0xFFFFFFEF;
    *((_DWORD *)this + 98) = v44;
  }
  else
  {
    v46 = *(ADAPTER_RENDER **)(v41 + 16);
    if ( (v43 & 0x10) != 0 )
    {
      if ( *(int *)(*((_QWORD *)v46 + 2) + 3052LL) < 2500 )
      {
        WdLogSingleEntry0(2LL);
        v31 = 1073LL;
        v32 = L"Context passes HwQueueSupported flag set, but the driver WDDM version is < 2.5";
        goto LABEL_30;
      }
      v47 = *((unsigned int *)this + 97);
      if ( !ADAPTER_RENDER::NodeSupportsContextScheduling(v46, *((_DWORD *)this + 97), v39) )
      {
        WdLogSingleEntry0(2LL);
        v31 = 1079LL;
        v32 = L"Context passes HwQueueSupported flag set, but GPU node doesn't support context scheduling";
        goto LABEL_30;
      }
      if ( !v118 )
      {
        WdLogSingleEntry0(2LL);
        v31 = 1085LL;
        v32 = L"Only virtual contexts can use HwQueueSupported flag";
        goto LABEL_30;
      }
      if ( v44 >= 0x80 )
      {
        WdLogSingleEntry0(2LL);
        v31 = 1091LL;
        v32 = L"Context is setting non-zero Reserved flags at the creation time.";
        goto LABEL_30;
      }
      v130.Flags.Value = v49 | 0x10;
      v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v41 + 16) + 16LL) + 3040LL) + 344 * v47;
      v50 = *(_QWORD *)(v40 + 32);
      if ( v50 )
      {
        v51 = (*(_BYTE *)(74 * v48 + v50 + 68) & 2) != 0;
      }
      else
      {
        v51 = 0;
      }
      *((_BYTE *)this + 296) = v51;
      v3 = Destination;
    }
    else if ( ADAPTER_RENDER::NodeSupportsContextScheduling(v46, *((_DWORD *)this + 97), v39) )
    {
      WdLogSingleEntry0(2LL);
      v31 = 1103LL;
      v32 = L"Context doesn't pass HwQueueSupported flag, but GPU node requires hardware scheduling";
      goto LABEL_30;
    }
  }
  v45 = *(_QWORD *)(v41 + 16);
  if ( (*(_DWORD *)(*(_QWORD *)(v45 + 16) + 2512LL) & 1) != 0 )
  {
    if ( (v44 & 0x20) != 0 )
    {
      result = CheckNoKmdAccessPrivateData(v123[0], v3, 0xFF000003);
      if ( (int)result < 0 )
      {
        return result;
      }
      v130.hContext = 0LL;
      v130.ContextInfo.DmaBufferPrivateDataSize = 264;
      v130.ContextInfo.AllocationListSize = 128;
      v130.ContextInfo.PatchLocationListSize = 128;
      v130.ContextInfo.DmaBufferSize = 1024;
    }
    else if ( (v44 & 8) != 0 )
    {
      v130.hContext = 0LL;
      result = 0LL;
    }
    else
    {
      result = ADAPTER_RENDER::DdiCreateContext(*(ADAPTER_RENDER **)(v41 + 16), *(_QWORD *)(v41 + 616), &v130);
      v121 = result;
      if ( (int)result < 0 )
      {
        v52 = (int)result;
        WdLogSingleEntry1(2LL, (int)result);
        WdLogGlobalForLineNumber = 1138;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DdiCreateContext() failed with status 0x%I64x",
          v52,
          0LL,
          0LL,
          0LL,
          0LL);
        result = v121;
      }
    }
    *((_DWORD *)this + 10) |= 1u;
  }
  else
  {
    v130.hContext = *(HANDLE *)(v41 + 616);
    v53 = *(__m128i *)(v41 + 624);
    v131.m256i_i64[2] = *(_QWORD *)(v41 + 640);
    v130.ContextInfo.DmaBufferSize = _mm_cvtsi128_si32(v53);
    v131.m256i_i64[2] = *(_QWORD *)(v41 + 640);
    v130.ContextInfo.DmaBufferSegmentSet = HIDWORD(*(_QWORD *)(v41 + 624));
    v131.m256i_i64[2] = *(_QWORD *)(v41 + 640);
    v130.ContextInfo.AllocationListSize = HIDWORD(*(_QWORD *)(v41 + 632));
    *(_OWORD *)v131.m256i_i8 = *(_OWORD *)(v41 + 624);
    v131.m256i_i64[2] = *(_QWORD *)(v41 + 640);
    v130.ContextInfo.PatchLocationListSize = v131.m256i_u32[4];
    v131.m256i_i64[2] = *(_QWORD *)(v41 + 640);
    v130.ContextInfo.DmaBufferPrivateDataSize = _mm_cvtsi128_si32(_mm_loadl_epi64((const __m128i *)(v41 + 632)));
    *((_DWORD *)this + 10) &= ~1u;
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 2) + 464LL) == 2 || *((_DWORD *)this + 36) == 2)
      && v130.ContextInfo.AllocationListSize != 256 )
    {
      WdLogSingleEntry2(3LL, 256LL, v130.ContextInfo.AllocationListSize);
      WdLogGlobalForLineNumber = 1174;
      v130.ContextInfo.AllocationListSize = 256;
    }
    *((_QWORD *)this + 23) = v130.hContext;
    *(DXGK_CONTEXTINFO *)((char *)this + 200) = v130.ContextInfo;
    if ( *((_DWORD *)this + 52) )
    {
      v54 = (_LOOKASIDE_LIST_EX *)operator new(0x60uLL, 0x64507844u, POOL_FLAG_NON_PAGED);
      *((_QWORD *)this + 61) = v54;
      if ( !v54 )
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
      v55 = ExInitializeLookasideListEx(
              v54,
              0LL,
              0LL,
              NonPagedPoolNx,
              0,
              (unsigned int)(*((_DWORD *)this + 52) + 16),
              'dPxD',
              0);
      v119 = v55;
      if ( v55 < 0 )
      {
        v56 = v55;
        WdLogSingleEntry1(2LL, v55);
        WdLogGlobalForLineNumber = 1204;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to initialize lookaside list for private driver data 0x%x",
          v56,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 61));
        *((_QWORD *)this + 61) = 0LL;
        return v119;
      }
    }
    Value = v130.ContextInfo.Caps.Value;
    if ( (*(_BYTE *)&v130.ContextInfo.Caps.0 & 2) != 0 )
    {
      v58 = *((_QWORD *)this + 2);
      *(_BYTE *)(v58 + 1919) = 1;
      *(_BYTE *)(*(_QWORD *)(v58 + 40) + 337LL) = 1;
      Value = v130.ContextInfo.Caps.Value;
    }
    v59 = *((_BYTE *)this + 434);
    if ( v59 )
    {
      v40 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 3040LL)
                      + 344LL * *((unsigned int *)this + 97)
                      + 32);
      v60 = *((unsigned int *)this + 95);
      if ( v40 )
      {
        LOBYTE(v45) = *(_BYTE *)(74 * v60 + v40 + 73);
      }
      else
      {
        LOBYTE(v45) = 0;
      }
      if ( v40 )
      {
        v61 = *(_BYTE *)(74 * v60 + v40 + 72) != 0;
      }
      else
      {
        v61 = 0;
      }
      if ( *((_BYTE *)this + 437) )
      {
        if ( (Value & 4) != 0 )
        {
          WdLogSingleEntry0(3LL, v40, Value, v45);
          WdLogGlobalForLineNumber = 1224;
          return 3221225473LL;
        }
      }
      else if ( (Value & 4) != 0 || (_BYTE)v45 && !v61 )
      {
        if ( !(_BYTE)v45 )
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
    if ( !v59 && !*((_DWORD *)this + 50) )
    {
      WdLogSingleEntry0(1LL, v40, Value, v45);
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
        WdLogSingleEntry0(1LL, v40, Value, v45);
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
        WdLogSingleEntry0(1LL, v40, Value, v45);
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
      v62 = *((_DWORD *)this + 6);
      v131 = *(__m256i *)((char *)this + 200);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        LODWORD(v116) = v131.m256i_i32[2];
        *(_DWORD *)Depth = v131.m256i_i32[1];
        Tag[0] = v131.m256i_i32[0];
        LODWORD(Size) = *((_DWORD *)this + 96);
        Flags[0] = *((_DWORD *)this + 95);
        McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
          HIDWORD(v131.m256i_i64[0]),
          &EventCreateContext,
          v131.m256i_i64[0],
          *((_QWORD *)this + 2),
          *(_QWORD *)Flags,
          Size,
          *(_QWORD *)Tag,
          *(_QWORD *)Depth,
          v116,
          v131.m256i_i32[3],
          v131.m256i_i32[4],
          0,
          this,
          v62,
          0LL);
      }
    }
    v63 = *((_QWORD *)this + 2);
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      v131.m256i_i32[0] = 0;
      *(__int64 *)((char *)&v131.m256i_i64[1] + 4) = 0LL;
      v131.m256i_i64[3] = 0LL;
      v131.m256i_i32[5] = *(_DWORD *)(*(_QWORD *)(v63 + 40) + 416LL);
      if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
      {
        v131.m256i_i32[6] = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
      }
      v131.m256i_i32[1] = *((_DWORD *)this + 95);
      v131.m256i_i32[2] = *((_DWORD *)this + 97);
      v131.m256i_i32[0] = v131.m256i_i32[0] & 0xFFFFEBDD | (2
                                                          * (*((_DWORD *)this + 98) & 1 | (4
                                                                                         * (*((_DWORD *)this + 98) & 4 | (16 * (*((_DWORD *)this + 98) & 0x28 | 0x11))))));
      v132 = *((_DWORD *)this + 36);
      v64 = (*(__int64 (__fastcall **)(DXGCONTEXT *, __m256i *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                       + 736LL)
                                                                           + 8LL)
                                                               + 224LL))(
              this,
              &v131);
      *((_QWORD *)this + 35) = v64;
      if ( !v64 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1295;
        return 3221225495LL;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v64,
          &EventAssociateContext,
          v65,
          this,
          v64,
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
      memset(&v129, 0, sizeof(v129));
      v66 = VIDSCH_EXPORT::VidSchCreateHwQueue(
              *(VIDSCH_EXPORT **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 736LL),
              0LL,
              *((struct VIDSCH_HW_CONTEXT **)this + 35),
              &v129,
              (struct VIDSCH_HW_QUEUE **)this + 36);
      v119 = v66;
      if ( v66 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v66);
        WdLogGlobalForLineNumber = 1313;
        return v119;
      }
    }
    else
    {
      v133 = 0;
      v134 = 0LL;
      v135 = 0LL;
      DWORD2(v134) = 0;
      LODWORD(v135) = *(_DWORD *)(*(_QWORD *)(v63 + 40) + 416LL);
      if ( (unsigned int)Feature_GKUSM__private_IsEnabledDeviceUsageNoInline() )
      {
        DWORD1(v135) = DXGPROCESS::GetDefaultQos(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL));
      }
      LODWORD(v134) = *((_DWORD *)this + 95);
      DWORD1(v134) = *((_DWORD *)this + 97);
      v69 = v133 & 0xFFFFEFFD | (2 * (*((_DWORD *)this + 98) & 1 | ((*((_DWORD *)this + 98) & 0x20) << 6)));
      v133 = v69;
      HIDWORD(v135) = *((_DWORD *)this + 36);
      if ( *((_BYTE *)this + 434) )
      {
        v133 = v69 | 0x80;
      }
      if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        if ( v71 >= 0x80 )
        {
          WdLogSingleEntry0(2LL);
          v31 = 1347LL;
          v32 = L"Context is setting non-zero Reserved flags at the creation time.";
          goto LABEL_30;
        }
        v133 = v70 & 0xFFFFFBDF | (8 * (v71 & 4 | (16 * (v71 & 8))));
      }
      Context = VIDSCH_EXPORT::VidSchCreateContext(
                  *(VIDSCH_EXPORT **)(*(_QWORD *)(v72 + 16) + 736LL),
                  this,
                  (struct _VIDSCH_CONTEXT_DATA *)&v133);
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
          v73,
          this,
          Context,
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
    if ( !*((_BYTE *)this + 434) || *(_DWORD *)(*((_QWORD *)this + 2) + 464LL) == 2 || *((_DWORD *)this + 36) == 2 )
    {
      v74 = DXGCONTEXT::EnsurePriviledgedDmaPool(this, *((_DWORD *)this + 53), *((_DWORD *)this + 54));
      v75 = v74;
      if ( v74 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v74);
        WdLogGlobalForLineNumber = 1379;
        return v75;
      }
    }
    v76 = (__int64 *)((char *)this + 48);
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
      v77 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL) + 444LL);
      if ( (v77 & 0x10) != 0 && Destination && v123[0] == 16 )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface(v77, v67);
        v79 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))VirtualMemoryInterface)(
                -1LL,
                (char *)this + 56,
                0LL,
                (char *)this + 48,
                12288,
                4);
        v75 = v79;
        if ( v79 < 0 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)this + 6), v79);
          WdLogGlobalForLineNumber = 1421;
          return v75;
        }
        v80 = (volatile void *)Destination[1];
        v120 = *Destination;
        Destination = 0LL;
        v81 = v80;
        if ( (unsigned __int64)v80 >= MmUserProbeAddress )
        {
          v81 = (const volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(&Destination, v81, 8uLL);
        if ( !v80 || (unsigned __int64)Destination < 8 || (v82 = (volatile void *)v120) == 0LL )
        {
          WdLogSingleEntry2(3LL, (__int64)this, -1073741811LL);
          WdLogGlobalForLineNumber = 1445;
          return 3221225485LL;
        }
        if ( v120 >= MmUserProbeAddress )
        {
          v82 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v82, (char *)this + 56, 8uLL);
        if ( (unsigned __int64)v80 >= MmUserProbeAddress )
        {
          v80 = (volatile void *)MmUserProbeAddress;
        }
        RtlCopyVolatileMemory(v80, (char *)this + 48, 8uLL);
      }
    }
    else
    {
      v83 = DxgkGetVirtualMemoryInterface((__int64)Context, v67);
      v84 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v83)(
              -1LL,
              (char *)this + 56,
              0LL,
              (char *)this + 48,
              12288,
              4);
      v119 = v84;
      if ( v84 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v76, v84);
        WdLogGlobalForLineNumber = 1474;
        return v119;
      }
      Global = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)Global + 1652),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        v86 = ExAllocatePool2(POOL_FLAG_PAGED, *v76, 'KgxD');
        *((_QWORD *)this + 8) = v86;
        if ( !v86 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *v76, -1073741801LL);
          WdLogGlobalForLineNumber = 1488;
          return 3221225495LL;
        }
      }
    }
    v87 = *((unsigned int *)this + 18);
    if ( (_DWORD)v87 )
    {
      v88 = (unsigned int)v87;
      v89 = 8 * v87;
      v90 = 0xFFFFFFFFLL;
      if ( v89 <= 0xFFFFFFFF )
      {
        v90 = (unsigned int)v89;
      }
      v75 = v89 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v89 > 0xFFFFFFFF )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v88);
        WdLogGlobalForLineNumber = 1506;
        return v75;
      }
      v91 = (__int64 *)((char *)this + 80);
      *((_QWORD *)this + 10) = v90;
      v92 = DxgkGetVirtualMemoryInterface(v89, v67);
      v93 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v92)(
              -1LL,
              (char *)this + 88,
              0LL,
              (char *)this + 80,
              12288,
              4);
      v119 = v93;
      if ( v93 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v91, v93);
        WdLogGlobalForLineNumber = 1527;
        return v119;
      }
      *((_QWORD *)this + 12) = MmSecureVirtualMemory(*((PVOID *)this + 11), *v91, 4u);
      if ( !*((_QWORD *)this + 12) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1551;
        return 3221225495LL;
      }
    }
    v94 = *((unsigned int *)this + 26);
    if ( (_DWORD)v94 )
    {
      v95 = (unsigned int)v94;
      v96 = 24 * v94;
      v97 = 0xFFFFFFFFLL;
      if ( v96 <= 0xFFFFFFFF )
      {
        v97 = (unsigned int)v96;
      }
      v75 = v96 > 0xFFFFFFFF ? 0xC0000095 : 0;
      if ( v96 > 0xFFFFFFFF )
      {
        WdLogSingleEntry2(3LL, (__int64)this, v95);
        WdLogGlobalForLineNumber = 1568;
        return v75;
      }
      v98 = (__int64 *)((char *)this + 112);
      *((_QWORD *)this + 14) = v97;
      v99 = DxgkGetVirtualMemoryInterface(v96, v67);
      v100 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, char *, int, int))v99)(
               -1LL,
               (char *)this + 120,
               0LL,
               (char *)this + 112,
               12288,
               4);
      v119 = v100;
      if ( v100 < 0 )
      {
        WdLogSingleEntry3(3LL, (__int64)this, *v98, v100);
        WdLogGlobalForLineNumber = 1587;
        return v119;
      }
      *((_QWORD *)this + 17) = MmSecureVirtualMemory(*((PVOID *)this + 15), *v98, 4u);
      if ( !*((_QWORD *)this + 17) )
      {
        WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
        WdLogGlobalForLineNumber = 1611;
        return 3221225495LL;
      }
      v101 = DXGGLOBAL::GetGlobal();
      if ( (unsigned __int8)DXGVALIDATION::IsValidationEnabledForAdapterInCallerContext(
                              (struct DXGGLOBAL *)((char *)v101 + 1652),
                              *(struct DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL) + 16LL)) )
      {
        v102 = ExAllocatePool2(POOL_FLAG_PAGED, *((_QWORD *)this + 14), 'KgxD');
        *((_QWORD *)this + 16) = v102;
        if ( !v102 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, *((_QWORD *)this + 14), -1073741801LL);
          WdLogGlobalForLineNumber = 1625;
          return 3221225495LL;
        }
      }
    }
    v103 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
    v104 = *((unsigned int *)this + 6);
    DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v103 + 248));
    v105 = ((unsigned int)v104 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v105 < *(_DWORD *)(v103 + 296) )
    {
      v106 = *(_QWORD *)(v103 + 280);
      if ( (((unsigned int)v104 >> 25) & 0x60) == (*(_BYTE *)(v106 + 16 * v105 + 8) & 0x60)
        && (*(_DWORD *)(v106 + 16 * v105 + 8) & 0x1F) != 0 )
      {
        v107 = 2 * ((v104 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v106 + 8 * v107 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*(_QWORD *)(v103 + 280) + 8 * v107 + 8) &= ~0x2000u;
      }
    }
    *(_QWORD *)(v103 + 256) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v103 + 248), 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  return result;
}
