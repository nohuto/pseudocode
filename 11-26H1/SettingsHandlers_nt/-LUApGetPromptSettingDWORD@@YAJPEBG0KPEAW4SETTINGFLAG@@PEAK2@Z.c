/*
 * XREFs of ?LUApGetPromptSettingDWORD@@YAJPEBG0KPEAW4SETTINGFLAG@@PEAK2@Z @ 0x180274298
 * Callers:
 *     LUAGetUACPromptPolicy @ 0x18027449C (LUAGetUACPromptPolicy.c)
 * Callees:
 *     RegGetValueW_0 @ 0x18000DFD5 (RegGetValueW_0.c)
 */

__int64 __fastcall LUApGetPromptSettingDWORD(
        const unsigned __int16 *a1,
        const WCHAR *a2,
        unsigned int a3,
        enum SETTINGFLAG *a4,
        unsigned int *a5,
        unsigned int *pcbData)
{
  unsigned int *v6; // rdi
  unsigned int v7; // ebx
  LSTATUS ValueW_0; // eax
  unsigned int v11; // eax
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+54h] [rbp+Ch]

  v14 = HIDWORD(a1);
  v6 = pcbData;
  v7 = 0;
  pvData = 0;
  *(_DWORD *)a4 = 2;
  if ( v6 )
    *v6 = 0;
  LODWORD(pcbData) = 4;
  ValueW_0 = RegGetValueW_0(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
               a2,
               0x10u,
               0LL,
               &pvData,
               (LPDWORD)&pcbData);
  if ( ValueW_0 )
  {
    if ( ValueW_0 == 2 )
    {
      *(_DWORD *)a4 = 1;
    }
    else if ( ValueW_0 > 0 )
    {
      return (unsigned __int16)ValueW_0 | 0xC0070000;
    }
    else
    {
      return (unsigned int)ValueW_0;
    }
  }
  else
  {
    v11 = pvData;
    if ( pvData <= a3 )
      *(_DWORD *)a4 = 0;
    if ( v6 )
      *v6 = v11;
  }
  return v7;
}
