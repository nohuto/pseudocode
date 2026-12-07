/*
 * XREFs of _GetSubMenu
 * Callers:
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     RestoreSystemMinimizeState
 *     xxxGetSysMenu
 *     xxxGetSystemMenu
 *     xxxMNKeyDown
 *     xxxSetSysMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@H@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 */

__int64 __fastcall GetSubMenu(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v8[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-28h]
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v8, 0LL);
  v2 = *(_QWORD *)(*(_QWORD *)*SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v10, a1) + 40LL);
  v3 = *(_DWORD *)(v2 + 44);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v10, v2);
  if ( v3 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 16LL);
    if ( v5 )
    {
      v9 = 0LL;
      if ( v5 == *(_QWORD *)v8[0] )
      {
LABEL_6:
        v6 = *(_QWORD *)v8[0];
        goto LABEL_7;
      }
      SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v8);
      v8[0] = *(_QWORD *)(v5 + 152);
      ++*(_DWORD *)(v8[0] + 8);
    }
  }
  v6 = v9;
  if ( !v9 )
  {
    goto LABEL_6;
  }
LABEL_7:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v8, v4);
  return v6;
}
