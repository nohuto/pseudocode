/*
 * XREFs of ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z
 *     ?GetNamedPropertyStoreForComputer@@YAJPEBGPEAPEAUINamedPropertyStore@@@Z
 * Callees:
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z
 *     ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 **a3)
{
  int FailIf; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  pvar.vt = 0;
  FailIf = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
             a1,
             (__int64)L"ComputerName",
             &pvar);
  if ( FailIf >= 0 && !(unsigned __int8)CPropVariant::TryStealString((CPropVariant *)&pvar, a3) )
  {
    FailIf = -2147352571;
  }
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
