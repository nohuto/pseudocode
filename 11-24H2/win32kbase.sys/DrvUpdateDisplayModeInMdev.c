/*
 * XREFs of ?DrvUpdateDisplayModeInMdev@@YAHPEAU_MDEV@@PEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     _DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 *     IsDwmActive
 *     IsGrepAcquirePublicPFTSemaphoreExSupported
 */

__int64 __fastcall DrvUpdateDisplayModeInMdev(
        struct _MDEV *a1,
        struct D3DKMT_GETPATHSMODALITY *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  HSEMAPHORE v8; // rsi
  __int64 DxgkWin32kInterface; // rax
  unsigned int (__fastcall *v10)(_QWORD); // rax
  __int64 v11; // rcx
  _ERESOURCE **v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  void (*v25)(void); // rax
  void (*v26)(void); // rax
  __int64 v27; // rcx
  unsigned int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  void (*v39)(void); // rax
  void (*v40)(void); // rax
  __int64 v41; // r8
  _ERESOURCE *v42; // rbx
  struct _GRETHREAD *v43; // rax
  bool v44; // zf
  _ERESOURCE *v45; // rbx
  struct _GRETHREAD *v46; // rax
  _ERESOURCE *v47; // rbx
  struct _GRETHREAD *v48; // rax
  _ERESOURCE *v49; // rbx
  struct _GRETHREAD *v50; // rax
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // [rsp+20h] [rbp-30h] BYREF
  __int64 v56; // [rsp+28h] [rbp-28h] BYREF
  HSEMAPHORE v57; // [rsp+30h] [rbp-20h] BYREF
  HSEMAPHORE v58; // [rsp+38h] [rbp-18h] BYREF
  _ERESOURCE *v59[2]; // [rsp+40h] [rbp-10h] BYREF
  HSEMAPHORE v60; // [rsp+80h] [rbp+30h] BYREF
  HSEMAPHORE v61; // [rsp+88h] [rbp+38h] BYREF

  if ( !(unsigned int)IsDwmActive((__int64)a1, (__int64)a2, a3, a4) )
  {
    WdLogSingleEntry1(4LL, 5LL);
    WdLogGlobalForLineNumber = 29063;
    return 0LL;
  }
  if ( *((_DWORD *)a1 + 5) != 1 )
  {
    WdLogSingleEntry1(4LL, 5LL);
    WdLogGlobalForLineNumber = 29072;
    return 0LL;
  }
  if ( !a2 )
  {
    v7 = 29078;
    WdLogSingleEntry1(4LL, 29078LL);
LABEL_7:
    WdLogGlobalForLineNumber = v7;
    return 0LL;
  }
  if ( *((_WORD *)a2 + 10) != 1 )
  {
    v7 = 29083;
    WdLogSingleEntry1(4LL, 29083LL);
    goto LABEL_7;
  }
  v60 = *(HSEMAPHORE *)a1;
  v8 = v60;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v6);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(DxgkWin32kInterface + 440))(
          *(_QWORD *)(*((_QWORD *)v8 + 321) + 232LL),
          *(unsigned int *)(*((_QWORD *)v8 + 321) + 248LL)) )
  {
    WdLogSingleEntry1(4LL, 7LL);
    WdLogGlobalForLineNumber = 29091;
    return 0LL;
  }
  v10 = (unsigned int (__fastcall *)(_QWORD))*((_QWORD *)v8 + 333);
  if ( !v10 || !v10(*((_QWORD *)v8 + 223)) )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 29100;
    return 0LL;
  }
  v12 = *(_ERESOURCE ***)(W32GetSessionState(v11) + 88);
  SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v58, (__int64)&v60);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v57, v12);
  SEMOBJ<7>::SEMOBJ<7>(&v56, v12);
  SEMOBJ<8>::SEMOBJ<8>(&v55, (__int64)&v60);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v61, v12);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v60, v12);
  if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v14, v13, v15, v16) < 0 )
  {
    SEMOBJ<20>::SEMOBJ<20>(v59, v12);
    v28 = DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()(v52, (__int64)a1, a2);
    SEMOBJ<20>::vUnlock(v59, v53, v54);
  }
  else
  {
    v22 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v17, v19, v20) + 24);
    v25 = *(void (**)(void))(v22 + 1888);
    if ( v25 )
    {
      v25();
    }
    v26 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 24) + 1936LL);
    if ( v26 )
    {
      v26();
    }
    SEMOBJ<20>::SEMOBJ<20>(v59, v12);
    v28 = DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()(v27, (__int64)a1, a2);
    SEMOBJ<20>::vUnlock(v59, v29, v30);
    v36 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v32, v31, v33, v34) + 24);
    v39 = *(void (**)(void))(v36 + 1952);
    if ( v39 )
    {
      v39();
    }
    v40 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35, v37, v38) + 24) + 1904LL);
    if ( v40 )
    {
      v40();
    }
  }
  v42 = (_ERESOURCE *)v60;
  if ( v60 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v60, v41);
    v43 = GreGetCurrentThreadCrossSessionCheck();
    if ( v43 )
    {
      v44 = (*((_BYTE *)v43 + 21))-- == 1;
      if ( v44 )
      {
        *(_QWORD *)v43 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v42);
  }
  v45 = (_ERESOURCE *)v61;
  if ( v61 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v61, v41);
    v46 = GreGetCurrentThreadCrossSessionCheck();
    if ( v46 )
    {
      v44 = (*((_BYTE *)v46 + 18))-- == 1;
      if ( v44 )
      {
        *(_QWORD *)v46 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v45);
  }
  if ( v55 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v55,
      v41);
  }
  if ( v56 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v56,
      v41);
  }
  v47 = (_ERESOURCE *)v57;
  if ( v57 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v57, v41);
    v48 = GreGetCurrentThreadCrossSessionCheck();
    if ( v48 )
    {
      v44 = (*((_BYTE *)v48 + 14))-- == 1;
      if ( v44 )
      {
        *(_QWORD *)v48 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v47);
  }
  v49 = (_ERESOURCE *)v58;
  if ( v58 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v58, v41);
    v50 = GreGetCurrentThreadCrossSessionCheck();
    if ( v50 )
    {
      v44 = (*((_BYTE *)v50 + 12))-- == 1;
      if ( v44 )
      {
        *(_QWORD *)v50 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v49);
  }
  return v28;
}
