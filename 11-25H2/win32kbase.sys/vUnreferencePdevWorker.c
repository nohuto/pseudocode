/*
 * XREFs of vUnreferencePdevWorker
 * Callers:
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?vDelete@EBRUSHOBJ@@QEAAXXZ
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 *     ?vMarkSurfacesWithHDEV@@YAXPEAUHDEV__@@@Z
 *     _guard_dispatch_icall
 *     bDeleteFont
 *     bDeleteSurface
 *     GreDeleteFastMutex
 *     GreDeleteSemaphore
 *     HmgDecrementShareReferenceCountEx
 *     IsPDEVOBJ_bDisableHalftoneSupported
 *     IsUMPD_ldevUnloadImageSupported
 *     ldevUnloadImage
 *     PDEVOBJ_bDisableHalftoneWrap
 *     UMPD_ldevUnloadImageWrap
 */

void __fastcall vUnreferencePdevWorker(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HDEV v4; // rbx
  int v6; // r12d
  unsigned int v7; // r15d
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int (*v17)(void); // rax
  int (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  char *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  HDEV v38; // r14
  void (__fastcall *v39)(HDEV, __int64); // rax
  struct _BASEOBJECT *v40; // rcx
  struct _BASEOBJECT *v41; // rcx
  _ERESOURCE *v42; // rcx
  char *v43; // rcx
  HDEV v44; // rdi
  void (__fastcall *v45)(HDEV); // rax
  __int64 i; // rdi
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  HDEV v50; // [rsp+50h] [rbp+30h] BYREF
  __int64 v51; // [rsp+58h] [rbp+38h] BYREF

  v4 = *(HDEV *)a1;
  v6 = *(_DWORD *)(a1 + 8);
  v50 = v4;
  v7 = (_DWORD)v4[10] & 0x8000;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12) + 24);
  v17 = *(int (**)(void))(v14 + 1816);
  if ( v17 && v17() >= 0 )
  {
    v38 = v50;
    v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 24);
    v39 = *(void (__fastcall **)(HDEV, __int64))(v13 + 1824);
    if ( v39 )
    {
      v39(v38, a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 0;
  }
  v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v15, v16) + 24) + 1848LL);
  if ( v18 )
  {
    if ( v18() >= 0 )
    {
      v44 = v50;
      v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v19, v20, v21) + 24);
      v45 = *(void (__fastcall **)(HDEV))(v19 + 1856);
      if ( v45 )
      {
        v45(v44);
      }
    }
  }
  v23 = (char *)*((_QWORD *)v4 + 323);
  if ( v23 )
  {
    GreDeleteFastMutex(v23);
  }
  if ( ((_DWORD)v50[10] & 0x80000) == 0 )
  {
    v24 = *((_QWORD *)v4 + 179);
    if ( v24 != *(_QWORD *)(*(_QWORD *)(v8 + 3008) + 104LL) )
    {
      bDeleteFont(v24, 1LL, v20, v21);
    }
    v25 = *((_QWORD *)v4 + 180);
    if ( v25 != *(_QWORD *)(*(_QWORD *)(v8 + 3008) + 104LL) )
    {
      bDeleteFont(v25, 1LL, v20, v21);
    }
    v26 = *((_QWORD *)v4 + 181);
    if ( v26 != *(_QWORD *)(*(_QWORD *)(v8 + 3008) + 128LL) )
    {
      bDeleteFont(v26, 1LL, v20, v21);
    }
    if ( ((_DWORD)v4[10] & 1) != 0 )
    {
      for ( i = 1456LL; i < 1504; i += 8LL )
      {
        bDeleteSurface(*(_QWORD *)((char *)v4 + i));
      }
    }
  }
  LOBYTE(v19) = 1;
  PDEVOBJ::vDisableSurface((PDEVOBJ *)&v50, v19, v20, v21);
  if ( *((_QWORD *)v4 + 189) && (int)IsPDEVOBJ_bDisableHalftoneSupported(v28, v27, v29, v30) >= 0 )
  {
    PDEVOBJ_bDisableHalftoneWrap((__int64)&v50, v47, v48, v49);
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)&v50);
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(v50 + 390));
  if ( ((_DWORD)v50[10] & 0x80000) == 0 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v32, v31, v33, v34) + 88) + 3032LL) )
    {
      v40 = (struct _BASEOBJECT *)*((_QWORD *)v4 + 224);
      if ( v40 )
      {
        HmgDecrementShareReferenceCountEx(v40, 0LL);
      }
      v41 = (struct _BASEOBJECT *)*((_QWORD *)v4 + 225);
      if ( v41 )
      {
        HmgDecrementShareReferenceCountEx(v41, 0LL);
      }
      v51 = *((_QWORD *)v4 + 225);
      if ( v51 )
      {
        XEPALOBJ::bDeletePalette((XEPALOBJ *)&v51, 0LL, v33, v34);
      }
    }
    v35 = *((_QWORD *)v50 + 335);
    if ( *((_QWORD *)v50 + 337) != v35 && (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v50) && v6 )
    {
      (*((void (__fastcall **)(_QWORD))v50 + 337))(*((_QWORD *)v50 + 223));
    }
    if ( v7 )
    {
      if ( (int)IsUMPD_ldevUnloadImageSupported(v35, v31, v33, v34) >= 0 )
      {
        UMPD_ldevUnloadImageWrap(*((_QWORD *)v4 + 222), v31, v33, v34);
      }
    }
    else
    {
      v43 = (char *)*((_QWORD *)v4 + 222);
      if ( v43 )
      {
        ldevUnloadImage(v43, v31, v33, v34);
      }
    }
  }
  if ( ((_DWORD)v4[10] & 0x10000) == 0 )
  {
    v42 = (_ERESOURCE *)*((_QWORD *)v4 + 6);
    if ( v42 )
    {
      GreDeleteSemaphore(v42, v31, v33, v34);
    }
  }
  if ( ((_DWORD)v4[10] & 1) != 0 )
  {
    GreDeleteSemaphore(*((PERESOURCE *)v4 + 7), v31, v33, v34);
  }
  vMarkSurfacesWithHDEV(v50, v31, v33, v34);
  PDEV::Free((struct PDEV *)v4, v7, v36, v37);
}
