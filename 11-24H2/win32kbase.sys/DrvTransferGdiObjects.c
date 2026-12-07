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
  __int64 i; // rcx
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 j; // rcx
  unsigned int v8; // eax
  __int64 k; // rcx
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // r8
  _ERESOURCE *v13[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v14; // [rsp+50h] [rbp+20h] BYREF
  struct SURFACE **v15; // [rsp+58h] [rbp+28h] BYREF
  HDEV v16; // [rsp+68h] [rbp+38h] BYREF

  WdLogSingleEntry3(4LL, (__int64)a1, (__int64)a2, 15LL);
  WdLogGlobalForLineNumber = 24221;
  v15 = a1;
  v16 = a2;
  SEMOBJ<20>::SEMOBJ<20>(v13);
  v14 = 0LL;
  for ( i = 0LL; ; i = v5 )
  {
    v5 = HmgSafeNextObjt(i, 1, &v14);
    if ( !v5 )
    {
      break;
    }
    v6 = v14;
    if ( *(HDEV *)(v14 + 48) == a2 )
    {
      *(_QWORD *)(v14 + 48) = a1;
      *(_DWORD *)(v6 + 36) &= ~0x2000u;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v15);
      PDEVOBJ::vUnreferencePdev(&v16);
    }
  }
  v14 = 0LL;
  for ( j = 0LL; ; j = v8 )
  {
    v8 = HmgSafeNextObjt(j, 5, &v14);
    if ( !v8 )
    {
      break;
    }
    if ( *(HDEV *)(v14 + 48) == a2 )
    {
      *(_QWORD *)(v14 + 48) = a1;
    }
  }
  v14 = 0LL;
  for ( k = 0LL; ; k = v10 )
  {
    v10 = HmgSafeNextObjt(k, 28, &v14);
    if ( !v10 )
    {
      break;
    }
    if ( *(HDEV *)(v14 + 40) == a2 )
    {
      *(_QWORD *)(v14 + 40) = a1;
      PDEVOBJ::vReferencePdev((PDEVOBJ *)&v15);
      PDEVOBJ::vUnreferencePdev(&v16);
    }
  }
  vTransferWndObjs(a1[318], a2, (HDEV)a1);
  SEMOBJ<20>::vUnlock(v13, v11, v12);
}
