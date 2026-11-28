/*
 * XREFs of ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800D9D00
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1800DB464 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z @ 0x18011BF3C (-_RemoveVolumeByGUID@CMtPtLocal@@CAXPEBG@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18011C020 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801C5B38 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1805AE97C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1805AEECC (-_GetAndRemoveVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::_NeedToRefresh(CMtPtLocal *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  __int64 v8; // rbx
  const WCHAR *v9; // rbx
  CVolume *v10; // rcx
  const WCHAR *v11; // rcx
  CVolume *v12; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v14; // [rsp+30h] [rbp-20h] BYREF
  int v15; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( !(unsigned int)CMtPtLocal::CanUseVolume(this) )
  {
    v8 = *(_QWORD *)(v3 + 576);
    if ( !v8 )
    {
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt((const unsigned __int16 *)(v3 + 52));
      if ( !VolumeByMtPt )
        return v2;
      v10 = VolumeByMtPt;
      goto LABEL_11;
    }
    if ( !*(_DWORD *)v8 )
      return v2;
    v9 = *(const WCHAR **)(v8 + 8);
    v14 = 0LL;
    CMtPtLocal::_RemoveVolumeByGUID(v9);
    if ( (int)CMtPtLocal::_CreateVolumeFromRegHelper(*(PCWSTR *)(*((_QWORD *)this + 72) + 8LL), v9 + 10, &v14) < 0 )
      return v2;
LABEL_10:
    v10 = v14;
LABEL_11:
    CVolume::Release(v10);
    return 1;
  }
  v15 = 0;
  v4 = Global_WindowsStorage_Untyped_MountPoint();
  LODWORD(v14) = 4;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, const unsigned __int16 *, int *, CVolume **))(*(_QWORD *)(v4 + 1424) + 88LL))(
         v4 + 1424,
         *(_QWORD *)(*((_QWORD *)this + 72) + 8LL) + 20LL,
         L"Generation",
         &v15,
         &v14) )
  {
    v5 = v15;
  }
  else
  {
    v5 = 0;
    v15 = 0;
  }
  v6 = *((_QWORD *)this + 72);
  if ( v5 != *(_DWORD *)(v6 + 24) )
  {
    v11 = *(const WCHAR **)(v6 + 112);
    v14 = 0LL;
    v12 = CMtPtLocal::_GetAndRemoveVolumeByID(v11);
    if ( v12 )
      CVolume::Release(v12);
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 112LL), &v14) < 0
      && (int)CMtPtLocal::_CreateVolumeFromReg((const unsigned __int16 *)this + 26, &v14) < 0 )
    {
      return 1;
    }
    goto LABEL_10;
  }
  return v2;
}
