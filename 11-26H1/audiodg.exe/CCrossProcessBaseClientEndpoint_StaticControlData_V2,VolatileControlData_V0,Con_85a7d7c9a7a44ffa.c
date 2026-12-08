/*
 * XREFs of ?Initialize@?$CCrossProcessBaseClientEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 * Callers:
 *     ?Initialize@?$CCrossProcessClientOutputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAJPEAUICrossProcessMemory@@_KPEAUICrossProcessEvent@@2I@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??4?$com_ptr_t@UISubmix@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUISubmix@@@Z
 *     ?AE_ALLOCATE_SAFEMULT@@YAPEAX_K0PEAXP6APEAX01@Z@Z
 *     ?AERTCreateZoneHeap@@YAPEAX_K@Z
 *     ?AERTDestroyZoneHeap@@YAXPEAX@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetBitsPerSample@@YAIPEBUtWAVEFORMATEX@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EventWriteTransfer
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  _RTL_CRITICAL_SECTION *v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // rdx
  struct IAudioProcessingObject *v12; // rbx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rsi
  void *v17; // rax
  _DWORD *v18; // r14
  __int64 v19; // rcx
  void *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned int v23; // eax
  void *v24; // rax
  __int64 v25; // r8
  unsigned int v27; // ecx
  const struct tWAVEFORMATEX *v28; // rdx
  unsigned int v29; // r8d
  __int64 v30; // rdx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // ecx
  void *v34; // rax
  __int64 v35; // r8
  __int64 v36; // rcx
  PVOID v37; // r8
  void *v38; // rax
  __int64 v39; // r8
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  void *v43; // rcx
  void *v44; // rax
  __int64 v45; // r8
  struct IAudioProcessingObject *v46; // [rsp+20h] [rbp-20h] BYREF
  __int64 v47; // [rsp+28h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v48; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v50; // [rsp+60h] [rbp+20h] BYREF

  v9 = (_RTL_CRITICAL_SECTION *)(a1 - 408);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 - 408));
  v48 = v9;
  if ( *(_DWORD *)(a1 - 368) )
  {
    v10 = -2005139440;
    v11 = 1037LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v10);
    goto LABEL_23;
  }
  if ( !a2 )
  {
    v10 = -2147024809;
    v11 = 1038LL;
    goto LABEL_5;
  }
  v46 = 0LL;
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)&v46, (struct IAudioProcessingObject *)a2);
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=(
    (__int64 *)(a1 + 24),
    (struct IAudioProcessingObject *)a4);
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=(
    (__int64 *)(a1 + 32),
    (struct IAudioProcessingObject *)a5);
  v47 = 0LL;
  v50 = 0;
  v12 = v46;
  v13 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, int *, __int64 *))v46->lpVtbl->GetLatency)(
          v46,
          &v50,
          &v47);
  v10 = v13;
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v15 = 1050LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)v14);
LABEL_22:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
    goto LABEL_23;
  }
  v16 = v47;
  *(_QWORD *)(a1 - 344) = v47;
  v17 = (void *)AERTGetDLLRTHeap();
  v18 = (_DWORD *)(v16 + 204);
  v20 = (void *)AE_ALLOCATE_SAFEMULT(
                  v19,
                  *(unsigned int *)(v16 + 204),
                  v17,
                  (__int64 (__fastcall *)(unsigned __int64, void *))AERTAllocate);
  *(_QWORD *)(a1 - 328) = v20;
  if ( !v20 )
  {
    v10 = -2147024882;
    v14 = 2147942414LL;
    v15 = 1057LL;
    goto LABEL_8;
  }
  memcpy_0(v20, (const void *)(v16 + 204), (unsigned int)*v18);
  if ( *(_DWORD *)v16 != 2
    || *(_DWORD *)(v16 + 200) != 1162888004
    || (int)ValidateWaveFormatEx((const struct tWAVEFORMATEX *)(v16 + 384)) < 0
    || *v18 != 224
    || (v23 = *(_DWORD *)(v16 + 368), *(_DWORD *)(v16 + 364) >= v23)
    || v23 > *(_DWORD *)(v16 + 372) )
  {
LABEL_21:
    v10 = -2005139387;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      262LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\CPControlData.h",
      (const char *)0x887C0045LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1066LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x887C0045LL);
    v24 = (void *)AERTGetDLLRTHeap();
    AERTFree(*(PVOID *)(a1 - 328), v24, v25);
    *(_QWORD *)(a1 - 328) = 0LL;
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(v16 + 172) & 0xFFFFFFF8) != 0 )
  {
    if ( (byte_1400E5EC1 & 4) != 0 )
    {
      McTemplateU0p_EventWriteTransfer(v22, v21, v16 + 8);
    }
    AudCPTraceLoggingErrorHelper("VolatileControlData_V0::IsValidFlags");
    _InterlockedAnd((volatile signed __int32 *)(v16 + 172), 0xFFFFFFFE);
    goto LABEL_21;
  }
  v27 = *(_DWORD *)(v16 + 336);
  if ( v27 && (*(_DWORD *)(v16 + 8) >= v27 || *(_DWORD *)(v16 + 12) >= *(_DWORD *)(v16 + 336)) )
  {
    AudCPTraceLoggingErrorHelper("IsValidQueueIndex");
    goto LABEL_21;
  }
  *(_QWORD *)(a1 - 224) = 0LL;
  *(_QWORD *)(a1 - 240) = 0LL;
  v28 = *(const struct tWAVEFORMATEX **)(a1 - 328);
  *(_DWORD *)(a1 - 320) = v28[10].nBlockAlign;
  *(float *)(a1 - 252) = (float)(int)v28[10].nSamplesPerSec;
  *(_DWORD *)(a1 - 304) = GetBitsPerSample(v28 + 10);
  v31 = *(_DWORD *)(v30 + 164) - *(_DWORD *)(v30 + 160);
  *(_DWORD *)(a1 - 256) = v31;
  v32 = v31 / v29;
  v33 = a6;
  if ( a6 > v32 )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1090LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x80070057LL);
    v34 = (void *)AERTGetDLLRTHeap();
    AERTFree(*(PVOID *)(a1 - 328), v34, v35);
    *(_QWORD *)(a1 - 328) = 0LL;
    goto LABEL_22;
  }
  if ( !a6 )
  {
    v33 = v32;
  }
  *(_DWORD *)(a1 - 312) = v33;
  v37 = AERTCreateZoneHeap(v29 * v33);
  *(_QWORD *)(a1 - 264) = v37;
  if ( !v37 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1096LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    v38 = (void *)AERTGetDLLRTHeap();
    AERTFree(*(PVOID *)(a1 - 328), v38, v39);
    *(_QWORD *)(a1 - 328) = 0LL;
    goto LABEL_22;
  }
  v40 = AE_ALLOCATE_SAFEMULT(
          v36,
          (unsigned int)(*(_DWORD *)(a1 - 312) * *(_DWORD *)(a1 - 320)),
          v37,
          (__int64 (__fastcall *)(unsigned __int64, void *))AERTZoneAllocate);
  *(_QWORD *)(a1 - 296) = v40;
  if ( !v40 )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1105LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cpbaseendpoint.cpp",
      (const char *)0x8007000ELL);
    v43 = *(void **)(a1 - 264);
    if ( v43 )
    {
      AERTDestroyZoneHeap(v43, v41, v42);
      *(_QWORD *)(a1 - 264) = 0LL;
    }
    v44 = (void *)AERTGetDLLRTHeap();
    AERTFree(*(PVOID *)(a1 - 328), v44, v45);
    *(_QWORD *)(a1 - 328) = 0LL;
    goto LABEL_22;
  }
  *(_QWORD *)(a1 - 336) = v16 + 8;
  *(_QWORD *)(a1 - 288) = v47 + *(unsigned int *)(*(_QWORD *)(a1 - 328) + 156LL);
  if ( *(_DWORD *)(v16 + 188) != -1 )
  {
    *(_QWORD *)(a1 - 280) = v47 + *(unsigned int *)(*(_QWORD *)(a1 - 336) + 180LL);
  }
  *(_DWORD *)(a1 + 44) = *(_DWORD *)(a1 - 320) * *(_DWORD *)(*(_QWORD *)(a1 - 328) + 220LL);
  _InterlockedExchange((volatile __int32 *)(a1 - 368), 1);
  wil::com_ptr_t<ISubmix,wil::err_returncode_policy>::operator=((__int64 *)(a1 - 352), v12);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v46);
  v10 = 0;
LABEL_23:
  CSAutoLock<1>::~CSAutoLock<1>(&v48);
  return v10;
}
