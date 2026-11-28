/*
 * XREFs of AppXLookupPerMachineValue @ 0x180159FD8
 * Callers:
 *     AppXLookupDisplayName @ 0x180159EC0 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x180159F50 (AppXLookupMoniker.c)
 * Callees:
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18009B540 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppXLookupPerMachineValue(void *a1, const unsigned __int16 *a2, unsigned int a3, _QWORD *a4)
{
  unsigned __int64 v4; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int appended; // eax
  int v12; // eax
  int v13; // eax
  LSTATUS v14; // eax
  int StringValue; // eax
  HANDLE v17; // [rsp+30h] [rbp-39h] BYREF
  __int128 v18; // [rsp+38h] [rbp-31h] BYREF
  int v19; // [rsp+48h] [rbp-21h]
  __int128 v20; // [rsp+50h] [rbp-19h] BYREF
  int v21; // [rsp+60h] [rbp-9h]
  __int128 v22; // [rsp+68h] [rbp-1h] BYREF
  int v23; // [rsp+78h] [rbp+Fh]
  void **v24; // [rsp+80h] [rbp+17h] BYREF
  PCWSTR *v25; // [rsp+88h] [rbp+1Fh]
  __int128 *v26; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a3;
  v23 = 0;
  v25 = (PCWSTR *)&v22;
  v24 = &Common::StringBufferBuilder::`vftable';
  v26 = &v22;
  v21 = 0;
  v19 = 0;
  v17 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v18 = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v20);
  v8 = v7;
  if ( v7 >= 0 )
  {
    appended = Common::StringBuilder::AppendString(
                 (Common::StringBuilder *)&v24,
                 (const struct Common::COMMON_STRING *)&perMachineSidNameMappingsRegistryLocation);
    v8 = appended;
    if ( appended >= 0 )
    {
      v12 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, 92);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v13 = Common::StringBuilder::AppendString(
                (Common::StringBuilder *)&v24,
                (const struct Common::COMMON_STRING *)&v20);
        v8 = v13;
        if ( v13 >= 0 )
        {
          v14 = Common::RegistryKey::Open((HKEY *)&v17, HKEY_LOCAL_MACHINE, v25[1], 0x20019u);
          v8 = v14;
          if ( v14 >= 0 )
          {
            StringValue = Common::RegistryKey::GetStringValue(
                            (Common::RegistryKey *)&v17,
                            a2,
                            v4,
                            (struct Common::StringBuffer *)&v18,
                            0LL);
            v8 = StringValue;
            if ( StringValue >= 0 )
            {
              v8 = 0;
              *a4 = *((_QWORD *)&v18 + 1);
              *((_QWORD *)&v18 + 1) = 0LL;
              LODWORD(v18) = 0;
              v19 = 0;
              goto LABEL_15;
            }
            v9 = (unsigned int)StringValue;
            v10 = 360LL;
          }
          else
          {
            v9 = (unsigned int)v14;
            v10 = 359LL;
          }
        }
        else
        {
          v9 = (unsigned int)v13;
          v10 = 357LL;
        }
      }
      else
      {
        v9 = (unsigned int)v12;
        v10 = 356LL;
      }
    }
    else
    {
      v9 = (unsigned int)appended;
      v10 = 355LL;
    }
  }
  else
  {
    v9 = (unsigned int)v7;
    v10 = 354LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v10,
    (int)"onecore\\base\\appmodel\\identity\\lib\\packageidentity.cpp",
    (const char *)v9);
LABEL_15:
  Common::RegistryKey::~RegistryKey((HKEY *)&v17);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v18);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v20);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v22);
  return v8;
}
