/*
 * XREFs of ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z
 *     ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??1CTransferConfirmation@@UEAA@XZ
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 *     ?_FreeDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z
 *     ?InitializeMRTObjects@MRTHelperBase@ShellMRTHelper@@AEAAJXZ
 *     ?Resolve@MRTHelperBase@ShellMRTHelper@@AEAAJW4MRTResolutionType@12@PEBGPEAPEAG_N@Z
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z
 * Callees:
 *     <none>
 */

HLOCAL __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(
        HSTRING_HEADER *a1)
{
  PVOID Reserved1; // rcx
  HLOCAL result; // rax

  Reserved1 = a1->Reserved.Reserved1;
  if ( Reserved1 )
  {
    result = LocalFree(Reserved1);
    a1->Reserved.Reserved1 = 0LL;
  }
  *(_QWORD *)&a1->Reserved.Reserved2[8] = 0LL;
  *(_QWORD *)&a1->Reserved.Reserved2[16] = 0LL;
  return result;
}
