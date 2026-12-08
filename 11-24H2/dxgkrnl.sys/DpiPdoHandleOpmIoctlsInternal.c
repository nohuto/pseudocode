/*
 * XREFs of ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callers:
 *     DpiPdoHandleOpmIoctls
 *     DpiProcessOpmVmBusRequest
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 *     ?DpiOpmLogCreateContext@@YAXJI@Z
 *     ?DpiOpmLogSetLevel@@YAXJII@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 *     DpiMiracastFindRenderAdapterForSession
 *     DpiPdoVerifyOpmParameters
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkOpmCreateHandle
 *     DxgkOpmTranslateAndDestroyHandle
 *     DxgkOpmTranslateHandle
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     McTemplateK0ptpjq_EtwWriteTransfer
 *     McTemplateK0ptpjqq_EtwWriteTransfer
 *     McTemplateK0ptpq_EtwWriteTransfer
 *     McTemplateK0ptpqq_EtwWriteTransfer
 *     McTemplateK0ptpqqq_EtwWriteTransfer
 *     McTemplateK0ptqppq_EtwWriteTransfer
 */

__int64 __fastcall DpiPdoHandleOpmIoctlsInternal(
        struct _FDO_CONTEXT *RenderAdapterForSession,
        struct _PDO_CONTEXT *a2,
        int a3,
        char *a4,
        unsigned int a5,
        void **a6,
        PLARGE_INTEGER a7,
        unsigned __int64 *a8)
{
  void **v9; // rcx
  struct _PDO_CONTEXT *v12; // r14
  __int64 v13; // rdi
  unsigned int v14; // r12d
  int v15; // r15d
  int v16; // r15d
  int v17; // r15d
  int v18; // r15d
  int v19; // r15d
  int v20; // r15d
  void *v21; // r15
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // eax
  void **v27; // r15
  __int64 (__fastcall *v28)(__int64, void *, char *, void **); // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  unsigned int v34; // r15d
  unsigned int v36; // esi
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // r15d
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned int v44; // esi
  __int64 (__fastcall *v45)(_QWORD, _QWORD, _QWORD, void **); // rax
  __int64 v46; // r8
  int v47; // r15d
  int v48; // r15d
  void **v49; // r15
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  struct _DEVICE_OBJECT *v53; // rcx
  __int64 v54; // rcx
  int v55; // eax
  __int64 v56; // r8
  __int64 v57; // rax
  void **v58; // r15
  __int64 v59; // rcx
  __int64 v60; // r8
  int v61; // eax
  __int64 v62; // r8
  unsigned int v63; // esi
  __int64 v64; // r8
  __int64 v65; // rcx
  __int64 v66; // r8
  void *v67; // r15
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rsi
  int v71; // eax
  __int64 v72; // r8
  void **v73; // r15
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rsi
  int v77; // eax
  __int64 v78; // r8
  __int64 (__fastcall *v79)(__int64, void **, char *, _QWORD, char *); // rax
  __int64 v80; // rcx
  int v81; // eax
  int v82; // r8d
  int v83; // edx
  void *v84; // r15
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  int v88; // eax
  __int64 (__fastcall *v89)(__int64, void *, char *, void **); // rax
  __int64 v90; // rcx
  __int64 v91; // r8
  const EVENT_DESCRIPTOR *v92; // rdx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeoutb; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeoutc; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeoutd; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeoute; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeoutf; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeoutg; // [rsp+20h] [rbp-A1h]
  PLARGE_INTEGER Timeouth; // [rsp+20h] [rbp-A1h]
  void **v102; // [rsp+28h] [rbp-99h]
  void **v103; // [rsp+28h] [rbp-99h]
  void **v104; // [rsp+28h] [rbp-99h]
  __int64 v105; // [rsp+30h] [rbp-91h]
  __int64 v106; // [rsp+30h] [rbp-91h]
  __int64 v107; // [rsp+30h] [rbp-91h]
  __int64 v108; // [rsp+30h] [rbp-91h]
  __int64 v109; // [rsp+30h] [rbp-91h]
  __int64 v110; // [rsp+30h] [rbp-91h]
  __int64 v111; // [rsp+30h] [rbp-91h]
  __int64 v112; // [rsp+38h] [rbp-89h]
  __int64 v113; // [rsp+40h] [rbp-81h]
  int v114; // [rsp+50h] [rbp-71h]
  void *v115; // [rsp+58h] [rbp-69h] BYREF
  void **v116; // [rsp+60h] [rbp-61h] BYREF
  struct _PDO_CONTEXT *v117; // [rsp+68h] [rbp-59h]
  int v118; // [rsp+70h] [rbp-51h]
  void *v119; // [rsp+78h] [rbp-49h] BYREF
  unsigned __int64 *v120; // [rsp+80h] [rbp-41h]
  __int128 v121; // [rsp+88h] [rbp-39h] BYREF
  struct _FDO_CONTEXT *v122[2]; // [rsp+98h] [rbp-29h] BYREF
  __int128 v123; // [rsp+A8h] [rbp-19h] BYREF

  v9 = a6;
  v116 = a6;
  v120 = a8;
  *a8 = 0LL;
  v12 = a2;
  LODWORD(v13) = -1073741637;
  v114 = 0;
  v14 = 0;
  LODWORD(v115) = 1;
  v118 = 0;
  v117 = a2;
  v122[0] = RenderAdapterForSession;
  if ( *((_BYTE *)RenderAdapterForSession + 1158) )
  {
    v81 = *((_DWORD *)RenderAdapterForSession + 291);
    if ( v81 == 2 )
    {
      v12 = 0LL;
      AcquireMiniportListMutex();
      RenderAdapterForSession = (struct _FDO_CONTEXT *)DpiMiracastFindRenderAdapterForSession();
      if ( !RenderAdapterForSession )
      {
LABEL_167:
        ReleaseMiniportListMutex();
        return (unsigned int)v13;
      }
      KeEnterCriticalRegion();
      if ( *((_BYTE *)RenderAdapterForSession + 484) )
      {
        DpiCheckForOutstandingD3Requests((__int64)RenderAdapterForSession);
      }
      ExAcquireResourceSharedLite(*((PERESOURCE *)RenderAdapterForSession + 21), 1u);
      v14 = 1;
      if ( a3 == 2303115 )
      {
        v118 = 1;
      }
      else
      {
        ReleaseMiniportListMutex();
      }
      v9 = v116;
    }
    else
    {
      if ( v81 != 1 )
      {
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 393;
        return (unsigned int)v13;
      }
      LODWORD(v115) = 0;
    }
  }
  if ( *((_QWORD *)RenderAdapterForSession + 399) )
  {
    v15 = a3 - 2303107;
    if ( !v15 )
    {
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x232483u, (__int64)a4, a5, (__int64)v9, (unsigned int)a7, 4u, 4u);
      if ( (int)v13 < 0 )
      {
        goto LABEL_37;
      }
      v36 = *(_DWORD *)a4;
      LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
      if ( (int)v13 < 0 )
      {
        goto LABEL_37;
      }
      DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      if ( v12 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
      v13 = (*((int (__fastcall **)(_QWORD, _QWORD, void **))RenderAdapterForSession + 399))(
              *((_QWORD *)RenderAdapterForSession + 6),
              v36,
              v116);
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
      if ( v12 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v37);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v106) = *(_DWORD *)v116;
        LODWORD(v102) = v36;
        LODWORD(Timeouta) = v14;
        McTemplateK0pqtqq_EtwWriteTransfer(
          v38,
          &EventOpmGetCertificateSize,
          v39,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeouta,
          v102,
          v106,
          v13);
      }
      WdLogSingleEntry4(4LL, v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
      WdLogGlobalForLineNumber = 455;
      v34 = 4;
      goto LABEL_31;
    }
    v16 = v15 - 4;
    if ( !v16 )
    {
      LODWORD(v13) = DpiPdoVerifyOpmParameters(
                       0x232487u,
                       (__int64)a4,
                       a5,
                       (__int64)v9,
                       (unsigned int)a7,
                       4u,
                       (unsigned int)a7);
      if ( (int)v13 < 0 )
      {
        goto LABEL_37;
      }
      v63 = *(_DWORD *)a4;
      LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
      if ( (int)v13 < 0 )
      {
        goto LABEL_37;
      }
      DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      if ( v12 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
      v34 = (unsigned int)a7;
      v13 = (*((int (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))RenderAdapterForSession + 400))(
              *((_QWORD *)RenderAdapterForSession + 6),
              v63,
              (unsigned int)a7,
              v116);
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
      if ( v12 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v64);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v109) = (_DWORD)a7;
        LODWORD(v104) = v63;
        LODWORD(Timeoute) = v14;
        McTemplateK0pqtqq_EtwWriteTransfer(
          v65,
          &EventOpmGetCertificate,
          v66,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoute,
          v104,
          v109,
          v13);
      }
      WdLogSingleEntry4(4LL, v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
      WdLogGlobalForLineNumber = 505;
      goto LABEL_31;
    }
    v17 = v16 - 4;
    if ( !v17 )
    {
      v119 = 0LL;
      *(_QWORD *)&v121 = 0LL;
      v40 = -1;
      v114 = 8;
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x23248Bu, (__int64)a4, a5, (__int64)v9, (unsigned int)a7, 4u, 8u);
      if ( (int)v13 >= 0 )
      {
        v44 = *(_DWORD *)a4;
        if ( (_DWORD)v115 && v44 == 2 )
        {
          LODWORD(v13) = -1073741198;
          WdLogSingleEntry4(4LL, -1073741198LL, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
          WdLogGlobalForLineNumber = 540;
          goto LABEL_37;
        }
        *(_QWORD *)&v121 = v116;
        if ( v14 )
        {
          LODWORD(v117) = *((_DWORD *)v117 + 126);
          LODWORD(v13) = CreateProtectedOutputIndirectDisplay(
                           RenderAdapterForSession,
                           v122[0],
                           v44,
                           (unsigned int)v117,
                           v116,
                           &v119);
        }
        else
        {
          LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
          if ( (int)v13 < 0 )
          {
            goto LABEL_37;
          }
          DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          if ( v12 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
          v45 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, void **))*((_QWORD *)RenderAdapterForSession + 401);
          LODWORD(v117) = *((_DWORD *)v12 + 126);
          LODWORD(v13) = v45(*((_QWORD *)RenderAdapterForSession + 6), (unsigned int)v117, v44, &v119);
          if ( (int)v13 >= 0 )
          {
            LODWORD(v13) = DxgkOpmCreateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), v119, v116);
            if ( (int)v13 < 0 )
            {
              (*((void (__fastcall **)(_QWORD, void *))RenderAdapterForSession + 407))(
                *((_QWORD *)RenderAdapterForSession + 6),
                v119);
              if ( (_DWORD)v13 == -1073741198 )
              {
                LODWORD(v13) = -1073741637;
              }
            }
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v46);
        }
        DpiOpmLogCreateContext(v13, v44);
        v40 = (int)v117;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v103) = v40;
        LODWORD(Timeoutb) = v14;
        McTemplateK0ptqppq_EtwWriteTransfer(
          v42,
          v41,
          v43,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutb,
          v103,
          v119,
          *(_QWORD *)v121,
          v13);
      }
      WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
      WdLogGlobalForLineNumber = 608;
      goto LABEL_30;
    }
    v18 = v17 - 4;
    if ( !v18 )
    {
      v67 = 0LL;
      v115 = 0LL;
      v114 = 16;
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x23248Fu, (__int64)a4, a5, (__int64)v9, (unsigned int)a7, 8u, 0x10u);
      if ( (int)v13 >= 0 )
      {
        v70 = *(_QWORD *)a4;
        LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
        if ( (int)v13 < 0 )
        {
          goto LABEL_37;
        }
        DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        if ( v12 )
        {
          KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
        }
        DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
        v71 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), v70, &v115);
        v67 = v115;
        LODWORD(v13) = v71;
        if ( v71 >= 0 )
        {
          LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, void *, void **))RenderAdapterForSession + 402))(
                           *((_QWORD *)RenderAdapterForSession + 6),
                           v115,
                           v116);
        }
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
        if ( v12 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
        }
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v72);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v110) = v13;
        LODWORD(Timeoutf) = v14;
        McTemplateK0ptpq_EtwWriteTransfer(
          v68,
          &EventOPMGetRandomNumber,
          v69,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutf,
          v67,
          v110);
      }
      WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
      WdLogGlobalForLineNumber = 663;
      goto LABEL_30;
    }
    v19 = v18 - 4;
    if ( !v19 )
    {
      v58 = 0LL;
      v116 = 0LL;
      LODWORD(v13) = DpiPdoVerifyOpmParameters(0x232493u, (__int64)a4, a5, (__int64)v9, (unsigned int)a7, 0x108u, 0);
      if ( (int)v13 >= 0 )
      {
        LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
        if ( (int)v13 < 0 )
        {
          goto LABEL_37;
        }
        DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        if ( v12 )
        {
          KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
        }
        DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
        v61 = DxgkOpmTranslateHandle(
                *((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504),
                *(_QWORD *)a4,
                (void **)&v116);
        v58 = v116;
        LODWORD(v13) = v61;
        if ( v61 >= 0 )
        {
          LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, void **, char *))RenderAdapterForSession + 403))(
                           *((_QWORD *)RenderAdapterForSession + 6),
                           v116,
                           a4 + 8);
        }
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
        if ( v12 )
        {
          KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
        }
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
        DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v62);
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        LODWORD(v108) = v13;
        LODWORD(Timeoutd) = v14;
        McTemplateK0ptpq_EtwWriteTransfer(
          v59,
          &EventOPMSetSigningKeyAndSequenceNumbers,
          v60,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeoutd,
          v58,
          v108);
      }
      WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
      WdLogGlobalForLineNumber = 713;
      goto LABEL_30;
    }
    v20 = v19 - 4;
    if ( v20 )
    {
      v47 = v20 - 4;
      if ( v47 )
      {
        v48 = v47 - 4;
        if ( v48 )
        {
          if ( v48 != 4 )
          {
            goto LABEL_37;
          }
          v73 = 0LL;
          v116 = 0LL;
          LODWORD(v13) = DpiPdoVerifyOpmParameters(0x2324A3u, (__int64)a4, a5, (__int64)v9, (unsigned int)a7, 8u, 0);
          if ( (int)v13 >= 0 )
          {
            v76 = *(_QWORD *)a4;
            LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
            if ( (int)v13 < 0 )
            {
              goto LABEL_37;
            }
            DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            if ( v12 )
            {
              KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
            }
            DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
            v77 = DxgkOpmTranslateAndDestroyHandle(
                    *((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504),
                    v76,
                    (void **)&v116);
            v73 = v116;
            LODWORD(v13) = v77;
            if ( v77 >= 0 )
            {
              LODWORD(v13) = (*((__int64 (__fastcall **)(_QWORD, void **))RenderAdapterForSession + 407))(
                               *((_QWORD *)RenderAdapterForSession + 6),
                               v116);
            }
            DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
            if ( v12 )
            {
              KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
            }
            DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v78);
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(v111) = v13;
            LODWORD(Timeoutg) = v14;
            McTemplateK0ptpq_EtwWriteTransfer(
              v74,
              &EventOPMDestroyProtectedOutput,
              v75,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeoutg,
              v73,
              v111);
          }
          WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
          WdLogGlobalForLineNumber = 995;
        }
        else
        {
          v49 = 0LL;
          LODWORD(v117) = -1;
          v116 = 0LL;
          LODWORD(v115) = 0;
          *(_OWORD *)v122 = 0LL;
          LODWORD(v13) = DpiPdoVerifyOpmParameters(
                           0x23249Fu,
                           (__int64)a4,
                           a5,
                           (__int64)v9,
                           (unsigned int)a7,
                           0x1010u,
                           0);
          if ( (int)v13 >= 0 )
          {
            v53 = (struct _DEVICE_OBJECT *)*((_QWORD *)RenderAdapterForSession + 3);
            LODWORD(v115) = *((_DWORD *)a4 + 1026);
            LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(v53, 0);
            if ( (int)v13 < 0 )
            {
              goto LABEL_37;
            }
            v54 = *((_QWORD *)RenderAdapterForSession + 504);
            LODWORD(v117) = *((_DWORD *)a4 + 6);
            DxgkAcquireAdapterOpmI2CSync(v54);
            if ( v12 )
            {
              KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
            }
            DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
            v55 = DxgkOpmTranslateHandle(
                    *((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504),
                    *(_QWORD *)a4,
                    (void **)&v116);
            v49 = v116;
            LODWORD(v13) = v55;
            if ( v55 >= 0 )
            {
              v79 = (__int64 (__fastcall *)(__int64, void **, char *, _QWORD, char *))*((_QWORD *)RenderAdapterForSession
                                                                                      + 406);
              v80 = *((_QWORD *)RenderAdapterForSession + 6);
              *(_OWORD *)v122 = *(_OWORD *)(a4 + 24);
              LODWORD(v13) = v79(v80, v116, a4 + 8, (unsigned int)v115, a4 + 4108);
            }
            DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
            if ( v12 )
            {
              KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
            }
            DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
            DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v56);
            v57 = *((_QWORD *)a4 + 3) - *(_QWORD *)&DXGKMDT_OPM_SET_PROTECTION_LEVEL.Data1;
            if ( !v57 )
            {
              v57 = *((_QWORD *)a4 + 4) - *(_QWORD *)DXGKMDT_OPM_SET_PROTECTION_LEVEL.Data4;
            }
            if ( !v57 && *((_DWORD *)a4 + 11) >= 0x10u )
            {
              if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
              {
                LODWORD(v107) = *((_DWORD *)a4 + 12);
                LODWORD(Timeoutc) = v14;
                McTemplateK0ptpqqq_EtwWriteTransfer(
                  v51,
                  &EventOPMSetProtectionLevel,
                  v52,
                  *((_QWORD *)RenderAdapterForSession + 6),
                  Timeoutc,
                  v49,
                  v107,
                  *((_DWORD *)a4 + 13),
                  v13);
              }
              WdLogSingleEntry4(
                4LL,
                (int)v13,
                *((_QWORD *)RenderAdapterForSession + 6),
                v14,
                *((unsigned int *)a4 + 12));
              v82 = *((_DWORD *)a4 + 13);
              v83 = *((_DWORD *)a4 + 12);
              WdLogGlobalForLineNumber = 936;
              DpiOpmLogSetLevel(v13, v83, v82);
            }
          }
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            LODWORD(v113) = v13;
            LODWORD(v112) = (_DWORD)v115;
            LODWORD(Timeoutc) = v14;
            McTemplateK0ptpjqq_EtwWriteTransfer(
              v51,
              v50,
              v52,
              *((_QWORD *)RenderAdapterForSession + 6),
              Timeoutc,
              v49,
              v122,
              v112,
              v113);
          }
          WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, (unsigned int)v117);
          WdLogGlobalForLineNumber = 948;
        }
      }
      else
      {
        v115 = 0LL;
        v84 = 0LL;
        v114 = 4096;
        v121 = 0LL;
        LODWORD(v13) = DpiPdoVerifyOpmParameters(
                         0x23249Bu,
                         (__int64)a4,
                         a5,
                         (__int64)v9,
                         (unsigned int)a7,
                         0x1008u,
                         0x1000u);
        if ( (int)v13 >= 0 )
        {
          LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
          if ( (int)v13 < 0 )
          {
            goto LABEL_37;
          }
          DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          if ( v12 )
          {
            KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
          }
          DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
          v88 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), *(_QWORD *)a4, &v115);
          v84 = v115;
          LODWORD(v13) = v88;
          if ( v88 >= 0 )
          {
            v89 = (__int64 (__fastcall *)(__int64, void *, char *, void **))*((_QWORD *)RenderAdapterForSession + 405);
            v90 = *((_QWORD *)RenderAdapterForSession + 6);
            v121 = *(_OWORD *)(a4 + 24);
            LODWORD(v13) = v89(v90, v115, a4 + 8, v116);
          }
          DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
          if ( v12 )
          {
            KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
          }
          DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
          DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v91);
        }
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(Timeouth) = v14;
          McTemplateK0ptpjq_EtwWriteTransfer(
            v86,
            v85,
            v87,
            *((_QWORD *)RenderAdapterForSession + 6),
            Timeouth,
            v84,
            &v121,
            v13);
        }
        WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, 0LL);
        WdLogGlobalForLineNumber = 868;
      }
      goto LABEL_30;
    }
    LODWORD(v117) = -1;
    v21 = 0LL;
    v114 = 4096;
    v115 = 0LL;
    v123 = 0LL;
    LODWORD(v13) = DpiPdoVerifyOpmParameters(
                     0x232497u,
                     (__int64)a4,
                     a5,
                     (__int64)v9,
                     (unsigned int)a7,
                     0x1018u,
                     0x1000u);
    if ( (int)v13 >= 0 )
    {
      LODWORD(v13) = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0);
      if ( (int)v13 < 0 )
      {
        goto LABEL_37;
      }
      v25 = *((_QWORD *)RenderAdapterForSession + 504);
      LODWORD(v117) = *((_DWORD *)a4 + 10);
      DxgkAcquireAdapterOpmI2CSync(v25);
      if ( v12 )
      {
        KeWaitForSingleObject(*(PVOID *)(*((_QWORD *)v12 + 117) + 72LL), Executive, 0, 0, 0LL);
      }
      DxgkAcquireAdapterDdiSync(*((_QWORD *)RenderAdapterForSession + 504), 1);
      v26 = DxgkOpmTranslateHandle(*((ADAPTER_DISPLAY ***)RenderAdapterForSession + 504), *(_QWORD *)a4, &v115);
      v27 = v116;
      LODWORD(v13) = v26;
      if ( v26 >= 0 )
      {
        v28 = (__int64 (__fastcall *)(__int64, void *, char *, void **))*((_QWORD *)RenderAdapterForSession + 404);
        v29 = *((_QWORD *)RenderAdapterForSession + 6);
        v123 = *(_OWORD *)(a4 + 40);
        LODWORD(v13) = v28(v29, v115, a4 + 8, v116);
      }
      DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)RenderAdapterForSession + 504));
      if ( v12 )
      {
        KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)v12 + 117) + 72LL), 0);
      }
      DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)RenderAdapterForSession + 504));
      DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)RenderAdapterForSession + 3), 0, v30);
      v31 = *((_QWORD *)a4 + 5) - *(_QWORD *)&DXGKMDT_OPM_GET_CONNECTOR_TYPE.Data1;
      if ( !v31 )
      {
        v31 = *((_QWORD *)a4 + 6) - *(_QWORD *)DXGKMDT_OPM_GET_CONNECTOR_TYPE.Data4;
      }
      if ( !v31 && *((_DWORD *)v27 + 4) >= 0x20u )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
LABEL_29:
          WdLogSingleEntry4(4LL, (int)v13, *((_QWORD *)RenderAdapterForSession + 6), v14, (unsigned int)v117);
          WdLogGlobalForLineNumber = 810;
LABEL_30:
          v34 = v114;
LABEL_31:
          if ( (int)v13 >= 0 )
          {
            *v120 = v34;
            goto LABEL_33;
          }
LABEL_37:
          WdLogSingleEntry1(3LL, (int)v13);
          WdLogGlobalForLineNumber = 1009;
          goto LABEL_33;
        }
        v92 = (const EVENT_DESCRIPTOR *)&EventOPMGetConnectorType;
LABEL_155:
        LODWORD(v105) = *((_DWORD *)v27 + 10);
        LODWORD(Timeout) = v14;
        McTemplateK0ptpqq_EtwWriteTransfer(
          v23,
          v92,
          v24,
          *((_QWORD *)RenderAdapterForSession + 6),
          Timeout,
          v115,
          v105,
          v13);
        goto LABEL_29;
      }
      v32 = *((_QWORD *)a4 + 5) - *(_QWORD *)&DXGKMDT_OPM_GET_SUPPORTED_PROTECTION_TYPES.Data1;
      if ( !v32 )
      {
        v32 = *((_QWORD *)a4 + 6) - *(_QWORD *)DXGKMDT_OPM_GET_SUPPORTED_PROTECTION_TYPES.Data4;
      }
      if ( !v32 && *((_DWORD *)v27 + 4) >= 0x20u )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) == 0 )
        {
          goto LABEL_29;
        }
        v92 = (const EVENT_DESCRIPTOR *)&EventOPMGetSupportedProtectionTypes;
        goto LABEL_155;
      }
      v33 = *((_QWORD *)a4 + 5) - *(_QWORD *)&DXGKMDT_OPM_GET_ACTUAL_PROTECTION_LEVEL.Data1;
      if ( !v33 )
      {
        v33 = *((_QWORD *)a4 + 6) - *(_QWORD *)DXGKMDT_OPM_GET_ACTUAL_PROTECTION_LEVEL.Data4;
      }
      if ( !v33 && *((_DWORD *)a4 + 15) >= 4u && *((_DWORD *)v27 + 4) >= 0x20u )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(v105) = *((_DWORD *)a4 + 16);
          LODWORD(Timeout) = v14;
          McTemplateK0ptpqqq_EtwWriteTransfer(
            v23,
            &EventOPMGetActualProtectionLevel,
            v24,
            *((_QWORD *)RenderAdapterForSession + 6),
            Timeout,
            v115,
            v105,
            *((_DWORD *)v27 + 10),
            v13);
        }
        goto LABEL_29;
      }
      v21 = v115;
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      LODWORD(Timeout) = v14;
      McTemplateK0ptpjq_EtwWriteTransfer(
        v23,
        v22,
        v24,
        *((_QWORD *)RenderAdapterForSession + 6),
        Timeout,
        v21,
        &v123,
        v13);
    }
    goto LABEL_29;
  }
LABEL_33:
  if ( v14 )
  {
    if ( *((_BYTE *)RenderAdapterForSession + 484) )
    {
      DpiEnableD3Requests(*((_QWORD *)RenderAdapterForSession + 3));
    }
    ExReleaseResourceLite(*((PERESOURCE *)RenderAdapterForSession + 21));
    KeLeaveCriticalRegion();
    if ( v118 )
    {
      goto LABEL_167;
    }
  }
  return (unsigned int)v13;
}
