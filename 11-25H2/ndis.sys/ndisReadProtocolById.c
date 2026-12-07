/*
 * XREFs of ?ndisReadProtocolById@@YAJW4NetSetupStoreType@@AEBU_GUID@@@Z
 * Callers:
 *     netsetupEnumerateObjectIds__lambda_5d80e7093cc36aceb5a46cb23d7a8b09___
 *     netsetupEnumerateObjectIds__lambda_7c777a259d431027593b89f579a3c058___
 * Callees:
 *     ??0ProtocolBindProperties@@QEAA@$$QEAU0@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ProtocolBindProperties@@QEAA@XZ
 *     ?grow@?$KArray@UProtocolBindProperties@@$00@Rtl@@AEAA_N_K@Z
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?ReadBoolean@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEA_N@Z
 *     ?ReadString@NetSetupPropertyBag@@QEAAJAEBU_NETSETUPPROPKEY@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@@Z
 *     __security_check_cookie
 *     ndisBlowStringListIntoAtoms
 */

__int64 __fastcall ndisReadProtocolById(int a1, int *a2)
{
  __int128 v2; // xmm0
  unsigned int v3; // ebx
  _QWORD *v4; // rbx
  KRegKey v6; // [rsp+30h] [rbp-D0h] BYREF
  KRegKey *v7; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v8; // [rsp+40h] [rbp-C0h] BYREF
  void *v9; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v10[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h]
  _DWORD v12[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v13; // [rsp+70h] [rbp-90h]
  bool v14; // [rsp+78h] [rbp-88h] BYREF
  int v15; // [rsp+7Ch] [rbp-84h]
  wchar_t v16[256]; // [rsp+80h] [rbp-80h] BYREF

  v2 = *(_OWORD *)a2;
  v9 = 0LL;
  v10[0] = 0;
  v10[1] = 0;
  v11 = 0LL;
  v12[0] = 0;
  v12[1] = 0;
  v13 = 0LL;
  v15 = 0;
  v6.m_ptr = 0LL;
  v14 = 0;
  v8 = v2;
  netsetupBuildObjectPath(4LL, a2, a1, 1, v16);
  v3 = KRegKey::Open(&v6, 1u, v16, 0LL);
  if ( !v3 )
  {
    v7 = &v6;
    v3 = ndisBlowStringListIntoAtoms(
           (void ***)&v7,
           (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Bind_LowerRange,
           (__int64)v10);
    if ( !v3 )
    {
      v3 = ndisBlowStringListIntoAtoms(
             (void ***)&v7,
             (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Bind_LowerExclude,
             (__int64)v12);
      if ( !v3 )
      {
        v3 = NetSetupPropertyBag::ReadString(
               (void ***)&v7,
               (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Driver_BindName,
               &v9);
        if ( !v3 )
        {
          v3 = NetSetupPropertyBag::ReadBoolean(
                 (void ***)&v7,
                 (const struct _NETSETUPPROPKEY *)&NETSETUPPKEY_Bind_DefaultDisabled,
                 &v14);
          if ( !v3 )
          {
            v4 = qword_1401332A0;
            if ( Rtl::KArray<ProtocolBindProperties,1>::grow(
                   (unsigned int *)qword_1401332A0 + 6,
                   (unsigned int)(*((_DWORD *)qword_1401332A0 + 7) + 1)) )
            {
              ProtocolBindProperties::ProtocolBindProperties(
                v4[4] + ((unsigned __int64)*((unsigned int *)v4 + 7) << 6),
                (__int64)&v8);
              ++*((_DWORD *)v4 + 7);
              v3 = 0;
            }
            else
            {
              v3 = -1073741670;
            }
          }
        }
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v6.m_ptr);
  ProtocolBindProperties::~ProtocolBindProperties((ProtocolBindProperties *)&v8);
  return v3;
}
