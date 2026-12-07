/*
 * XREFs of GreExtGetObjectW
 * Callers:
 *     ?_SetCursorIconDataEx@@YA_NPEAUtagCURSOR@@PEAU_UNICODE_STRING@@1PEAUtagCURSORDATA@@KI@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     ?GetTelemetryInfo@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     ?SendMITCursorShape@CursorApiRouter@@AEAA_NPEAU_CURSINFO@@W4_MIT_CURSOR_SHAPEINFO_TRAITS@@I@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     CreateCompatiblePublicDC
 *     CreateFontFromUserProfile
 *     CreateScaledFont
 *     EraseBitmap
 *     GetScaledLogFontForDpi
 *     GetWindowNCMetrics
 *     NtGdiExtGetObjectW
 *     RecreateRedirectionBitmap
 *     UserSetAltScaleFont
 *     xxxCreateCaret
 *     xxxDrawState
 *     xxxRealDrawMenuItem
 *     xxxSetNCFonts
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VOPTAPIDCOBJ@@@@QEAA@XZ
 *     ?cjGetBrushOrPen@@YAJPEAXH0@Z
 *     ?cjGetLogicalColorSpace@@YAHPEAXH0@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall GreExtGetObjectW(Gre::Base *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // r12
  unsigned int v6; // esi
  __int64 v7; // rdx
  _DWORD *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  int *v17; // rbx
  __int64 v18; // r14
  unsigned int v19; // ecx
  unsigned __int64 v20; // rcx
  struct Gre::Base::SESSION_GLOBALS *v21; // rax
  int DIBits; // ebx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // eax
  int v26; // r15d
  _QWORD *HDEV; // rax
  __int64 v28; // rdx
  int v29; // r15d
  int v30; // r15d
  __int64 v31; // rcx
  struct Gre::Base::SESSION_GLOBALS *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35[3]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v36[40]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD *v37; // [rsp+98h] [rbp-70h]
  struct Gre::Base::SESSION_GLOBALS *v38; // [rsp+A8h] [rbp-60h] BYREF
  int v39; // [rsp+B0h] [rbp-58h]
  struct Gre::Base::SESSION_GLOBALS *v40; // [rsp+B8h] [rbp-50h]
  __int64 v41; // [rsp+C0h] [rbp-48h]
  int v42; // [rsp+C8h] [rbp-40h]
  _OWORD v43[2]; // [rsp+D0h] [rbp-38h] BYREF
  _OWORD v44[2]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v45; // [rsp+110h] [rbp+8h]
  __int16 v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+158h] [rbp+50h] BYREF

  v4 = (int)a2;
  v6 = 0;
  if ( (((unsigned int)a1 >> 16) & 0x1F) != 5 )
  {
    if ( (((unsigned int)a1 >> 16) & 0x1F) == 8 )
    {
      v6 = 2;
      if ( a3 )
      {
        if ( (int)a2 < 2 )
        {
          return 0;
        }
        else
        {
          v32 = Gre::Base::Globals(a1);
          SEMOBJ<13>::SEMOBJ<13>(&v47, v32);
          LOBYTE(v33) = 8;
          v34 = HmgShareLockCheck((__int64)a1, v33);
          if ( v34 )
          {
            *(_WORD *)a3 = *(_WORD *)(v34 + 28);
            DEC_SHARE_REF_CNT(v34);
          }
          else
          {
            v6 = 0;
          }
          SEMOBJ<13>::vUnlock(&v47);
        }
      }
      return v6;
    }
    if ( (((unsigned int)a1 >> 16) & 0x1F) == 9 )
    {
      return (unsigned int)cjGetLogicalColorSpace((__int64)a1, a2, (char *)a3);
    }
    if ( (((unsigned int)a1 >> 16) & 0x1F) != 0xA )
    {
      if ( (((unsigned int)a1 >> 16) & 0x1F) != 0x10 )
      {
        return v6;
      }
      return (unsigned int)cjGetBrushOrPen((__int64)a1, a2, (_DWORD *)a3);
    }
    LOBYTE(a2) = 10;
    v14 = HmgShareLock((__int64)a1, a2);
    v15 = v14 + 24;
    v16 = -v14;
    v17 = (int *)(v15 & -(__int64)(v16 != 0));
    if ( !v17 )
    {
      v18 = 0LL;
LABEL_23:
      if ( v17 )
      {
        if ( a3 )
        {
          v19 = v4;
          if ( v4 >= (unsigned int)v17[62] )
          {
            v19 = v17[62];
          }
          v6 = v19;
          memmove((void *)a3, v17 + 63, v19);
        }
        else
        {
          v6 = v17[62];
        }
      }
      if ( v18 )
      {
        DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v18);
      }
      return v6;
    }
    v18 = (__int64)(v17 - 6);
    if ( (*(_BYTE *)((v15 & -(__int64)(v16 != 0)) + 4) & 1) == 0 )
    {
      goto LABEL_23;
    }
    v26 = *v17;
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)(v17 - 6));
    v18 = 0LL;
    HDEV = (_QWORD *)UserGetHDEV();
    if ( !HDEV )
    {
      goto LABEL_23;
    }
    v29 = v26 - 4;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( v30 )
      {
        if ( v30 != 1 )
        {
LABEL_52:
          v17 = (int *)((v18 + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)v18 >> 64));
          goto LABEL_23;
        }
        v31 = HDEV[181];
      }
      else
      {
        v31 = HDEV[180];
      }
    }
    else
    {
      v31 = HDEV[179];
    }
    if ( v31 )
    {
      LOBYTE(v28) = 10;
      v18 = HmgShareLock(v31, v28);
    }
    goto LABEL_52;
  }
  if ( !a3 )
  {
    return 32;
  }
  if ( (int)a2 >= 32 )
  {
    memset(&v36[8], 0, 32);
    PushThreadGuardedObject(
      (__int64)&v36[8],
      (__int64)&v36[8],
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v7) = 5;
    v8 = (_DWORD *)HmgShareLockCheck((__int64)a1, v7);
    v37 = v8;
    v9 = (__int64)v8;
    if ( !v8 || (v8[28] & 0x4100000) == 0 )
    {
      goto LABEL_11;
    }
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = v8[14];
    *(_DWORD *)(a3 + 8) = v8[15];
    if ( (v8[29] & 0x800) != 0 )
    {
      *(_DWORD *)(a3 + 4) = v8[167];
      *(_DWORD *)(a3 + 8) = v8[168];
    }
    v10 = (unsigned __int16)gaulConvert[2 * v8[24]];
    *(_WORD *)(a3 + 18) = v10;
    v6 = 32;
    v11 = v10 * (int)v8[14];
    *(_WORD *)(a3 + 16) = 1;
    *(_QWORD *)(a3 + 24) = 0LL;
    *(_DWORD *)(a3 + 12) = ((unsigned __int64)(v11 + 15) >> 3) & 0xFFFFFFFE;
    if ( (*(_WORD *)(v9 + 100) || !*(_QWORD *)(v9 + 192)) && (*(_DWORD *)(v9 + 112) & 0x100000) == 0 )
    {
      goto LABEL_11;
    }
    v20 = *(_QWORD *)(v9 + 72);
    if ( v20 < 0x10000 || v20 > (unsigned __int64)MmHighestUserAddress )
    {
      v20 = 0LL;
    }
    *(_QWORD *)(a3 + 24) = v20;
    *(_DWORD *)(a3 + 12) = ((unsigned __int64)(v10 * *(int *)(v9 + 56) + 31) >> 3) & 0xFFFFFFFC;
    if ( (unsigned int)v4 < 0x68 )
    {
      goto LABEL_11;
    }
    v35[0] = 0LL;
    *(_DWORD *)(a3 + 32) = 40;
    *(_WORD *)(a3 + 46) = 0;
    *(_WORD *)v36 = 0;
    v35[1] = 0LL;
    v35[2] = 0LL;
    v21 = Gre::Base::Globals(0LL);
    v41 = 0LL;
    v40 = v21;
    v38 = 0LL;
    v39 = 0;
    v42 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v43);
    UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>::UnexpectedThreadTerminationHandler<OPTAPIDCOBJ>(v44);
    v46 = 1;
    v45 = 0LL;
    DIBits = GrepGetDIBits(&v38, (__int64)a1, 0LL, 0, (__int64)v35, (unsigned int *)(a3 + 32), 0, 0, 0x68u);
    if ( (_BYTE)v46 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v38);
    }
    v38 = 0LL;
    PopThreadGuardedObject((__int64)v44);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v38);
    PopThreadGuardedObject((__int64)v43);
    v9 = (__int64)v37;
    if ( DIBits )
    {
      v6 = 104;
      if ( (v37[28] & 0x100000) != 0 )
      {
        *(_DWORD *)(a3 + 52) = 0;
      }
    }
    v23 = *(_QWORD *)(v9 + 128);
    if ( v23 )
    {
      v24 = *(_DWORD *)(v23 + 24);
      if ( (v24 & 2) != 0 )
      {
        *(_DWORD *)(a3 + 72) = **(_DWORD **)(v23 + 112);
        *(_DWORD *)(a3 + 76) = *(_DWORD *)(*(_QWORD *)(v23 + 112) + 4LL);
        v25 = *(_DWORD *)(*(_QWORD *)(v23 + 112) + 8LL);
LABEL_42:
        *(_DWORD *)(a3 + 80) = v25;
        *(_QWORD *)(a3 + 88) = *(_QWORD *)(v9 + 184);
        *(_DWORD *)(a3 + 96) = *(_DWORD *)(v9 + 212);
LABEL_11:
        if ( v9 )
        {
          DEC_SHARE_REF_CNT(v9);
        }
        PopThreadGuardedObject((__int64)&v36[8]);
        return v6;
      }
      if ( (v24 & 8) != 0 )
      {
        *(_DWORD *)(a3 + 48) = 0;
      }
    }
    *(_QWORD *)(a3 + 72) = 0LL;
    v25 = 0;
    goto LABEL_42;
  }
  return v6;
}
