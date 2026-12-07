/*
 * XREFs of ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??0?$HmgShareLockResult@VBRUSH@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ??0SPRITELOCK@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1?$HmgShareLockResult@VBRUSH@@@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SPRITELOCK@@QEAA@XZ
 *     ?bDisabled@PDEVOBJ@@QEAAHH@Z
 *     ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     bSpEnableSprites
 *     GreDeleteFastMutex
 *     HmgShareLockCheck
 *     PALLOCMEM
 *     vEnableSynchronize
 */

__int64 __fastcall DrvCreateCloneHDEV(char *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 SessionState; // rax
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  HDEV v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // r8
  __int64 v17; // r9
  int (*v18)(void); // rax
  int (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  _ERESOURCE **v32; // rdi
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  _ERESOURCE *v47; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v48[16]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v49[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v50[176]; // [rsp+80h] [rbp-80h] BYREF
  HDEV v51; // [rsp+140h] [rbp+40h] BYREF
  char *v52; // [rsp+150h] [rbp+50h] BYREF
  _ERESOURCE *v53; // [rsp+158h] [rbp+58h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, 1LL);
  WdLogGlobalForLineNumber = 21405;
  SessionState = W32GetSessionState(v3, v2, v4, v5);
  v52 = a1;
  v7 = 0LL;
  v8 = *(_QWORD *)(SessionState + 88);
  SPRITELOCK::SPRITELOCK((SPRITELOCK *)v48, (struct PDEVOBJ *)&v52);
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v51, a1, v9, v10);
  v12 = v51;
  if ( v51 )
  {
    v15 = PALLOCMEM(0x850uLL, 1886221383LL, v11);
    if ( v15 )
    {
      v14 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v16, v17) + 24);
      v18 = *(int (**)(void))(v14 + 912);
      if ( v18 )
      {
        if ( v18() >= 0 && (unsigned int)bSpEnableSprites((__int64)v12, v13, v16, v17) )
        {
          v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v13, v16, v17) + 24) + 928LL);
          if ( v19 && v19() >= 0 )
          {
            vEnableSynchronize((__int64)v12, v20, v21, v22);
          }
          LOBYTE(v20) = 16;
          *(_QWORD *)(v15 + 976) = v15 + 544;
          *(_DWORD *)(v15 + 728) = 0;
          *(_DWORD *)(*(_QWORD *)(v15 + 976) + 176LL) = 0xFFFFFF;
          *(_DWORD *)(v15 + 120) = 0;
          *(_QWORD *)(*(_QWORD *)(v15 + 976) + 248LL) = 0LL;
          v23 = HmgShareLockCheck(*(_QWORD *)(v8 + 56), v20, v21, v22);
          HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v49, v23);
          *((_QWORD *)v12 + 199) = 0LL;
          *((_QWORD *)v12 + 196) = 0LL;
          *((_DWORD *)v12 + 394) = 0;
          EBRUSHOBJ::vInitBrush(
            (unsigned int *)v12 + 390,
            v15,
            v49[0],
            *(_QWORD *)(v8 + 3768),
            *(_QWORD *)(*((_QWORD *)v12 + 318) + 128LL),
            *((_QWORD *)v12 + 318),
            1u);
          SEMOBJ<19>::SEMOBJ<19>(&v53, (_ERESOURCE **)v8);
          --*((_DWORD *)a1 + 3);
          SEMOBJ<19>::vUnlock(&v53, v24, v25);
          PDEVOBJ::vUnreferencePdev((HDEV *)&v52, v26, v27, v28);
          PDEVOBJ::bDisabled((PDEVOBJ *)&v51, *((_DWORD *)a1 + 10) & 0x400);
          v7 = (__int64)v12;
          HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v49, v29, v30, v31);
          goto LABEL_11;
        }
      }
    }
    v32 = *(_ERESOURCE ***)(W32GetSessionState(v14, v13, v16, v17) + 88);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v50, (struct PDEVOBJ *)&v51, v33, v34);
    SEMOBJ<19>::SEMOBJ<19>(&v47, v32);
    *((_QWORD *)v12 + 318) = 0LL;
    SEMOBJ<19>::vUnlock(&v47, v35, v36);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v50, v37, v38, v39);
    PDEVOBJ::vUnreferencePdev(&v51, v40, v41, v42);
    v7 = 0LL;
    if ( v15 )
    {
LABEL_11:
      GreDeleteFastMutex((char *)v15);
    }
  }
  WdLogSingleEntry1(5LL, v7);
  WdLogGlobalForLineNumber = 21509;
  SPRITELOCK::~SPRITELOCK((SPRITELOCK *)v48, v43, v44, v45);
  return v7;
}
