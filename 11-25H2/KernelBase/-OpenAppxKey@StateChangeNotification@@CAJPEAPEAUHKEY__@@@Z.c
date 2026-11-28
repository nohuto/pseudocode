/*
 * XREFs of ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180123A48
 * Callers:
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800A45EC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18007E04C (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18007E04C.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateChangeNotification::OpenAppxKey(PHANDLE a1)
{
  int PersistedRegKeyPath; // ebx
  const char *v3; // rbx
  unsigned int v4; // eax
  char *v6; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PCWSTR SourceString; // [rsp+48h] [rbp+10h] BYREF

  SourceString = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                          (unsigned __int16 **)&SourceString);
  if ( PersistedRegKeyPath >= 0 )
  {
    v3 = (const char *)SourceString;
    v4 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, 0, 0xF003Fu, a1, 0LL);
    if ( v4 )
      PersistedRegKeyPath = wil::details::in1diag3::Return_Win32Msg(
                              retaddr,
                              (void *)0x1DD,
                              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
                              (const char *)v4,
                              (unsigned __int64)"RegOpenKeyEx %ws",
                              v3);
    else
      PersistedRegKeyPath = 0;
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&SourceString);
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1DA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      (unsigned __int64)"GetPersistedRegKeyPath",
      v6);
    Common::GlobalHeap::Free((void *)SourceString);
  }
  return (unsigned int)PersistedRegKeyPath;
}
