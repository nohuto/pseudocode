/*
 * XREFs of ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x180154770
 * Callers:
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180154F90 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z @ 0x18015486C (-GetValue@RegistryKey@Common@@QEAAJPEBGPEAXPEAK2@Z.c)
 */

int __fastcall Common::RegistryKey::GetMultiStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int v5; // eax
  unsigned int *v6; // rdi
  int result; // eax
  const unsigned __int16 *v8; // [rsp+48h] [rbp+10h] BYREF
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = a2;
  if ( a4 )
    v5 = 2 * *a4;
  else
    v5 = 0;
  LODWORD(v8) = v5;
  v9 = 0;
  v6 = (unsigned int *)((unsigned __int64)&v8 & -(__int64)(a4 != 0LL));
  result = Common::RegistryKey::GetValue(
             this,
             a2,
             a3,
             v6,
             (unsigned int *)((unsigned __int64)&v9 & -(__int64)(v6 != 0LL)));
  if ( (int)(result + 0x80000000) < 0 || result == -2147024662 )
  {
    if ( v6 )
    {
      if ( ((unsigned __int8)v8 & 1) != 0 )
        return -2147024883;
      *a4 = (unsigned int)v8 >> 1;
    }
    if ( ((unsigned __int64)&v9 & -(__int64)(v6 != 0LL)) != 0 && v9 != 7 )
    {
      if ( v9 )
        return -2147023092;
    }
  }
  return result;
}
