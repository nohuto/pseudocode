/*
 * XREFs of ?GetValue@?$CRegUtilT@KUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAK2@Z @ 0x1800A1F20
 * Callers:
 *     ?DiagnoseActivationError@?$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z @ 0x18009DAA4 (-DiagnoseActivationError@-$CActivationErrorHelperT@VCEmptyType@@@@SAJJPEAJ@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800A0FD4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800A8E5C (-showSignInInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800AB5D4 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 *     ?MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapping@@HPEAPEAG@Z @ 0x1800ABFC8 (-MapActivationErrorTypeToContent@CLicensingMappings@@SAJW4tagE_ACTIVATION_RESULT_TYPE@CErrorMapp.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18024D328 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x180098620 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@KUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18009B9AC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRegUtilT<unsigned long,CRegType,0,0>::GetValue(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4,
        DWORD Type)
{
  BYTE *v6; // rbx
  int v10; // eax
  unsigned int v11; // edi
  int v12; // ecx
  BYTE *v13; // rax
  BYTE *lpData; // rcx
  LSTATUS v15; // eax
  int v16; // eax
  int v17; // esi
  unsigned int v19; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF

  Type = 0;
  v6 = 0LL;
  v21[0] = 0LL;
  hKey = 0LL;
  cbData = 0;
  if ( a1 == HKEY_CURRENT_USER )
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  v10 = CRegUtilT<unsigned long,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(a1, a2, 1u, &hKey);
  v19 = v10;
  v11 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0LL;
    for ( lpData = 0LL; ; lpData = v6 )
    {
      if ( !v13 )
        lpData = 0LL;
      v15 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
      LOBYTE(v16) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v15, (signed int *)&v19);
      if ( !v16 )
      {
        v11 = v19;
        goto LABEL_23;
      }
      if ( v6 )
        break;
      if ( !cbData )
      {
        v11 = -2147418113;
        goto LABEL_23;
      }
      v6 = (BYTE *)MemoryAlloc(cbData);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(v21);
      v21[0] = v6;
      v13 = v6;
      if ( !v6 )
      {
        v11 = -2147024882;
LABEL_23:
        v12 = v11;
        goto LABEL_24;
      }
    }
    if ( Type != 4 )
    {
      v11 = -2147024883;
      goto LABEL_23;
    }
    v17 = 0;
    if ( cbData == 4 )
    {
      *a4 = *(_DWORD *)v6;
    }
    else
    {
      v17 = -2147024883;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024883);
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v17);
    v11 = v17;
    if ( v17 < 0 )
    {
      v12 = v17;
      goto LABEL_24;
    }
  }
  else
  {
    v12 = v10;
LABEL_24:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v21);
  if ( hKey )
    RegCloseKey(hKey);
  return v11;
}
