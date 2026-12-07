/*
 * XREFs of ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z
 * Callees:
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     DPA_CreateEx
 *     DPA_DeletePtr
 *     DPA_Destroy
 *     DPA_GetPtr
 */

__int64 __fastcall CMountPoint::_MediaArrivalRemovalHelper(LPCWSTR lpString2, int a2)
{
  struct _DPA *v4; // rax
  struct _DPA *v5; // rdi
  int MountPointsForVolume; // ebp
  int v7; // ebx
  bool v8; // zf
  INT_PTR v9; // rsi
  WCHAR *v10; // rax
  WCHAR *v11; // r14
  WCHAR *Ptr; // rax
  WCHAR *v13; // r14

  v4 = DPA_CreateEx(4, 0LL);
  v5 = v4;
  if ( v4 )
  {
    MountPointsForVolume = CMountPoint::_GetMountPointsForVolume(lpString2, v4);
    if ( MountPointsForVolume >= 0 )
    {
      v7 = *(_DWORD *)v5 - 1;
      if ( v7 >= 0 )
      {
        v8 = a2 == 0;
        v9 = v7;
        if ( v8 )
        {
          do
          {
            Ptr = (WCHAR *)DPA_GetPtr(v5, v9);
            v13 = Ptr;
            if ( Ptr )
            {
              CMountPoint::OnMediaRemoval(Ptr);
              LocalFree(v13);
              DPA_DeletePtr(v5, v7);
            }
            --v9;
            --v7;
          }
          while ( v7 >= 0 );
        }
        else
        {
          do
          {
            v10 = (WCHAR *)DPA_GetPtr(v5, v9);
            v11 = v10;
            if ( v10 )
            {
              CMountPoint::OnMediaArrival(v10);
              LocalFree(v11);
              DPA_DeletePtr(v5, v7);
            }
            --v9;
            --v7;
          }
          while ( v7 >= 0 );
        }
      }
    }
    DPA_Destroy(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)MountPointsForVolume;
}
