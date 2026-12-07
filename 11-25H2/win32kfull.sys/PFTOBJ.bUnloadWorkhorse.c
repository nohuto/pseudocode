/*
 * XREFs of ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 * Callers:
 *     ?bAttemptReload@PFFOBJ@@QEAAHXZ
 *     ?bCleanupPFT@PUBLIC_PFTOBJ@@QEAAXW4eCleanupMode@1@PEAK@Z
 *     ?bRemoveMergeFont@XDCOBJ@@QEAAHU_UNIVERSAL_FONT_ID@@@Z
 *     ?bUnloadEUDCFont@PFTOBJ@@QEAAHPEAG@Z
 *     ?GrepRemoveFontMemResource@@YAHPEAX@Z
 *     ?GrepRemoveFontResource@@YAHPEBGKKKKPEAUtagDESIGNVECTOR@@K@Z
 *     HDEV_DeleteRfontsAndUnloadDeviceFonts
 *     PFF_bUnloadWorkhorseForDCOBJ
 *     vCleanupPrivateFonts
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDeleteLoadRef@PFFOBJ@@QEAAHKPEAUtagPvtData@@PEAH@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?pPFFGet@PUBLIC_PFTOBJ@@QEAAPEAVPFF@@PEBGKKPEAUtagDESIGNVECTOR@@KPEAPEAPEAV2@H@Z
 *     ?pPvtDataMatch@PFFOBJ@@QEAAPEAUtagPvtData@@PEAK@Z
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     bKillPFFOBJ
 *     prfntKillList
 *     vKillRFONTList
 */

_BOOL8 __fastcall PFTOBJ::bUnloadWorkhorse(PFTOBJ *this, struct PFF *a2, struct PFF **a3, unsigned int a4)
{
  struct PFF *v6; // rbx
  BOOL v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r15
  int v11; // eax
  struct tagPvtData *v12; // r12
  __int64 v13; // rdx
  struct PFF *v14; // r12
  int v15; // edi
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  __int64 v21; // rdx
  __int64 *v23[2]; // [rsp+40h] [rbp-40h] BYREF
  void *v24[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h]
  struct PFF **v27; // [rsp+C8h] [rbp+48h] BYREF
  unsigned int v28; // [rsp+D8h] [rbp+58h] BYREF

  v28 = a4;
  v6 = a2;
  v8 = 0;
  v10 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  if ( !v6 )
  {
    goto LABEL_32;
  }
  v11 = *((_DWORD *)v6 + 13);
  v12 = 0LL;
  v24[0] = v6;
  if ( (v11 & 1) == 0 )
  {
    if ( !PFTOBJ::bIsPrivatePFT(this, v9)
      || (v12 = PFFOBJ::pPvtDataMatch(
                  (PFFOBJ *)v24,
                  (unsigned int *)((unsigned __int64)&v28 & -(__int64)((a4 & 0x1C) != 0)))) != 0LL )
    {
      LODWORD(v27) = 0;
      v8 = 1;
      if ( (unsigned int)PFFOBJ::bDeleteLoadRef((PFFOBJ *)v24, a4, v12, (int *)&v27) )
      {
        PFFOBJ::vRemoveHash((PFFOBJ *)v24, v13);
        v14 = 0LL;
        v15 = *((_DWORD *)v6 + 13);
        if ( !*((_DWORD *)v6 + 16) )
        {
          v14 = v6;
        }
        v27 = a3;
        v16 = v15 & 0x200;
        if ( !a3 )
        {
          PUBLIC_PFTOBJ::pPFFGet(
            this,
            *((const unsigned __int16 **)v6 + 3),
            *((_DWORD *)v6 + 8),
            *((_DWORD *)v6 + 9),
            *((struct tagDESIGNVECTOR **)v6 + 5),
            *((_DWORD *)v6 + 12),
            &v27,
            0);
          a3 = v27;
        }
        if ( *a3 == v6 )
        {
          *a3 = (struct PFF *)*((_QWORD *)v6 + 1);
        }
        v17 = *((_QWORD *)v6 + 1);
        if ( v17 )
        {
          *(_QWORD *)(v17 + 16) = *((_QWORD *)v6 + 2);
        }
        v18 = *((_QWORD *)v6 + 2);
        if ( v18 )
        {
          *(_QWORD *)(v18 + 8) = *((_QWORD *)v6 + 1);
        }
        v19 = *(_QWORD *)this;
        if ( !v16 )
        {
          ++*(_DWORD *)(v19 + 32);
        }
        --*(_DWORD *)(v19 + 28);
        v6 = v14;
        v8 = 1;
        if ( v14 )
        {
          goto LABEL_24;
        }
      }
      else if ( PFTOBJ::bIsPrivatePFT(this, v13) )
      {
        v8 = (_DWORD)v27 == 0;
      }
    }
LABEL_32:
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v10 + 20344));
    return v8;
  }
  v8 = 1;
  if ( *((_DWORD *)v6 + 14) || *((_DWORD *)v6 + 15) || *((_QWORD *)v6 + 19) || *((_DWORD *)v6 + 16) )
  {
    goto LABEL_32;
  }
LABEL_24:
  v24[0] = v6;
  v23[1] = (__int64 *)v23;
  v23[0] = (__int64 *)v23;
  prfntKillList(v24, (int **)v23);
  if ( (__int64 **)v23[0] == v23 )
  {
    v25 = 0LL;
    v26 = 0LL;
    v20 = bKillPFFOBJ(v24, (struct PFFCLEANUP *)&v25);
    v21 = *(_QWORD *)(v10 + 20344);
    if ( v20 )
    {
      GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v21);
      vCleanupFontFile((struct PFFCLEANUP *)&v25);
    }
    else
    {
      GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v21);
    }
  }
  else
  {
    GreReleaseSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
      GreReleaseSemaphoreExclusiveInternal,
      *(_QWORD *)(v10 + 20344));
    vKillRFONTList(v24, v23);
  }
  return 1;
}
