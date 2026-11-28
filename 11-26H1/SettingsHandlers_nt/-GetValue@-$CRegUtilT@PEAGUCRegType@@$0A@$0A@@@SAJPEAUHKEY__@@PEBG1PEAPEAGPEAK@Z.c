/*
 * XREFs of ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800A20A0
 * Callers:
 *     ??0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ @ 0x180099628 (--0CAltActivationLaunchClient@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18009D7FC (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z @ 0x1800A0FD4 (-GetLastProductKeyError@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAJPEAPEAG@Z.c)
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A45F0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$RegOpenKeyAccess64BitView@$0A@@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z @ 0x1800986B4 (--$RegOpenKeyAccess64BitView@$0A@@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@CAJPEAUHKEY__@@PEBGKPEAPE.c)
 *     ?C_Win32Error2HR@?$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z @ 0x18009B9AC (-C_Win32Error2HR@-$SErrorConverterT@VCEmptyType@@@@SAHKPEAJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18009B9F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _QWORD *a4,
        DWORD Type)
{
  unsigned __int16 *v6; // rbx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // ecx
  unsigned __int16 *v11; // rax
  BYTE *lpData; // rcx
  LSTATUS v13; // eax
  int v14; // eax
  int v15; // ebx
  int v16; // ecx
  int v17; // eax
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h] BYREF
  _QWORD v21[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+20h] BYREF
  int v23; // [rsp+74h] [rbp+24h]

  v23 = HIDWORD(a1);
  v6 = 0LL;
  Type = 0;
  v21[0] = 0LL;
  hKey = 0LL;
  cbData = 0;
  v8 = CRegUtilT<unsigned short *,CRegType,0,0>::RegOpenKeyAccess64BitView<0>(
         HKEY_LOCAL_MACHINE,
         a2,
         (__int64)a3,
         &hKey);
  LODWORD(v19) = v8;
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v8;
    goto LABEL_27;
  }
  v11 = 0LL;
  for ( lpData = 0LL; ; lpData = (BYTE *)v6 )
  {
    if ( !v11 )
      lpData = 0LL;
    v13 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    LOBYTE(v14) = SErrorConverterT<CEmptyType>::C_Win32Error2HR(v13, (signed int *)&v19);
    if ( !v14 )
    {
      v9 = v19;
      goto LABEL_26;
    }
    if ( v6 )
      break;
    if ( !cbData )
    {
      v9 = -2147418113;
      goto LABEL_26;
    }
    v6 = (unsigned __int16 *)MemoryAlloc(cbData);
    SP<unsigned short,SP_MEM<unsigned short>>::Reset(v21);
    v21[0] = v6;
    v11 = v6;
    if ( !v6 )
    {
      v9 = -2147024882;
LABEL_26:
      v10 = v9;
      goto LABEL_27;
    }
  }
  if ( Type != 1 )
  {
    v9 = -2147024883;
    goto LABEL_26;
  }
  v19 = 0LL;
  if ( !cbData || (cbData & 1) != 0 || v6[(cbData >> 1) - 1] )
  {
    v15 = -2147024883;
    v16 = -2147024883;
  }
  else
  {
    v17 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v6);
    v15 = v17;
    if ( v17 >= 0 )
    {
      *a4 = v19;
      v19 = 0LL;
      goto LABEL_23;
    }
    v16 = v17;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v15);
  SH<unsigned short *,SH_SSTRING>::Reset(&v19);
  v9 = v15;
  if ( v15 >= 0 )
    goto LABEL_28;
  v10 = v15;
LABEL_27:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_28:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v21);
  if ( hKey )
    RegCloseKey(hKey);
  return v9;
}
