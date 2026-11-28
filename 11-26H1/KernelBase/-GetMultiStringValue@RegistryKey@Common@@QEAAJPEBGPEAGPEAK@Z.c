/*
 * XREFs of ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x18012FE14
 * Callers:
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012FA04 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18012DED0 (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 */

LSTATUS __fastcall Common::RegistryKey::GetMultiStringValue(
        HKEY *this,
        const unsigned __int16 *a2,
        BYTE *a3,
        unsigned int *a4)
{
  unsigned int v5; // eax
  unsigned int *v6; // rdi
  LSTATUS result; // eax
  unsigned int v8; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v9[5]; // [rsp+34h] [rbp-14h] BYREF

  if ( a4 )
    v5 = 2 * *a4;
  else
    v5 = 0;
  v8 = v5;
  v9[0] = 0;
  v6 = (unsigned int *)((unsigned __int64)&v8 & -(__int64)(a4 != 0LL));
  result = Common::RegistryKey::GetValue(
             this,
             a2,
             a3,
             v6,
             (unsigned int *)((unsigned __int64)v9 & -(__int64)(v6 != 0LL)));
  if ( (int)(result + 0x80000000) < 0 || result == -2147024662 )
  {
    if ( v6 )
    {
      if ( (v8 & 1) != 0 )
        return -2147024883;
      *a4 = v8 >> 1;
    }
    if ( ((unsigned __int64)v9 & -(__int64)(v6 != 0LL)) != 0 && v9[0] != 7 )
    {
      if ( v9[0] )
        return -2147023092;
    }
  }
  return result;
}
