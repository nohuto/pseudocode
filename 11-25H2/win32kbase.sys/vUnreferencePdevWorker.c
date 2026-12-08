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
  __int64 v11; // rdx
  __int64 v12; // rcx
  int (*v13)(void); // rax
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  char *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  HDEV v34; // r14
  void (__fastcall *v35)(HDEV, __int64); // rax
  struct _BASEOBJECT *v36; // rcx
  struct _BASEOBJECT *v37; // rcx
  _ERESOURCE *v38; // rcx
  char *v39; // rcx
  HDEV v40; // rdi
  void (__fastcall *v41)(HDEV); // rax
  __int64 i; // rdi
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  HDEV v46; // [rsp+50h] [rbp+30h] BYREF
  __int64 v47; // [rsp+58h] [rbp+38h] BYREF

  v4 = *(HDEV *)a1;
  v6 = *(_DWORD *)(a1 + 8);
  v46 = v4;
  v7 = (_DWORD)v4[10] & 0x8000;
  v8 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v12 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9) + 24);
  v13 = *(int (**)(void))(v12 + 1816);
  if ( v13 && v13() >= 0 )
  {
    v34 = v46;
    v11 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11) + 24);
    v35 = *(void (__fastcall **)(HDEV, __int64))(v11 + 1824);
    if ( v35 )
    {
      v35(v34, a1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 8) = 0;
  }
  v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11) + 24) + 1848LL);
  if ( v14 )
  {
    if ( v14() >= 0 )
    {
      v40 = v46;
      v15 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v18, v15) + 24);
      v41 = *(void (__fastcall **)(HDEV))(v15 + 1856);
      if ( v41 )
      {
        v41(v40);
      }
    }
  }
  v19 = (char *)*((_QWORD *)v4 + 323);
  if ( v19 )
  {
    GreDeleteFastMutex(v19);
  }
  if ( ((_DWORD)v46[10] & 0x80000) == 0 )
  {
    v20 = *((_QWORD *)v4 + 179);
    if ( v20 != *(_QWORD *)(*(_QWORD *)(v8 + 3008) + 104LL) )
    {
      bDeleteFont(v20, 1LL, v16, v17);
    }
    v21 = *((_QWORD *)v4 + 180);
    if ( v21 != *(_QWORD *)(*(_QWORD *)(v8 + 3008) + 104LL) )
    {
      bDeleteFont(v21, 1LL, v16, v17);
    }
    v22 = *((_QWORD *)v4 + 181);
    if ( v22 != *(_QWORD *)(*(_QWORD *)(v8 + 3008) + 128LL) )
    {
      bDeleteFont(v22, 1LL, v16, v17);
    }
    if ( ((_DWORD)v4[10] & 1) != 0 )
    {
      for ( i = 1456LL; i < 1504; i += 8LL )
      {
        bDeleteSurface(*(_QWORD *)((char *)v4 + i));
      }
    }
  }
  LOBYTE(v15) = 1;
  PDEVOBJ::vDisableSurface((PDEVOBJ *)&v46, v15, v16, v17);
  if ( *((_QWORD *)v4 + 189) && (int)IsPDEVOBJ_bDisableHalftoneSupported(v24, v23, v25, v26) >= 0 )
  {
    PDEVOBJ_bDisableHalftoneWrap((__int64)&v46, v43, v44, v45);
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)&v46);
  EBRUSHOBJ::vDelete((EBRUSHOBJ *)(v46 + 390));
  if ( ((_DWORD)v46[10] & 0x80000) == 0 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)(W32GetSessionState(v28, v27, v29, v30) + 88) + 3032LL) )
    {
      v36 = (struct _BASEOBJECT *)*((_QWORD *)v4 + 224);
      if ( v36 )
      {
        HmgDecrementShareReferenceCountEx(v36, 0LL);
      }
      v37 = (struct _BASEOBJECT *)*((_QWORD *)v4 + 225);
      if ( v37 )
      {
        HmgDecrementShareReferenceCountEx(v37, 0LL);
      }
      v47 = *((_QWORD *)v4 + 225);
      if ( v47 )
      {
        XEPALOBJ::bDeletePalette((XEPALOBJ *)&v47, 0LL, v29, v30);
      }
    }
    v31 = *((_QWORD *)v46 + 335);
    if ( *((_QWORD *)v46 + 337) != v31 && (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v46) && v6 )
    {
      (*((void (__fastcall **)(_QWORD))v46 + 337))(*((_QWORD *)v46 + 223));
    }
    if ( v7 )
    {
      if ( (int)IsUMPD_ldevUnloadImageSupported(v31, v27, v29, v30) >= 0 )
      {
        UMPD_ldevUnloadImageWrap(*((_QWORD *)v4 + 222), v27, v29, v30);
      }
    }
    else
    {
      v39 = (char *)*((_QWORD *)v4 + 222);
      if ( v39 )
      {
        ldevUnloadImage(v39, v27, v29, v30);
      }
    }
  }
  if ( ((_DWORD)v4[10] & 0x10000) == 0 )
  {
    v38 = (_ERESOURCE *)*((_QWORD *)v4 + 6);
    if ( v38 )
    {
      GreDeleteSemaphore(v38, v27, v29, v30);
    }
  }
  if ( ((_DWORD)v4[10] & 1) != 0 )
  {
    GreDeleteSemaphore(*((PERESOURCE *)v4 + 7), v27, v29, v30);
  }
  vMarkSurfacesWithHDEV(v46, v27, v29, v30);
  PDEV::Free((struct PDEV *)v4, v7, v32, v33);
}
