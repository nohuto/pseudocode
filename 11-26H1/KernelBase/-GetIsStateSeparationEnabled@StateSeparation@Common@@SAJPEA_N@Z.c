/*
 * XREFs of ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18006FCF0
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 * Callees:
 *     LoadLibraryExW @ 0x180027360 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180027550 (FreeLibrary.c)
 *     GetProcAddress @ 0x180031220 (GetProcAddress.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Common::StateSeparation::GetIsStateSeparationEnabled(bool *a1)
{
  HMODULE Library; // rax
  HMODULE v4; // rbx
  BOOLEAN (*RtlIsStateSeparationEnabled)(void); // rax
  BOOLEAN v6; // al
  char v7; // al

  RtlAcquireSRWLockShared(&SRWLock);
  if ( byte_1803B060C )
  {
    *a1 = byte_1803B060D;
    RtlReleaseSRWLockShared(&SRWLock);
  }
  else
  {
    RtlReleaseSRWLockShared(&SRWLock);
    RtlAcquireSRWLockExclusive(&SRWLock);
    if ( !byte_1803B060C && (Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u), (v4 = Library) != 0LL) )
    {
      RtlIsStateSeparationEnabled = (BOOLEAN (*)(void))GetProcAddress(Library, "RtlIsStateSeparationEnabled");
      if ( RtlIsStateSeparationEnabled )
      {
        v6 = RtlIsStateSeparationEnabled();
        byte_1803B060C = 1;
        v7 = v6 != 0;
        byte_1803B060D = v7;
      }
      else
      {
        v7 = byte_1803B060D;
      }
      *a1 = v7;
      FreeLibrary(v4);
    }
    else
    {
      *a1 = byte_1803B060D;
    }
    RtlReleaseSRWLockExclusive(&SRWLock);
  }
  return 0LL;
}
