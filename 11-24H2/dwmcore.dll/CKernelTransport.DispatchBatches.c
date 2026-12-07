/*
 * XREFs of ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?CloseChannel@CComposition@@IEAAJI@Z
 *     ?FailFastOnMalformedPacket@CComposition@@KAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?GetStackCaptureRootFailureAddress@@YAPEAXJ@Z
 *     ?IsOOM@@YA_NJ@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MilUnexpectedError@@YAXJPEBG@Z
 *     ?OpenChannel@CComposition@@IEAAJIK_KPEAX@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 */

__int64 __fastcall CKernelTransport::DispatchBatches(CKernelTransport *this, struct CComposition *a2, __int64 a3)
{
  __int64 v3; // r9
  int v4; // esi
  struct CComposition *v5; // r14
  int ConnectionBatch; // eax
  __int64 v7; // r8
  __int64 v8; // rdi
  int v9; // ebx
  int v10; // r12d
  __int64 v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // eax
  unsigned int *v14; // rdi
  __int64 v15; // r13
  struct CResourceTable *v16; // rcx
  unsigned int *v17; // rsi
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned int v20; // r14d
  _DWORD *v21; // rdi
  unsigned int v22; // r15d
  __int64 v23; // rdx
  __int64 (__fastcall *v24)(CGlobalComposition *, int, _DWORD *, unsigned int, struct CChannelContext *, struct CResourceTable *); // rax
  signed __int32 v25; // eax
  int v26; // edi
  int v28; // eax
  unsigned int v29; // ebx
  signed __int32 v30; // eax
  const unsigned __int16 *v31; // rdx
  unsigned int v32; // ecx
  void *StackCaptureRootFailureAddress; // rax
  signed __int32 v34; // eax
  __int64 v35; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+48h] [rbp-B8h]
  CGlobalComposition *v37; // [rsp+50h] [rbp-B0h] BYREF
  int v38; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-A0h] BYREF
  struct CResourceTable *v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  unsigned int *v43; // [rsp+80h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+88h] [rbp-78h] BYREF
  int *v45; // [rsp+98h] [rbp-68h]
  __int64 v46; // [rsp+A0h] [rbp-60h]
  unsigned int *v47; // [rsp+A8h] [rbp-58h]
  __int64 v48; // [rsp+B0h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+B8h] [rbp-48h] BYREF
  __int64 *v50; // [rsp+C8h] [rbp-38h]
  __int64 v51; // [rsp+D0h] [rbp-30h]
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+D8h] [rbp-28h] BYREF
  CGlobalComposition **v53; // [rsp+E8h] [rbp-18h]
  __int64 v54; // [rsp+F0h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v3 = *((_QWORD *)this + 3);
  v4 = 0;
  v41 = a3;
  v37 = a2;
  v5 = a2;
  v35 = 0LL;
  v36 = 0;
  if ( v3 )
  {
    v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 24LL))(v3, a3, &v35);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        229LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\kerneltransport.cpp",
        (const char *)(unsigned int)v28);
      return v29;
    }
  }
  else
  {
    ConnectionBatch = NtDCompositionGetConnectionBatch(*((_QWORD *)this + 1), (__int64)&v41, (__int64)&v35);
    if ( ConnectionBatch < 0 )
    {
      return wil::details::in1diag3::Return_NtStatus(
               retaddr,
               (void *)0xEC,
               (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\kerneltransport.cpp",
               (const char *)(unsigned int)ConnectionBatch);
    }
  }
  v8 = v35;
  while ( v8 )
  {
    v9 = 0;
    v10 = 0;
    switch ( *(_DWORD *)v8 )
    {
      case 7:
        v11 = *(unsigned int *)(v8 + 16);
        if ( (unsigned int)v11 >= 0x10000
          || (unsigned int)v11 >= *((_DWORD *)v5 + 226)
          || (v12 = *(_QWORD *)(*((_QWORD *)v5 + 110) + 8 * v11)) == 0 )
        {
          v26 = -2147024809;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x6C0u, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x1DCu, 0LL);
          v9 = -2147024809;
LABEL_39:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x1BEu, 0LL);
LABEL_40:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            242LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\kerneltransport.cpp",
            (const char *)(unsigned int)v9);
          return (unsigned int)v9;
        }
        if ( _InterlockedAdd((volatile signed __int32 *)(v12 + 8), 1u) <= 0 )
        {
          wil::details::in1diag3::Log_Hr(
            retaddr,
            24LL,
            (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
            (const char *)0x8007029CLL);
        }
        v13 = *(_DWORD *)(v8 + 20);
        v14 = *(unsigned int **)(v8 + 24);
        v15 = v13;
        ++*(_DWORD *)(v12 + 120);
        v16 = *(struct CResourceTable **)(v12 + 48);
        v43 = v14;
        v40 = v16;
        CComposition::s_pLastCommandBuffer_ForFailfast = v14;
        LODWORD(CComposition::s_cbLastCommandBuffer_ForFailfast) = v13;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
        {
          v42 = v13;
          v50 = &v42;
          v51 = 8LL;
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_MILEVENT_MEDIA_UCE_PROCESSQUEUEEVENT,
            v7,
            2u,
            &v49);
        }
        v17 = v14;
        while ( 1 )
        {
          v18 = (unsigned __int64)v14 + v15 - (_QWORD)v17;
          if ( !v18 )
          {
            v26 = 0;
            *(_BYTE *)(*((_QWORD *)v5 + 108) + 440LL) |= 2u;
            goto LABEL_33;
          }
          if ( v18 < 8 || (v19 = *v17, (unsigned int)v19 < 8) || (v19 & 3) != 0 || v19 > v18 )
          {
            v26 = -2147467259;
            goto LABEL_48;
          }
          v20 = v17[1];
          v21 = v17 + 1;
          v17 = (unsigned int *)((char *)v17 + v19);
          v22 = v19 - 4;
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x400000) != 0 )
          {
            v38 = *(_DWORD *)(v12 + 28);
            v39 = v20;
            v45 = &v38;
            v46 = 4LL;
            v47 = &v39;
            v48 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &Microsoft_Windows_Dwm_Core_Provider_Context,
              &EVTDESC_COMMAND_PROCESSED_ONBEHALF,
              v7,
              3u,
              &v44);
          }
          v23 = v20;
          v5 = v37;
          v24 = *(__int64 (__fastcall **)(CGlobalComposition *, int, _DWORD *, unsigned int, struct CChannelContext *, struct CResourceTable *))(*(_QWORD *)v37 + 88LL);
          v25 = v24 == CGlobalComposition::ProcessMessage
              ? CGlobalComposition::ProcessMessage(v37, v23, v21, v22, (struct CChannelContext *)v12, v40)
              : v24(v37, v23, v21, v22, (struct CChannelContext *)v12, v40);
          v26 = v25;
          if ( v25 < 0 )
          {
            break;
          }
          v14 = v43;
          ++v10;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x227u, 0LL);
LABEL_48:
        if ( !IsOOM(v26) )
        {
          MilUnexpectedError(v32, v31);
          StackCaptureRootFailureAddress = (void *)GetStackCaptureRootFailureAddress(v26);
          CComposition::FailFastOnMalformedPacket(v26, StackCaptureRootFailureAddress);
        }
        if ( v26 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v26, 0x1E0u, 0LL);
        }
LABEL_33:
        CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((CDrawListCache *)v12);
        v9 = v26;
        if ( v26 < 0 )
        {
          goto LABEL_39;
        }
        v4 = v36;
        goto LABEL_35;
      case 5:
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
        {
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_CHANNEL_OPENED_FOR_PROCESS,
            *(unsigned int *)(v8 + 20));
        }
        v34 = CComposition::OpenChannel(
                (struct CConnection **)v5,
                *(_DWORD *)(v8 + 16),
                *(_DWORD *)(v8 + 20),
                *(_QWORD *)(v8 + 24),
                *(void **)(v8 + 32));
        v9 = v34;
        if ( v34 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v34, 0x1BAu, 0LL);
          goto LABEL_40;
        }
LABEL_35:
        v8 = v35;
        break;
      case 6:
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
        {
          McTemplateU0t_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &EVTDESC_CHANNEL_CLOSED_FOR_PROCESS,
            *(unsigned int *)(v8 + 20));
        }
        v30 = CComposition::CloseChannel(v5, *(_DWORD *)(v8 + 16));
        v9 = v30;
        if ( v30 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v30, 0x1C3u, 0LL);
          goto LABEL_40;
        }
        goto LABEL_35;
    }
    if ( v9 < 0 )
    {
      goto LABEL_40;
    }
    v8 = *(_QWORD *)(v8 + 8);
    v4 += v10;
    v35 = v8;
    v36 = v4;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    LODWORD(v37) = v4;
    v53 = &v37;
    v54 = 4LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_NUMBER_OF_COMMANDS_PROCESSED,
      v7,
      2u,
      &v52);
  }
  return 0LL;
}
