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
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _ERESOURCE **v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  void (*v28)(void); // rax
  void (*v29)(void); // rax
  __int64 v30; // rcx
  __int64 v31; // r9
  unsigned int v32; // esi
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  void (*v43)(void); // rax
  void (*v44)(void); // rax
  __int64 v45; // r8
  _ERESOURCE *v46; // rbx
  struct _GRETHREAD *v47; // rax
  bool v48; // zf
  _ERESOURCE *v49; // rbx
  struct _GRETHREAD *v50; // rax
  _ERESOURCE *v51; // rbx
  struct _GRETHREAD *v52; // rax
  _ERESOURCE *v53; // rbx
  struct _GRETHREAD *v54; // rax
  __int64 v56; // rcx
  __int64 v57; // r9
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // [rsp+20h] [rbp-30h] BYREF
  __int64 v61; // [rsp+28h] [rbp-28h] BYREF
  HSEMAPHORE v62; // [rsp+30h] [rbp-20h] BYREF
  HSEMAPHORE v63; // [rsp+38h] [rbp-18h] BYREF
  _ERESOURCE *v64[2]; // [rsp+40h] [rbp-10h] BYREF
  HSEMAPHORE v65; // [rsp+80h] [rbp+30h] BYREF
  HSEMAPHORE v66; // [rsp+88h] [rbp+38h] BYREF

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
  v65 = *(HSEMAPHORE *)a1;
  v8 = v65;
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
  v15 = *(_ERESOURCE ***)(W32GetSessionState(v12, v11, v13, v14) + 88);
  SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v63, (__int64)&v65);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v62, v15);
  SEMOBJ<7>::SEMOBJ<7>(&v61, v15);
  SEMOBJ<8>::SEMOBJ<8>(&v60, (__int64)&v65);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v66, v15);
  SEMOBJ<13>::SEMOBJ<13>((_ERESOURCE **)&v65, v15);
  if ( (int)IsGrepAcquirePublicPFTSemaphoreExSupported(v17, v16, v18, v19) < 0 )
  {
    SEMOBJ<20>::SEMOBJ<20>(v64, v15);
    v32 = DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()(v56, (__int64)a1, a2, v57);
    SEMOBJ<20>::vUnlock(v64, v58, v59);
  }
  else
  {
    v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23) + 24);
    v28 = *(void (**)(void))(v25 + 1888);
    if ( v28 )
    {
      v28();
    }
    v29 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v25, v24, v26, v27) + 24) + 1936LL);
    if ( v29 )
    {
      v29();
    }
    SEMOBJ<20>::SEMOBJ<20>(v64, v15);
    v32 = DrvUpdateDisplayModeInMdev_::_2_::_lambda_1_::operator()(v30, (__int64)a1, a2, v31);
    SEMOBJ<20>::vUnlock(v64, v33, v34);
    v40 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v36, v35, v37, v38) + 24);
    v43 = *(void (**)(void))(v40 + 1952);
    if ( v43 )
    {
      v43();
    }
    v44 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v39, v41, v42) + 24) + 1904LL);
    if ( v44 )
    {
      v44();
    }
  }
  v46 = (_ERESOURCE *)v65;
  if ( v65 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Palette", (__int64)v65, v45);
    v47 = GreGetCurrentThreadCrossSessionCheck();
    if ( v47 )
    {
      v48 = (*((_BYTE *)v47 + 21))-- == 1;
      if ( v48 )
      {
        *(_QWORD *)v47 &= ~0x2000uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v46);
  }
  v49 = (_ERESOURCE *)v66;
  if ( v66 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v66, v45);
    v50 = GreGetCurrentThreadCrossSessionCheck();
    if ( v50 )
    {
      v48 = (*((_BYTE *)v50 + 18))-- == 1;
      if ( v48 )
      {
        *(_QWORD *)v50 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v49);
  }
  if ( v60 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v60,
      v45);
  }
  if ( v61 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v61,
      v45);
  }
  v51 = (_ERESOURCE *)v62;
  if ( v62 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v62, v45);
    v52 = GreGetCurrentThreadCrossSessionCheck();
    if ( v52 )
    {
      v48 = (*((_BYTE *)v52 + 14))-- == 1;
      if ( v48 )
      {
        *(_QWORD *)v52 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v51);
  }
  v53 = (_ERESOURCE *)v63;
  if ( v63 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v63, v45);
    v54 = GreGetCurrentThreadCrossSessionCheck();
    if ( v54 )
    {
      v48 = (*((_BYTE *)v54 + 12))-- == 1;
      if ( v48 )
      {
        *(_QWORD *)v54 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v53);
  }
  return v32;
}
