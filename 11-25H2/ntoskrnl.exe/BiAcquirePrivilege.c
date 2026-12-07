/*
 * XREFs of BiAcquirePrivilege
 * Callers:
 *     BiAddBootEntry
 *     BiDeleteBootEntry
 *     BiDeleteEfiVariable
 *     BiEnumerateBootEntries
 *     BiLoadHive
 *     BiModifyBootEntry
 *     BiQueryBootEntryOrder
 *     BiQueryBootOptions
 *     BiSetBootEntryOrder
 *     BiSetBootOptions
 *     BiTranslateFilePath
 *     BiUnloadHiveByName
 *     SiGetEspFromFirmware
 * Callees:
 *     BiAdjustPrivilege
 *     RtlImpersonateSelfEx
 *     ZwSetInformationThread
 */

NTSTATUS __fastcall BiAcquirePrivilege(unsigned int a1, __int64 a2)
{
  char v4; // bl
  int v5; // edi
  NTSTATUS result; // eax
  __int64 ThreadInformation; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(ThreadInformation) = 0;
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 8) != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    result = RtlImpersonateSelfEx(SecurityImpersonation, 0, 0LL);
    if ( result < 0 )
    {
      return result;
    }
  }
  v5 = BiAdjustPrivilege(a1, 1, (bool *)&ThreadInformation);
  if ( v5 < 0 )
  {
    if ( !v4 )
    {
      ThreadInformation = 0LL;
      ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
    }
  }
  else
  {
    *(_BYTE *)(a2 + 4) = ThreadInformation;
    *(_BYTE *)(a2 + 5) = v4;
    *(_DWORD *)a2 = a1;
  }
  return v5;
}
