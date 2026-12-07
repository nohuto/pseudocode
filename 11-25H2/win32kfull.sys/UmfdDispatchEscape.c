/*
 * XREFs of ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?FntCacheAllocate@UmfdFontCacheEntry@@SA_NPEAEIIW4FontDriverType@@@Z
 *     ?OnHostReady@UmfdHostLifeTimeManager@@SAXXZ
 *     ?UmfdEscEngComputeGlyphSet@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngCreateFile@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngGetFileChangeTime@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngGetFilePath@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngMapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscEngUnmapFontFileFD@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscFONTOBJ_pifi@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscParseFontResources@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 *     ?UmfdEscSendCompleteWaitReceive@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscXFORMOBJ_iGetXform@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 *     EngFntCacheFault
 */

void __fastcall UmfdDispatchEscape(struct tagUMFD_ESCAPE_ARGUMENT *a1)
{
  char *v2; // rcx
  int v3; // edi
  int v4; // edi
  int v5; // edi
  int v6; // edi
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // edi
  int (*v13)(struct _PATHOBJ *, struct _POINTFIX *, unsigned int); // rcx
  ULONG v14; // eax
  struct UmfdTls *v15; // rax
  PATHOBJ *v16; // rcx
  struct UmfdTls *v17; // rax
  PATHOBJ *v18; // rcx
  Gre::Base *v19; // rcx
  int v20; // ebx
  ULONG v21; // ecx
  ULONG ulFastCheckSum[4]; // [rsp+30h] [rbp-38h] BYREF
  POINTFIX ptfx[2]; // [rsp+40h] [rbp-28h]
  __int128 v24; // [rsp+50h] [rbp-18h]

  *(_OWORD *)ulFastCheckSum = 0LL;
  *(_OWORD *)&ptfx[0].x = 0LL;
  v24 = 0LL;
  if ( ((unsigned __int8)a1 & 7) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v2 = (char *)a1 + 48;
  *(_OWORD *)ulFastCheckSum = *(_OWORD *)a1;
  *(_OWORD *)&ptfx[0].x = *((_OWORD *)a1 + 1);
  v24 = *((_OWORD *)a1 + 2);
  v3 = ulFastCheckSum[0];
  if ( ulFastCheckSum[0] == 10 )
  {
    UmfdEscEngMapFontFileFD((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum, 0LL);
    goto LABEL_10;
  }
  if ( (int)ulFastCheckSum[0] > 10 )
  {
    switch ( ulFastCheckSum[0] )
    {
      case 0xBu:
        UmfdEscEngUnmapFontFileFD((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum, 0LL);
        goto LABEL_10;
      case 0xCu:
        UmfdEscEngGetFileChangeTime((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum, 0LL);
        goto LABEL_10;
      case 0xDu:
        UmfdEscEngGetFilePath((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum, 0LL);
        goto LABEL_10;
      case 0xEu:
        UmfdEscEngComputeGlyphSet((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum);
        goto LABEL_10;
      case 0xFu:
        UmfdEscEngCreateFile((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum);
        goto LABEL_10;
      case 0x10u:
        UmfdEscParseFontResources((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum, 0LL);
        goto LABEL_10;
    }
    if ( ulFastCheckSum[0] != 17 )
    {
      if ( ulFastCheckSum[0] == 18 )
      {
        UmfdHostLifeTimeManager::OnHostReady(ulFastCheckSum[0] - 18, 0LL);
      }
      else if ( ulFastCheckSum[0] == 19 )
      {
        UmfdHostLifeTimeManager::UninitializeThread(1);
      }
      goto LABEL_11;
    }
    v19 = *(Gre::Base **)(W32GetSessionState(0LL, 0LL) + 96);
    v20 = *((_DWORD *)v19 + 4902);
    v21 = (v20 != 0) | (*(_DWORD *)(*((_QWORD *)Gre::Base::Globals(v19) + 221) + 1573012LL) != 0 ? 2 : 0);
    goto LABEL_62;
  }
  if ( (int)ulFastCheckSum[0] > 5 )
  {
    if ( ulFastCheckSum[0] == 6 )
    {
      v13 = PATHOBJ_bPolyBezierTo;
LABEL_36:
      v14 = UmfdEscPATHOBJ_bCommonTo(v13, 0LL, *(struct _POINTFIX **)ptfx, ptfx[1].x);
LABEL_37:
      ulFastCheckSum[2] = v14;
      goto LABEL_11;
    }
    if ( ulFastCheckSum[0] == 7 )
    {
      v13 = PATHOBJ_bPolyLineTo;
      goto LABEL_36;
    }
    if ( ulFastCheckSum[0] != 8 )
    {
      EngFntCacheFault(ulFastCheckSum[2], ulFastCheckSum[3]);
      goto LABEL_11;
    }
    v21 = UmfdFontCacheEntry::FntCacheAllocate(*(void **)&ptfx[1], ptfx[0].x, ulFastCheckSum[3], ulFastCheckSum[2]) != 0;
LABEL_62:
    ulFastCheckSum[2] = v21;
    goto LABEL_11;
  }
  switch ( ulFastCheckSum[0] )
  {
    case 5u:
      v17 = UmfdTls::EnsureTls((__int64)v2, 0LL);
      if ( v17 )
      {
        v18 = (PATHOBJ *)*((_QWORD *)v17 + 6);
        if ( v18 )
        {
          v14 = PATHOBJ_bMoveTo(v18, ptfx[0]);
          goto LABEL_37;
        }
      }
LABEL_51:
      ulFastCheckSum[2] = 0;
      goto LABEL_11;
    case 0u:
      UmfdEscSendCompleteWaitReceive((volatile void **)ulFastCheckSum, 0LL);
LABEL_10:
      v3 = ulFastCheckSum[0];
      goto LABEL_11;
    case 1u:
      UmfdEscXFORMOBJ_iGetXform((volatile void **)ulFastCheckSum, 0LL);
      goto LABEL_10;
  }
  if ( ulFastCheckSum[0] != 2 )
  {
    if ( ulFastCheckSum[0] == 3 )
    {
      UmfdEscFONTOBJ_pifi((struct tagUMFD_ESCAPE_ARGUMENT *)ulFastCheckSum, 0LL);
      goto LABEL_10;
    }
    if ( ulFastCheckSum[0] == 4 )
    {
      v15 = UmfdTls::EnsureTls(ulFastCheckSum[0] - 3, 0LL);
      if ( v15 )
      {
        v16 = (PATHOBJ *)*((_QWORD *)v15 + 6);
        if ( v16 )
        {
          v14 = PATHOBJ_bCloseFigure(v16);
          goto LABEL_37;
        }
      }
      goto LABEL_51;
    }
  }
LABEL_11:
  if ( v3 > 8 )
  {
    v4 = v3 - 10;
    if ( !v4 )
    {
      goto LABEL_14;
    }
    v5 = v4 - 2;
    if ( !v5 )
    {
      goto LABEL_14;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      goto LABEL_14;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      goto LABEL_14;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      goto LABEL_20;
    }
LABEL_28:
    ProbeForWrite((char *)a1 + 8, 8uLL, 8u);
    *((_QWORD *)a1 + 1) = *(_QWORD *)&ulFastCheckSum[2];
    return;
  }
  if ( v3 == 8 )
  {
    goto LABEL_14;
  }
  if ( !v3 )
  {
    goto LABEL_14;
  }
  v9 = v3 - 1;
  if ( !v9 )
  {
    goto LABEL_14;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    goto LABEL_28;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_28;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_14;
  }
  v8 = v12 - 1;
  if ( !v8 )
  {
    goto LABEL_14;
  }
LABEL_20:
  if ( (unsigned int)(v8 - 1) < 2 )
  {
LABEL_14:
    ProbeForWrite((char *)a1 + 8, 4uLL, 8u);
    *((_DWORD *)a1 + 2) = ulFastCheckSum[2];
  }
}
