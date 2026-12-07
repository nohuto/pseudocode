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
  __int64 v2; // rcx
  __int64 SessionState; // rax
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r8
  HDEV v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  int (*v13)(void); // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  int (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  _ERESOURCE **v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // r8
  _ERESOURCE *v31; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v32[16]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v33[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v34[176]; // [rsp+80h] [rbp-80h] BYREF
  HDEV v35; // [rsp+140h] [rbp+40h] BYREF
  char *v36; // [rsp+150h] [rbp+50h] BYREF
  _ERESOURCE *v37; // [rsp+158h] [rbp+58h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, 1LL);
  WdLogGlobalForLineNumber = 21405;
  SessionState = W32GetSessionState(v2);
  v36 = a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(SessionState + 88);
  SPRITELOCK::SPRITELOCK((SPRITELOCK *)v32, (struct PDEVOBJ *)&v36);
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v35, a1);
  v7 = v35;
  if ( v35 )
  {
    v10 = PALLOCMEM(0x850uLL, 1886221383LL, v6);
    if ( v10 )
    {
      v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v11, v12) + 24);
      v13 = *(int (**)(void))(v9 + 912);
      if ( v13 )
      {
        if ( v13() >= 0 && (unsigned int)bSpEnableSprites((__int64)v7, v14, v15, v16) )
        {
          v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v17, v18, v19) + 24) + 928LL);
          if ( v20 && v20() >= 0 )
          {
            vEnableSynchronize((__int64)v7, v21, v22, v23);
          }
          *(_QWORD *)(v10 + 976) = v10 + 544;
          *(_DWORD *)(v10 + 728) = 0;
          *(_DWORD *)(*(_QWORD *)(v10 + 976) + 176LL) = 0xFFFFFF;
          *(_DWORD *)(v10 + 120) = 0;
          *(_QWORD *)(*(_QWORD *)(v10 + 976) + 248LL) = 0LL;
          v24 = HmgShareLockCheck(*(_QWORD *)(v5 + 56), 16);
          HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v33, v24);
          *((_QWORD *)v7 + 199) = 0LL;
          *((_QWORD *)v7 + 196) = 0LL;
          *((_DWORD *)v7 + 394) = 0;
          EBRUSHOBJ::vInitBrush(
            (unsigned int *)v7 + 390,
            v10,
            v33[0],
            *(_QWORD *)(v5 + 3768),
            *(_QWORD *)(*((_QWORD *)v7 + 318) + 128LL),
            *((_QWORD *)v7 + 318),
            1u);
          SEMOBJ<19>::SEMOBJ<19>(&v37, (_ERESOURCE **)v5);
          --*((_DWORD *)a1 + 3);
          SEMOBJ<19>::vUnlock(&v37, v25, v26);
          PDEVOBJ::vUnreferencePdev((HDEV *)&v36);
          PDEVOBJ::bDisabled((PDEVOBJ *)&v35, *((_DWORD *)a1 + 10) & 0x400);
          v4 = (__int64)v7;
          HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v33);
          goto LABEL_11;
        }
      }
    }
    v27 = *(_ERESOURCE ***)(W32GetSessionState(v9) + 88);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v34, (struct PDEVOBJ *)&v35);
    SEMOBJ<19>::SEMOBJ<19>(&v31, v27);
    *((_QWORD *)v7 + 318) = 0LL;
    SEMOBJ<19>::vUnlock(&v31, v28, v29);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v34);
    PDEVOBJ::vUnreferencePdev(&v35);
    v4 = 0LL;
    if ( v10 )
    {
LABEL_11:
      GreDeleteFastMutex((char *)v10);
    }
  }
  WdLogSingleEntry1(5LL, v4);
  WdLogGlobalForLineNumber = 21509;
  SPRITELOCK::~SPRITELOCK((SPRITELOCK *)v32);
  return v4;
}
