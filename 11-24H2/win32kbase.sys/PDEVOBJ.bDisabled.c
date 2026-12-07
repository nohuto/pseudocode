/*
 * XREFs of ?bDisabled@PDEVOBJ@@QEAAHH@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     bDynamicModeChange
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgSafeNextObjt
 */

__int64 __fastcall PDEVOBJ::bDisabled(PDEVOBJ *this, int a2)
{
  __int64 v4; // r8
  __int64 i; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // r9d
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF
  _ERESOURCE *v16; // [rsp+40h] [rbp+18h] BYREF

  SETFLAG(a2, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 1024);
  v4 = *(_QWORD *)this;
  if ( a2 || _bittest((const signed __int32 *)(v4 + 40), 0x11u) )
  {
    *(_QWORD *)(v4 + 32) = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(v4 + 24);
    if ( v13 )
    {
      if ( _bittest((const signed __int32 *)(v13 + 40), 0x11u) )
      {
        if ( !*(_QWORD *)(v4 + 32) )
        {
          v14 = *(_QWORD *)(**(_QWORD **)(v13 + 1784) + 48LL);
          if ( v4 != v14 )
          {
            *(_QWORD *)(v4 + 32) = v14;
          }
        }
      }
    }
  }
  SEMOBJ<20>::SEMOBJ<20>(&v16);
  v15 = 0LL;
  for ( i = 0LL; ; i = v8 )
  {
    v8 = HmgSafeNextObjt(i, 1, &v15);
    if ( !v8 )
    {
      break;
    }
    if ( !*(_DWORD *)(v15 + 32) && *(_QWORD *)(v15 + 48) == *(_QWORD *)this )
    {
      v9 = *(_DWORD *)(v15 + 36);
      if ( a2 )
      {
        v10 = v9 | 0x1000;
      }
      else
      {
        v10 = v9 & 0xFFFFEFFF;
      }
      *(_DWORD *)(v15 + 36) = v10;
    }
  }
  v11 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 0x400;
  SEMOBJ<20>::vUnlock(&v16, v6, v7);
  return v11;
}
