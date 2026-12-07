/*
 * XREFs of ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     HmgSafeNextObjt
 */

void __fastcall DrvTransferGdiObjects(struct SURFACE **a1, HDEV a2)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 i; // rcx
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 j; // rcx
  unsigned int v11; // eax
  __int64 k; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned int v19; // esi
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  _ERESOURCE *v23[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v24; // [rsp+50h] [rbp+20h] BYREF
  struct SURFACE **v25; // [rsp+58h] [rbp+28h] BYREF
  HDEV v26; // [rsp+68h] [rbp+38h] BYREF

  WdLogSingleEntry3(4LL, (__int64)a1, (__int64)a2, 15LL);
  WdLogGlobalForLineNumber = 24221;
  v25 = a1;
  v26 = a2;
  SEMOBJ<20>::SEMOBJ<20>(v23);
  v24 = 0LL;
  for ( i = 0LL; ; i = v7 )
  {
    LOBYTE(v4) = 1;
    v7 = HmgSafeNextObjt(i, v4, &v24, v5);
    if ( !v7 )
    {
      break;
    }
    v9 = v24;
    if ( *(HDEV *)(v24 + 48) == a2 )
    {
      *(_QWORD *)(v24 + 48) = a1;
      *(_DWORD *)(v9 + 36) &= ~0x2000u;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v25, v4, v8, v5);
      PDEVOBJ::vUnreferencePdev(&v26, v13, v14, v15);
    }
  }
  v24 = 0LL;
  for ( j = 0LL; ; j = v11 )
  {
    LOBYTE(v4) = 5;
    v11 = HmgSafeNextObjt(j, v4, &v24, v5);
    if ( !v11 )
    {
      break;
    }
    if ( *(HDEV *)(v24 + 48) == a2 )
    {
      *(_QWORD *)(v24 + 48) = a1;
    }
  }
  v24 = 0LL;
  for ( k = 0LL; ; k = v19 )
  {
    LOBYTE(v4) = 28;
    v19 = HmgSafeNextObjt(k, v4, &v24, v5);
    if ( !v19 )
    {
      break;
    }
    if ( *(HDEV *)(v24 + 40) == a2 )
    {
      *(_QWORD *)(v24 + 40) = a1;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v25, v4, v20, v5);
      PDEVOBJ::vUnreferencePdev(&v26, v16, v17, v18);
    }
  }
  vTransferWndObjs(a1[318], a2, (HDEV)a1, v5);
  SEMOBJ<20>::vUnlock(v23, v21, v22);
}
