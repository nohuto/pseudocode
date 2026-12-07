/*
 * XREFs of ?RemoteClear@?$ListProxyCommon@VBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@I@Bamo@Microsoft@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0Lock@Bamo@Microsoft@@QEAA@PEAVBaseBamoConnection@12@@Z
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetConnection@BamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@QEBAPEAVBamoConnection@2@XZ
 *     ?GetIsReady@BamoProxy@Bamo@Microsoft@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::Bamo::ListProxyCommon<Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy,unsigned int>::RemoteClear(
        Microsoft::Bamo::BamoProxy *this)
{
  struct Microsoft::Bamo::BaseBamoConnection *Connection; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rax
  int v7; // eax
  Microsoft::BamoImpl::BamoImplObject *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Connection = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
  Microsoft::Bamo::Lock::Lock(v9, Connection);
  v6 = *((_QWORD *)this + 6);
  if ( v6 != *((_QWORD *)this + 7) )
  {
    *((_QWORD *)this + 7) = v6;
  }
  Microsoft::Bamo::Lock::~Lock((Microsoft::Bamo::Lock *)v9, v3, v4, v5);
  if ( Microsoft::Bamo::BamoProxy::GetIsReady(this) )
  {
    v7 = (*(__int64 (__fastcall **)(Microsoft::Bamo::BamoProxy *))(*(_QWORD *)this + 128LL))(this);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        1116LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
        (const char *)(unsigned int)v7,
        (int)v9[0]);
    }
  }
  return 0LL;
}
