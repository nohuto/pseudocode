/*
 * XREFs of ?UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z
 * Callers:
 *     ?EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMountPoint::UpdateDiscoveredNetDrive(
        struct CDriveLetterData *a1,
        char *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4,
        bool a5)
{
  int v5; // esi
  __int64 v9; // rax
  bool v10; // al
  int MtPtRemote; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = a4;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
  v9 = *((_QWORD *)a1 + 1);
  v10 = v9 && CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v9 + 576) + 160LL), -1, a3, -1, 1) == 2;
  if ( (_BYTE)v5 || !a5 )
  {
    if ( !v10 )
    {
      MtPtRemote = CMtPtRemote::_CreateMtPtRemote(a2, a3, v5);
      v12 = MtPtRemote;
      if ( MtPtRemote < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2663LL,
          (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
          (const char *)(unsigned int)MtPtRemote);
        return v12;
      }
    }
    *((_DWORD *)a1 + 4) = v5 ^ 1;
  }
  else if ( v10 )
  {
    *((_DWORD *)a1 + 4) = 1;
  }
  return 0LL;
}
