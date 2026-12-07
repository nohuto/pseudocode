/*
 * XREFs of ?RemoteReplace@?$ListProxySimpleCommon@VBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@II@Bamo@Microsoft@@MEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0Lock@Bamo@Microsoft@@QEAA@PEAVBaseBamoConnection@12@@Z
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetConnection@BamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@QEBAPEAVBamoConnection@2@XZ
 *     ?GetIsReady@BamoProxy@Bamo@Microsoft@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnection@Bamo@Microsoft@@QEAAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::Bamo::ListProxySimpleCommon<Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy,unsigned int,unsigned int>::RemoteReplace(
        Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *this,
        unsigned int a2,
        int a3)
{
  __int64 v5; // r15
  Microsoft::Bamo::BaseBamoConnection *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  bool IsReady; // si
  unsigned int v11; // edi
  struct Microsoft::Bamo::BaseBamoConnection *Connection; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  Microsoft::BamoImpl::BamoImplObject *v17[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a2;
  if ( a2 < (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 2) )
  {
    IsReady = Microsoft::Bamo::BamoProxy::GetIsReady(this);
    v11 = 0;
    Connection = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
    Microsoft::Bamo::Lock::Lock(v17, Connection);
    v15 = 4 * v5;
    if ( IsReady )
    {
      v11 = *(_DWORD *)(v15 + *((_QWORD *)this + 6));
    }
    *(_DWORD *)(v15 + *((_QWORD *)this + 6)) = a3;
    Microsoft::Bamo::Lock::~Lock((Microsoft::Bamo::Lock *)v17, v15, v13, v14);
    if ( IsReady )
    {
      v16 = (*(__int64 (__fastcall **)(Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *, _QWORD, _QWORD))(*(_QWORD *)this + 144LL))(
              this,
              (unsigned int)v5,
              v11);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          1280LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
          (const char *)(unsigned int)v16,
          (int)v17[0]);
      }
    }
    return 0LL;
  }
  else
  {
    v6 = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
    v7 = Microsoft::Bamo::BaseBamoConnection::TrackError(v6, 0x87B2080C);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1259LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
        (const char *)(unsigned int)v7);
    }
    return v8;
  }
}
