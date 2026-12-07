/*
 * XREFs of ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___
 */

__int64 __fastcall DataPersistence::CDataPersistence::RemoveAllPackageData(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  LONG v3; // eax
  signed int v4; // ebx
  UINT32 packageFamilyNameLength; // [rsp+20h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-B8h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-A8h] BYREF

  packageFamilyNameLength = 65;
  v3 = PackageFamilyNameFromFullName(a2, &packageFamilyNameLength, packageFamilyName);
  v4 = v3;
  if ( v3 > 0 )
  {
    v4 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( v4 >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v7, this + 8);
    v8[0] = (__int64)&this[-17];
    v8[1] = (__int64)packageFamilyName;
    CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_cd4094df4d0b3a20e1ed51fe73476b2f___(
      (__int64)&this[9],
      v8);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  return (unsigned int)v4;
}
