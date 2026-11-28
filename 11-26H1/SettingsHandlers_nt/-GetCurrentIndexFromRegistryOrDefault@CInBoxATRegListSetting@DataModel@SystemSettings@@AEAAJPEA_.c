/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x180092514
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180091E50 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180092E60 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS v5; // ebx
  unsigned __int64 v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 i; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  char v13; // cl
  const char *v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v18; // [rsp+40h] [rbp+8h] BYREF
  DWORD v19; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v18 = 0;
  v19 = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v18, &v19);
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  else
    v6 = (unsigned int)v5;
  if ( (v5 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x337,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)v6);
  v7 = (_QWORD *)((char *)this + 264);
  if ( v5 )
    goto LABEL_12;
  v8 = *((_QWORD *)this + 32);
  for ( i = v8; i != *v7; i += 40LL )
  {
    if ( *(_DWORD *)(i + 32) == v18 )
      break;
  }
  if ( i == *v7 )
  {
LABEL_12:
    v11 = *((_QWORD *)this + 32);
    v12 = v11;
    if ( v11 == *v7 )
    {
LABEL_15:
      v13 = 1;
    }
    else
    {
      while ( !*(_BYTE *)(v12 + 36) )
      {
        v12 += 40LL;
        if ( v12 == *v7 )
          goto LABEL_15;
      }
      v13 = 0;
    }
    if ( v13 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          848LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL,
          v16);
      }
      catch ( ... )
      {
        *(_DWORD *)(v15 + 64) = wil::details::in1diag3::Return_CaughtException(
                                  retaddr,
                                  (void *)0x355,
                                  (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                                  v14);
        return v18;
      }
    }
    *a2 = 0xCCCCCCCCCCCCCCCDuLL * ((v12 - v11) >> 3);
    return 0LL;
  }
  else
  {
    *a2 = 0xCCCCCCCCCCCCCCCDuLL * ((i - v8) >> 3);
    return 0LL;
  }
}
