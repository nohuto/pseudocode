/*
 * XREFs of ?_InsertVolume@CMtPtLocal@@CAJPEAVCVolume@@@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z
 */

__int64 __fastcall CMtPtLocal::_InsertVolume(struct CVolume *a1)
{
  __int64 v2; // rax
  int appended; // ecx

  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 224) )
  {
    v2 = Global_WindowsStorage_Untyped_MountPoint();
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                 (HDPA *)(v2 + 224),
                 a1);
    if ( appended >= 0 )
    {
      *((_QWORD *)a1 + 2) = *((_QWORD *)a1 + 1) + 20LL;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 46);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
