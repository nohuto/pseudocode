/*
 * XREFs of ?GetMenuInheritedContextHelpId@@YAKAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 * Callers:
 *     xxxMNKeyDown
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     safe_cast_fnid_to_PMENUWND
 */

__int64 __fastcall GetMenuInheritedContextHelpId(__int64 **a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  unsigned int v4; // ebx
  __int64 v5[2]; // [rsp+20h] [rbp-10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v5, **a1);
  if ( (**(_DWORD **)v5[0] & 1) == 0 )
  {
    while ( !*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5[0] + 40LL) + 40LL) + 48LL) )
    {
      if ( (**(_DWORD **)v5[0] & 2) != 0 )
      {
        v1 = *(_QWORD *)v5[0];
        if ( *(_QWORD *)(*(_QWORD *)v5[0] + 32LL) == *(_QWORD *)(*(_QWORD *)v5[0] + 8LL) )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v5, *(_QWORD *)(*(_QWORD *)v5[0] + 64LL));
          break;
        }
      }
      if ( *(_QWORD *)(*(_QWORD *)v5[0] + 32LL) )
      {
        v2 = safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v5[0] + 32LL));
        if ( v2 )
        {
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(v5, *(_QWORD *)(v2 + 8));
          if ( *(_QWORD *)v5[0] )
          {
            continue;
          }
        }
      }
      SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v5, v1);
      return 0LL;
    }
  }
  v4 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5[0] + 40LL) + 40LL) + 48LL);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(v5, v1);
  return v4;
}
