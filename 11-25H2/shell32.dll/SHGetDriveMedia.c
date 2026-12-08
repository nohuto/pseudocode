/*
 * XREFs of SHGetDriveMedia
 * Callers:
 *     <none>
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HRESULT __stdcall SHGetDriveMedia(PCWSTR pszDrive, DWORD *pdwMediaContent)
{
  HRESULT v2; // ebx
  HRESULT v4; // edi
  CMountPoint *Ptr; // rbp
  CMtPtLocal *v6; // r14
  DWORD v7; // eax
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp+8h] BYREF
  CMtPtLocal *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = -2147024809;
  if ( pszDrive )
  {
    if ( pdwMediaContent )
    {
      *pdwMediaContent = 0;
      v9.Ptr = 0LL;
      if ( (int)CMountPoint::GetMountPoint((WCHAR *)pszDrive, 1, &v9) >= 0 )
      {
        Ptr = (CMountPoint *)v9.Ptr;
        v10 = 0LL;
        if ( (int)CMountPoint::GetLocalMountPoint((CMountPoint *)v9.Ptr, &v10) >= 0 )
        {
          v6 = v10;
          v4 = 0;
          if ( CMtPtLocal::CanUseVolume(v10) )
          {
            v7 = (*(__int64 (**)(void))(*(_QWORD *)v6 + 248LL))();
          }
          else
          {
            v7 = 0;
          }
          *pdwMediaContent = v7;
          CMountPoint::Release(v6);
        }
        CMountPoint::Release(Ptr);
      }
    }
  }
  if ( v4 < 0 )
  {
    return v4;
  }
  return v2;
}
