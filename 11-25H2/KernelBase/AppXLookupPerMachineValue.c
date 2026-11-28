/*
 * XREFs of AppXLookupPerMachineValue @ 0x180152658
 * Callers:
 *     AppXLookupDisplayName @ 0x180152540 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x1801525D0 (AppXLookupMoniker.c)
 * Callees:
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450C4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760 (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085768 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x1800AEA14 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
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
  __int64 v16; // rax
  HANDLE v18; // [rsp+38h] [rbp-19h] BYREF
  __int128 v19; // [rsp+40h] [rbp-11h] BYREF
  int v20; // [rsp+50h] [rbp-1h]
  __int128 v21; // [rsp+58h] [rbp+7h] BYREF
  int v22; // [rsp+68h] [rbp+17h]
  __int128 v23; // [rsp+70h] [rbp+1Fh] BYREF
  int v24; // [rsp+80h] [rbp+2Fh]
  void **v25; // [rsp+88h] [rbp+37h] BYREF
  PCWSTR *v26; // [rsp+90h] [rbp+3Fh]
  __int128 *v27; // [rsp+98h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v4 = a3;
  v24 = 0;
  v26 = (PCWSTR *)&v23;
  v25 = &Common::StringBufferBuilder::`vftable';
  v27 = &v23;
  v22 = 0;
  v20 = 0;
  v18 = 0LL;
  v23 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v21);
  v8 = v7;
  if ( v7 >= 0 )
  {
    appended = Common::StringBuilder::AppendString(
                 (Common::StringBuilder *)&v25,
                 (const struct Common::COMMON_STRING *)&perMachineSidNameMappingsRegistryLocation);
    v8 = appended;
    if ( appended >= 0 )
    {
      v12 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v25, 92);
      v8 = v12;
      if ( v12 >= 0 )
      {
        v13 = Common::StringBuilder::AppendString(
                (Common::StringBuilder *)&v25,
                (const struct Common::COMMON_STRING *)&v21);
        v8 = v13;
        if ( v13 >= 0 )
        {
          v14 = Common::RegistryKey::Open((HKEY *)&v18, HKEY_LOCAL_MACHINE, v26[1], 0x20019u);
          v8 = v14;
          if ( v14 >= 0 )
          {
            StringValue = Common::RegistryKey::GetStringValue(
                            (Common::RegistryKey *)&v18,
                            a2,
                            v4,
                            (struct Common::StringBuffer *)&v19,
                            0LL);
            v8 = StringValue;
            if ( StringValue >= 0 )
            {
              v16 = *((_QWORD *)&v19 + 1);
              *((_QWORD *)&v19 + 1) = 0LL;
              LODWORD(v19) = 0;
              v20 = 0;
              v8 = 0;
              *a4 = v16;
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
  Common::RegistryKey::~RegistryKey((HKEY *)&v18);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v21);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
  return v8;
}
