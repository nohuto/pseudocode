/*
 * XREFs of GreCreateDisplayDC
 * Callers:
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     CreateCacheDC
 *     hdcOpenDCW
 *     InitUserScreen
 *     NtGdiCreateMetafileDC
 *     UserGetDesktopDC
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$IsIsolatedTypeBusy@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YA_NPEAX@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetupDCAttributes@@YAXPEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vReferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     _guard_dispatch_icall
 *     GreValidateVisrgn
 *     HmgAllocateDcAttr
 *     HmgFreeDcAttr
 *     IsXDCOBJ_vSetDefaultFontSupported
 */

__int64 __fastcall GreCreateDisplayDC(HDEV a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r13
  unsigned int v5; // r14d
  __int64 v7; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  bool v16; // al
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 SessionState; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned int v37; // r14d
  void (__fastcall *v38)(struct DC **, _QWORD); // rax
  __int64 v39; // r8
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  struct _DC_ATTR *DcAttr; // r14
  HDEV v44; // rdx
  __int64 v45; // r8
  __int64 v46; // rax
  unsigned int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // edx
  int v50; // edx
  BOOL v51; // ecx
  unsigned int v52; // eax
  int v53; // edx
  __int64 v54; // rdx
  _QWORD v55[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v56; // [rsp+48h] [rbp-70h] BYREF
  char v57; // [rsp+50h] [rbp-68h]
  struct DC *v58[5]; // [rsp+58h] [rbp-60h] BYREF
  int v59; // [rsp+80h] [rbp-38h]
  HDEV v60; // [rsp+C0h] [rbp+8h] BYREF
  int v61; // [rsp+D0h] [rbp+18h]
  __int64 v62; // [rsp+D8h] [rbp+20h] BYREF

  v61 = a3;
  v60 = a1;
  v4 = a3;
  v5 = a2;
  v7 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v62, a2, a3, a4);
  v55[0] = a1;
  v13 = *(_QWORD *)(W32GetSessionState(v9, v8, v10, v11) + 88);
  v15 = *(_QWORD *)(*(_QWORD *)(v13 + 4272) + 48LL);
  if ( v15 )
  {
    v16 = *(_BYTE *)(v15 + 36) == 0;
  }
  else
  {
    v16 = 0;
  }
  if ( v16 && !IsIsolatedTypeBusy<NSInstrumentation::CTypeIsolation<909312,3552>>((unsigned __int64)a1, v12, v13, v14) )
  {
    GrepCaptureLiveMemoryDump(0x190u, 46LL, 0LL, 0LL, 0LL, 0);
LABEL_6:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v62,
      v17);
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState() + 28) && ((_DWORD)a1[10] & 0x20400) == 0x20400 )
  {
    goto LABEL_6;
  }
  DCMEMOBJ::DCMEMOBJ((DCMEMOBJ *)v58, (__int64)a1, v5, v4 & 1);
  if ( v58[0] )
  {
    SessionState = W32GetSessionState(v20, v19, v21, v22);
    PDEVOBJ::vReferencePdevFast((PDEVOBJ *)v55, *(_ERESOURCE ***)(SessionState + 88));
    *(_DWORD *)((struct HDEV__ *)v58[0] + 18) = a1[452];
    *(_DWORD *)((struct HDEV__ *)v58[0] + 19) = a1[528];
    *((_QWORD *)v58[0] + 3) = *((_QWORD *)a1 + 223);
    v24 = *((_QWORD *)a1 + 6);
    *((_QWORD *)v58[0] + 8) = v24;
    v28 = *(_QWORD **)(W32GetSessionState(v24, v25, v26, v27) + 88);
    if ( v5 == 1 )
    {
      *((_QWORD *)v58[0] + 64) = 0x100000001LL;
    }
    else
    {
      if ( ((_DWORD)a1[10] & 0x20000) != 0 )
      {
        v46 = *(_QWORD *)(a1 + 425);
      }
      else
      {
        v46 = *((_QWORD *)a1 + 267);
      }
      *((_QWORD *)v58[0] + 64) = v46;
      if ( v5 )
      {
        goto LABEL_11;
      }
      v47 = *((_DWORD *)v58[0] + 9) | 0x200;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v47 = *((_DWORD *)v58[0] + 9) & 0xFFFFFDFF;
      }
      *((_DWORD *)v58[0] + 9) = v47;
      v48 = *((_DWORD *)v58[0] + 9) | 1;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v48 = *((_DWORD *)v58[0] + 9) & 0xFFFFFFFE;
      }
      *((_DWORD *)v58[0] + 9) = v48;
      v49 = *((_DWORD *)v58[0] + 9) | 0x1000;
      if ( ((_DWORD)a1[10] & 0x400) == 0 )
      {
        v49 = *((_DWORD *)v58[0] + 9) & 0xFFFFEFFF;
      }
      *((_DWORD *)v58[0] + 9) = v49;
      if ( (*((_DWORD *)a1 + 10) & 0x80u) != 0 )
      {
        goto LABEL_11;
      }
      DC::pSurface(v58[0], *((struct SURFACE **)a1 + 318));
      v50 = *((_DWORD *)v58[0] + 9);
      v51 = (v50 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)a1 + 318) + 112LL) & 0x200) != 0;
      v52 = v50 & 0xFFFF7FFF;
      v53 = v50 | 0x8000;
      if ( !v51 )
      {
        v53 = v52;
      }
      *((_DWORD *)v58[0] + 9) = v53;
    }
    *((_QWORD *)v58[0] + 8) = *v28 + 1144LL;
LABEL_11:
    if ( (unsigned int)DC::bSetDefaultRegion(v58[0]) )
    {
      if ( (int)IsXDCOBJ_vSetDefaultFontSupported(v30, v29, v31, v32) >= 0 )
      {
        v37 = (_DWORD)a1[10] & 1;
        v38 = *(void (__fastcall **)(struct DC **, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34, v33, v35, v36)
                                                                      + 24)
                                                          + 1504LL);
        if ( v38 )
        {
          v38(v58, v37);
        }
      }
      DC::AcquireDcVisRgnShared(v58[0], (__int64)&v56);
      DC::vUpdate_VisRect(v58[0], *((struct REGION **)v58[0] + 142), v39, v40);
      if ( v57 )
      {
        CPushLock::ReleaseLock((PULONG_PTR)(v56 + 1112));
      }
      DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
      if ( DcAttr )
      {
        if ( a1 == *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v42, v41) + 44480) + 48LL) )
        {
          **((_DWORD **)v58[0] + 122) |= 2u;
        }
        v59 = 1;
        if ( (v4 & 2) != 0 )
        {
          *((_DWORD *)v58[0] + 9) |= 8u;
        }
        SetupDCAttributes(v58[0], DcAttr);
        v60 = (HDEV)*((_QWORD *)a1 + 4);
        v44 = v60;
        *((_QWORD *)v58[0] + 7) = 0LL;
        if ( v44
          && ((_DWORD)a1[10] & 0x20000) == 0
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)v55)
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v60) )
        {
          *((_QWORD *)v58[0] + 7) = v54;
          PDEVOBJ::vReferencePdev((PDEVOBJ *)&v60, v54, v31, v32);
        }
        v7 = *(_QWORD *)v58[0];
      }
    }
    if ( v7 )
    {
      GreValidateVisrgn(v7, 1, v31, v32);
    }
  }
  DCMEMOBJ::~DCMEMOBJ((DCMEMOBJ *)v58);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v62,
    v45);
  return v7;
}
