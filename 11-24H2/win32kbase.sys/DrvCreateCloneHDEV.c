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
  __int64 v8; // rcx
  __int64 v9; // rsi
  int (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int (*v14)(void); // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  _ERESOURCE **v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  _ERESOURCE *v25; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v26[16]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v27[5]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v28[176]; // [rsp+80h] [rbp-80h] BYREF
  HDEV v29; // [rsp+140h] [rbp+40h] BYREF
  char *v30; // [rsp+150h] [rbp+50h] BYREF
  _ERESOURCE *v31; // [rsp+158h] [rbp+58h] BYREF

  WdLogSingleEntry2(4LL, (__int64)a1, 1LL);
  WdLogGlobalForLineNumber = 21405;
  SessionState = W32GetSessionState(v2);
  v30 = a1;
  v4 = 0LL;
  v5 = *(_QWORD *)(SessionState + 88);
  SPRITELOCK::SPRITELOCK((SPRITELOCK *)v26, (struct PDEVOBJ *)&v30);
  PDEVOBJ::PDEVOBJ((PDEVOBJ *)&v29, a1);
  v7 = v29;
  if ( v29 )
  {
    v9 = PALLOCMEM(0x850uLL, 1886221383LL, v6);
    if ( v9 )
    {
      v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24);
      v10 = *(int (**)(void))(v8 + 912);
      if ( v10 )
      {
        if ( v10() >= 0 && (unsigned int)bSpEnableSprites((__int64)v7, v11, v12, v13) )
        {
          v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8) + 24) + 928LL);
          if ( v14 && v14() >= 0 )
          {
            vEnableSynchronize((__int64)v7, v15, v16, v17);
          }
          *(_QWORD *)(v9 + 976) = v9 + 544;
          *(_DWORD *)(v9 + 728) = 0;
          *(_DWORD *)(*(_QWORD *)(v9 + 976) + 176LL) = 0xFFFFFF;
          *(_DWORD *)(v9 + 120) = 0;
          *(_QWORD *)(*(_QWORD *)(v9 + 976) + 248LL) = 0LL;
          v18 = HmgShareLockCheck(*(_QWORD *)(v5 + 56), 16);
          HmgShareLockResult<BRUSH>::HmgShareLockResult<BRUSH>((__int64)v27, v18);
          *((_QWORD *)v7 + 199) = 0LL;
          *((_QWORD *)v7 + 196) = 0LL;
          *((_DWORD *)v7 + 394) = 0;
          EBRUSHOBJ::vInitBrush(
            (unsigned int *)v7 + 390,
            v9,
            v27[0],
            *(_QWORD *)(v5 + 3768),
            *(_QWORD *)(*((_QWORD *)v7 + 318) + 128LL),
            *((_QWORD *)v7 + 318),
            1u);
          SEMOBJ<19>::SEMOBJ<19>(&v31, (_ERESOURCE **)v5);
          --*((_DWORD *)a1 + 3);
          SEMOBJ<19>::vUnlock(&v31, v19, v20);
          PDEVOBJ::vUnreferencePdev((HDEV *)&v30);
          PDEVOBJ::bDisabled((PDEVOBJ *)&v29, *((_DWORD *)a1 + 10) & 0x400);
          v4 = (__int64)v7;
          HmgShareLockResult<BRUSH>::~HmgShareLockResult<BRUSH>((__int64)v27);
          goto LABEL_11;
        }
      }
    }
    v21 = *(_ERESOURCE ***)(W32GetSessionState(v8) + 88);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v28, (struct PDEVOBJ *)&v29);
    SEMOBJ<19>::SEMOBJ<19>(&v25, v21);
    *((_QWORD *)v7 + 318) = 0LL;
    SEMOBJ<19>::vUnlock(&v25, v22, v23);
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v28);
    PDEVOBJ::vUnreferencePdev(&v29);
    v4 = 0LL;
    if ( v9 )
    {
LABEL_11:
      GreDeleteFastMutex((char *)v9);
    }
  }
  WdLogSingleEntry1(5LL, v4);
  WdLogGlobalForLineNumber = 21509;
  SPRITELOCK::~SPRITELOCK((SPRITELOCK *)v26);
  return v4;
}
