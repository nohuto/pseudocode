/*
 * XREFs of ??1?$lambda_call@V_lambda_1_@?2??FindSystemPartitionVolumeName@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z@@details@wil@@QEAA@XZ @ 0x180332BA0
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::FindSystemPartitionVolumeName_::_1_::dtor$2 @ 0x18038B948 (_Microsoft--Diagnostics--Utils--FileSystem--FindSystemPartitionVolumeName_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall __1__lambda_call_V_lambda_1___2__FindSystemPartitionVolumeName_FileSystem_Utils_Diagnostics_Microsoft__SAJAEAV__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Z__details_wil__QEAA_XZ(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return FindVolumeClose(**(HANDLE **)a1);
  }
  return result;
}
