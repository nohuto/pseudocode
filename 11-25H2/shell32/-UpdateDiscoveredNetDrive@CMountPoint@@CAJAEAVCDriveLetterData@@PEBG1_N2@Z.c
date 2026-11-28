/*
 * XREFs of ?UpdateDiscoveredNetDrive@CMountPoint@@CAJAEAVCDriveLetterData@@PEBG1_N2@Z @ 0x1805C7F18
 * Callers:
 *     ?EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z @ 0x1805C6B8C (-EnumerateNetDrives@CMountPoint@@CAJKAEAK0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1805C94F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62972914@@@details@wil@@QEAA_NW4R.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x1805CC7A0 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 */

__int64 __fastcall CMountPoint::UpdateDiscoveredNetDrive(
        struct CDriveLetterData *a1,
        const unsigned __int16 *a2,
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
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62972914>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62972914>::GetImpl'::`2'::impl);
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
          (void *)0xA67,
          (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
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
