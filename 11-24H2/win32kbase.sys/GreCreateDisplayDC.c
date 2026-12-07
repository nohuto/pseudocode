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

__int64 __fastcall GreCreateDisplayDC(HDEV a1, unsigned int a2, int a3)
{
  char v3; // r13
  __int64 v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // al
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 SessionState; // rax
  __int64 v14; // rcx
  _QWORD *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int v24; // r14d
  void (__fastcall *v25)(struct DC **, _QWORD); // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _DC_ATTR *DcAttr; // r14
  HDEV v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rax
  unsigned int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // edx
  int v35; // edx
  BOOL v36; // ecx
  unsigned int v37; // eax
  int v38; // edx
  __int64 v39; // rdx
  _QWORD v40[2]; // [rsp+38h] [rbp-80h] BYREF
  __int64 v41; // [rsp+48h] [rbp-70h] BYREF
  char v42; // [rsp+50h] [rbp-68h]
  struct DC *v43[5]; // [rsp+58h] [rbp-60h] BYREF
  int v44; // [rsp+80h] [rbp-38h]
  HDEV v45; // [rsp+C0h] [rbp+8h] BYREF
  int v46; // [rsp+D0h] [rbp+18h]
  __int64 v47; // [rsp+D8h] [rbp+20h] BYREF

  v46 = a3;
  v45 = a1;
  v3 = a3;
  v6 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v47);
  v40[0] = a1;
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v7) + 88) + 4272LL) + 48LL);
  if ( v8 )
  {
    v9 = *(_BYTE *)(v8 + 36) == 0;
  }
  else
  {
    v9 = 0;
  }
  if ( v9 && !IsIsolatedTypeBusy<NSInstrumentation::CTypeIsolation<909312,3552>>((unsigned __int64)a1) )
  {
    GrepCaptureLiveMemoryDump(0x190u, 46LL, 0LL, 0LL, 0LL, 0);
LABEL_6:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v47,
      v10);
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState() + 28) && ((_DWORD)a1[10] & 0x20400) == 0x20400 )
  {
    goto LABEL_6;
  }
  DCMEMOBJ::DCMEMOBJ((DCMEMOBJ *)v43, a1, a2, v3 & 1);
  if ( v43[0] )
  {
    SessionState = W32GetSessionState(v12);
    PDEVOBJ::vReferencePdevFast((PDEVOBJ *)v40, *(_ERESOURCE ***)(SessionState + 88));
    *(_DWORD *)((struct HDEV__ *)v43[0] + 18) = a1[452];
    *(_DWORD *)((struct HDEV__ *)v43[0] + 19) = a1[528];
    *((_QWORD *)v43[0] + 3) = *((_QWORD *)a1 + 223);
    v14 = *((_QWORD *)a1 + 6);
    *((_QWORD *)v43[0] + 8) = v14;
    v15 = *(_QWORD **)(W32GetSessionState(v14) + 88);
    if ( a2 == 1 )
    {
      *((_QWORD *)v43[0] + 64) = 0x100000001LL;
    }
    else
    {
      if ( ((_DWORD)a1[10] & 0x20000) != 0 )
      {
        v31 = *(_QWORD *)(a1 + 425);
      }
      else
      {
        v31 = *((_QWORD *)a1 + 267);
      }
      *((_QWORD *)v43[0] + 64) = v31;
      if ( a2 )
      {
        goto LABEL_11;
      }
      v32 = *((_DWORD *)v43[0] + 9) | 0x200;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v32 = *((_DWORD *)v43[0] + 9) & 0xFFFFFDFF;
      }
      *((_DWORD *)v43[0] + 9) = v32;
      v33 = *((_DWORD *)v43[0] + 9) | 1;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v33 = *((_DWORD *)v43[0] + 9) & 0xFFFFFFFE;
      }
      *((_DWORD *)v43[0] + 9) = v33;
      v34 = *((_DWORD *)v43[0] + 9) | 0x1000;
      if ( ((_DWORD)a1[10] & 0x400) == 0 )
      {
        v34 = *((_DWORD *)v43[0] + 9) & 0xFFFFEFFF;
      }
      *((_DWORD *)v43[0] + 9) = v34;
      if ( (*((_DWORD *)a1 + 10) & 0x80u) != 0 )
      {
        goto LABEL_11;
      }
      DC::pSurface(v43[0], *((struct SURFACE **)a1 + 318));
      v35 = *((_DWORD *)v43[0] + 9);
      v36 = (v35 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)a1 + 318) + 112LL) & 0x200) != 0;
      v37 = v35 & 0xFFFF7FFF;
      v38 = v35 | 0x8000;
      if ( !v36 )
      {
        v38 = v37;
      }
      *((_DWORD *)v43[0] + 9) = v38;
    }
    *((_QWORD *)v43[0] + 8) = *v15 + 1144LL;
LABEL_11:
    if ( (unsigned int)DC::bSetDefaultRegion(v43[0]) )
    {
      if ( (int)IsXDCOBJ_vSetDefaultFontSupported(v17, v16, v18, v19) >= 0 )
      {
        v24 = (_DWORD)a1[10] & 1;
        v25 = *(void (__fastcall **)(struct DC **, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v22, v23)
                                                                      + 24)
                                                          + 1504LL);
        if ( v25 )
        {
          v25(v43, v24);
        }
      }
      DC::AcquireDcVisRgnShared(v43[0], (__int64)&v41);
      DC::vUpdate_VisRect(v43[0], *((struct REGION **)v43[0] + 142));
      if ( v42 )
      {
        CPushLock::ReleaseLock((PULONG_PTR)(v41 + 1112));
      }
      DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr();
      if ( DcAttr )
      {
        if ( a1 == *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v27, v26) + 44480) + 48LL) )
        {
          **((_DWORD **)v43[0] + 122) |= 2u;
        }
        v44 = 1;
        if ( (v3 & 2) != 0 )
        {
          *((_DWORD *)v43[0] + 9) |= 8u;
        }
        SetupDCAttributes(v43[0], DcAttr);
        v45 = (HDEV)*((_QWORD *)a1 + 4);
        v29 = v45;
        *((_QWORD *)v43[0] + 7) = 0LL;
        if ( v29
          && ((_DWORD)a1[10] & 0x20000) == 0
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)v40)
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v45) )
        {
          *((_QWORD *)v43[0] + 7) = v39;
          PDEVOBJ::vReferencePdev((PDEVOBJ *)&v45);
        }
        v6 = *(_QWORD *)v43[0];
      }
    }
    if ( v6 )
    {
      GreValidateVisrgn(v6, 1);
    }
  }
  DCMEMOBJ::~DCMEMOBJ((DCMEMOBJ *)v43);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v47,
    v30);
  return v6;
}
