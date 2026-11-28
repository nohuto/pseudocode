/*
 * XREFs of ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1805B4A38
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1805B51A0 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1805B559C (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x1800398FC (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     DPA_CreateEx @ 0x18012F3C8 (DPA_CreateEx.c)
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z @ 0x1805B2018 (-_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1805B382C (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1805B38B8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_MediaArrivalRemovalHelper(LPCWSTR lpString2, int a2)
{
  struct _DPA *v4; // rax
  struct _DPA *v5; // rdi
  int MountPointsForVolume; // ebp
  int v7; // ebx
  bool v8; // zf
  INT_PTR v9; // rsi
  const unsigned __int16 *v10; // rax
  unsigned __int16 *v11; // r14
  const unsigned __int16 *Ptr; // rax
  unsigned __int16 *v13; // r14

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
            Ptr = (const unsigned __int16 *)DPA_GetPtr(v5, v9);
            v13 = (unsigned __int16 *)Ptr;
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
            v10 = (const unsigned __int16 *)DPA_GetPtr(v5, v9);
            v11 = (unsigned __int16 *)v10;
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
