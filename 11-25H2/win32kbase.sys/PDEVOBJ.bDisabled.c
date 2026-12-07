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
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 i; // rcx
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // ebx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF
  _ERESOURCE *v18; // [rsp+40h] [rbp+18h] BYREF

  SETFLAG(a2, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 1024);
  v4 = *(_QWORD *)this;
  if ( a2 || _bittest((const signed __int32 *)(v4 + 40), 0x11u) )
  {
    *(_QWORD *)(v4 + 32) = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)(v4 + 24);
    if ( v15 )
    {
      if ( _bittest((const signed __int32 *)(v15 + 40), 0x11u) )
      {
        if ( !*(_QWORD *)(v4 + 32) )
        {
          v16 = *(_QWORD *)(**(_QWORD **)(v15 + 1784) + 48LL);
          if ( v4 != v16 )
          {
            *(_QWORD *)(v4 + 32) = v16;
          }
        }
      }
    }
  }
  SEMOBJ<20>::SEMOBJ<20>(&v18);
  v17 = 0LL;
  for ( i = 0LL; ; i = (unsigned int)v6 )
  {
    LOBYTE(v5) = 1;
    v8 = HmgSafeNextObjt(i, v5, &v17, v6);
    v6 = v8;
    if ( !v8 )
    {
      break;
    }
    v5 = v17;
    if ( !*(_DWORD *)(v17 + 32) && *(_QWORD *)(v17 + 48) == *(_QWORD *)this )
    {
      v11 = *(_DWORD *)(v17 + 36);
      if ( a2 )
      {
        v12 = v11 | 0x1000;
      }
      else
      {
        v12 = v11 & 0xFFFFEFFF;
      }
      *(_DWORD *)(v17 + 36) = v12;
    }
  }
  v13 = *(_DWORD *)(*(_QWORD *)this + 40LL) & 0x400;
  SEMOBJ<20>::vUnlock(&v18, v9, v10);
  return v13;
}
