/*
 * XREFs of ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z
 * Callees:
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 */

void __fastcall CMountPoint::OnMediaArrival(WCHAR *a1)
{
  BOOL IsDriveLetter; // edi

  if ( !CMountPoint::_LocalDriveIsCoveredByNetDrive(a1, 1) )
  {
    IsDriveLetter = CMountPoint::IsDriveLetter(a1);
    if ( IsDriveLetter )
    {
      CDBurn_OnMediaChange(1, a1);
    }
    SHChangeNotify(32, 5u, a1, 0LL);
    if ( IsDriveLetter )
    {
      CMountPoint::DoAutorun(a1, 1);
    }
    SHChangeNotify(0, 0x3000u, 0LL, 0LL);
  }
}
