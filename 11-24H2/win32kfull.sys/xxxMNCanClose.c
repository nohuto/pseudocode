/*
 * XREFs of xxxMNCanClose
 * Callers:
 *     ?xxxCommonGetTitleBarInfo@@YAXPEAUtagWND@@PEAUtagTITLEBARINFO@@@Z
 *     ?xxxDCECalcCaptionButton@@YAXPEAUtagWND@@HPEAG@Z
 *     xxxCalcCaptionButton
 *     xxxDrawCaptionBar
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     MNLookUpItem
 *     xxxGetSysMenuPtr
 */

__int64 __fastcall xxxMNCanClose(__int64 a1, __int64 a2)
{
  char v3; // di
  __int64 v4; // rdx
  __int64 SysMenuPtr; // rax
  unsigned int v6; // ebx
  __int64 v7; // rsi
  __int64 v8; // rdi
  char v9; // si
  _QWORD *v10; // rcx
  __int64 v11; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h]
  __int64 v17[3]; // [rsp+38h] [rbp-18h] BYREF

  v3 = 0;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v15, a2);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 8LL);
  if ( (*(_BYTE *)(v4 + 9) & 2) != 0 )
  {
    goto LABEL_28;
  }
  SysMenuPtr = xxxGetSysMenuPtr(a1);
  v6 = 1;
  v16 = 0LL;
  v7 = SysMenuPtr;
  if ( SysMenuPtr == *(_QWORD *)v15[0]
    || ((SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v15), !v7)
      ? (v15[0] = gSmartObjNullRef)
      : (v15[0] = *(_QWORD *)(v7 + 152), ++*(_DWORD *)(v15[0] + 8)),
        !v16) )
  {
    if ( !*(_QWORD *)v15[0] )
    {
      goto LABEL_21;
    }
  }
  SmartObjStackRefBase<tagMENU>::Init(v17, *(_QWORD *)v15[0]);
  v17[2] = v16;
  v8 = *(_QWORD *)v17[0];
  if ( *(_QWORD *)v17[0] != *(_QWORD *)v15[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v15);
    if ( v8 )
    {
      v15[0] = *(_QWORD *)(v8 + 152);
      ++*(_DWORD *)(v15[0] + 8);
    }
    else
    {
      v15[0] = gSmartObjNullRef;
    }
  }
  if ( v16 || (v3 = 1, *(_QWORD *)v15[0]) )
  {
    v9 = 0;
    v3 = 1;
  }
  else
  {
LABEL_21:
    v9 = 1;
  }
  if ( (v3 & 1) != 0 )
  {
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v17, v4);
  }
  if ( v9 )
  {
    goto LABEL_28;
  }
  v10 = (_QWORD *)v16;
  if ( !v16 )
  {
    v10 = *(_QWORD **)v15[0];
  }
  v11 = MNLookUpItem(v10, 61536LL, 0, 0LL);
  if ( !v11 )
  {
    v13 = (_QWORD *)v16;
    if ( !v16 )
    {
      v13 = *(_QWORD **)v15[0];
    }
    v11 = MNLookUpItem(v13, 32864LL, 0, 0LL);
    if ( !v11 )
    {
      v14 = (_QWORD *)v16;
      if ( !v16 )
      {
        v14 = *(_QWORD **)v15[0];
      }
      v11 = MNLookUpItem(v14, 49264LL, 0, 0LL);
      if ( !v11 )
      {
        goto LABEL_28;
      }
    }
  }
  if ( (*(_DWORD *)(*(_QWORD *)v11 + 4LL) & 3) != 0 )
  {
LABEL_28:
    v6 = 0;
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v15, v4);
  return v6;
}
