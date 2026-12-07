/*
 * XREFs of ?ndisReadLwfById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 * Callers:
 *     netsetupEnumerateObjectIds__lambda_4b6b787b7067933e1bc6a008e906fab6___
 *     netsetupEnumerateObjectIds__lambda_db34444a9d2aed31789eacdbaf52f617___
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1LwfBindProperties@@QEAA@XZ
 *     ?insertSorted@?$KArray@ULwfBindProperties@@$00@Rtl@@QEAA_N$$QEAULwfBindProperties@@P6A_NAEBU3@1@Z@Z
 *     ?ndisGetFilterAltitude@@YAJAEAVNetSetupPropertyBag@@AEAK@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     __security_check_cookie
 *     ndisBlowStringListIntoAtoms
 */

__int64 __fastcall ndisReadLwfById(int a1, int *a2)
{
  __int128 v2; // xmm0
  unsigned int FilterAltitude; // ebx
  char *v4; // rcx
  bool v6; // [rsp+30h] [rbp-D0h] BYREF
  KRegKey v7; // [rsp+38h] [rbp-C8h] BYREF
  void **v8[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v9; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v10[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v11[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v12; // [rsp+80h] [rbp-80h] BYREF
  bool v13; // [rsp+84h] [rbp-7Ch] BYREF
  int v14; // [rsp+88h] [rbp-78h]
  wchar_t v15[128]; // [rsp+90h] [rbp-70h] BYREF

  v2 = *(_OWORD *)a2;
  v10[0] = 0LL;
  v10[1] = 0LL;
  v11[0] = 0LL;
  v11[1] = 0LL;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v9 = v2;
  v7.m_ptr = 0LL;
  netsetupBuildObjectPath(3LL, a2, a1, 1, v15);
  FilterAltitude = KRegKey::Open(&v7, 1u, v15, 0LL);
  if ( !FilterAltitude )
  {
    v8[0] = (void **)&v7;
    FilterAltitude = ndisBlowStringListIntoAtoms(
                       v8,
                       (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Bind_BottomRange,
                       (__int64)v10);
    if ( !FilterAltitude )
    {
      FilterAltitude = ndisBlowStringListIntoAtoms(
                         v8,
                         (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Bind_BottomExclude,
                         (__int64)v11);
      if ( !FilterAltitude )
      {
        FilterAltitude = ndisGetFilterAltitude(v8, &v12);
        if ( !FilterAltitude )
        {
          FilterAltitude = NetSetupPropertyBag::ReadBoolean(
                             v8,
                             (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Bind_DefaultDisabled,
                             &v13);
          if ( !FilterAltitude )
          {
            v6 = 0;
            NetSetupPropertyBag::ReadBoolean(
              v8,
              (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_FilterDriver_IsMonitoring,
              &v6);
            if ( v6 )
            {
              v4 = (char *)qword_1401332A0 + 56;
            }
            else
            {
              v4 = (char *)qword_1401332A0 + 40;
            }
            FilterAltitude = -1073741670;
            if ( Rtl::KArray<LwfBindProperties,1>::insertSorted((__int64)v4, (__int64)&v9) )
            {
              FilterAltitude = 0;
            }
          }
        }
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v7.m_ptr);
  LwfBindProperties::~LwfBindProperties((LwfBindProperties *)&v9);
  return FilterAltitude;
}
