/*
 * XREFs of ?pfo@UMPDOBJ@@QEAAHPEAPEAU_FONTOBJ@@@Z
 * Callers:
 *     ?UMPDDrvDestroyFont@@YAXPEAU_FONTOBJ@@@Z
 *     ?UMPDDrvFontManagement@@YAKPEAU_SURFOBJ@@PEAU_FONTOBJ@@KKPEAXK2@Z
 *     ?UMPDDrvGetGlyphMode@@YAKPEAUDHPDEV__@@PEAU_FONTOBJ@@@Z
 *     ?UMPDDrvQueryAdvanceWidths@@YAHPEAUDHPDEV__@@PEAU_FONTOBJ@@KPEAKPEAXK@Z
 *     ?UMPDDrvQueryFontData@@YAJPEAUDHPDEV__@@PEAU_FONTOBJ@@KKPEAU_GLYPHDATA@@PEAXK@Z
 *     ?UMPDDrvTextOut@@YAHPEAU_SURFOBJ@@PEAU_STROBJ@@PEAU_FONTOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@4PEAU_BRUSHOBJ@@5PEAU_POINTL@@K@Z
 * Callees:
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

__int64 __fastcall UMPDOBJ::pfo(UMPDOBJ *this, struct _FONTOBJ **a2)
{
  struct _FONTOBJ *v2; // rax
  unsigned __int64 iFile; // rdi
  __int128 v6; // xmm2
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int64 v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // r10
  __int64 v14; // r11
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rdx
  char v18; // bl
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  __int128 v21; // [rsp+40h] [rbp-48h]
  __int128 v22; // [rsp+50h] [rbp-38h]
  __int128 v23; // [rsp+60h] [rbp-28h]

  v2 = *a2;
  if ( !*a2 )
  {
    return 1LL;
  }
  iFile = v2->iFile;
  v6 = *(_OWORD *)&v2->iTTUniq;
  v7 = *(_OWORD *)&v2->pvConsumer;
  v20 = *(_OWORD *)&v2->iUniq;
  v8 = *(_OWORD *)&v2->sizLogResPpi.cx;
  v21 = v6;
  v22 = v8;
  v23 = v7;
  if ( iFile >= (unsigned __int64)MmSystemRangeStart )
  {
    v9 = *(_QWORD *)(W32GetSessionState(this, a2) + 96) + 24248LL;
    GreAcquirePushLockShared(v9);
    v12 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v11, v10) + 96) + 24176LL);
    NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)v12);
    v13 = *(_QWORD *)(v12 + 40);
    if ( !v13 )
    {
      goto LABEL_11;
    }
    v14 = *(_QWORD *)(v12 + 48);
    v15 = 0LL;
    v16 = *(_QWORD *)(v12 + 40);
    do
    {
      if ( *(_QWORD *)(v14 + 16 * ((v16 >> 1) + v15)) >= iFile )
      {
        v16 >>= 1;
      }
      else
      {
        v15 += (v16 >> 1) + 1;
        v16 += -1LL - (v16 >> 1);
      }
    }
    while ( v16 );
    if ( v15 < v13 && (v17 = (_QWORD *)(v14 + 16 * v15), *v17 == iFile) && v17 )
    {
      v18 = 1;
    }
    else
    {
LABEL_11:
      v18 = 0;
    }
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v12);
    if ( v18 )
    {
      iFile = 0LL;
    }
    *((_QWORD *)&v21 + 1) = iFile;
    if ( v9 )
    {
      GreReleasePushLockShared(v9);
    }
  }
  return UMPDOBJ::ThunkDDIOBJ(this, (UMPDOBJ *)((char *)this + 192), (const void **)a2, 0x40u, &v20);
}
