/*
 * XREFs of ?RemoteInsert@?$ListProxySimpleCommon@VBamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@II@Bamo@Microsoft@@MEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ??0Lock@Bamo@Microsoft@@QEAA@PEAVBaseBamoConnection@12@@Z
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetConnection@BamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@QEBAPEAVBamoConnection@2@XZ
 *     ?GetIsReady@BamoProxy@Bamo@Microsoft@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackError@BaseBamoConnection@Bamo@Microsoft@@QEAAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

__int64 __fastcall Microsoft::Bamo::ListProxySimpleCommon<Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy,unsigned int,unsigned int>::RemoteInsert(
        Microsoft::Bamo::BamoProxy *this,
        unsigned int a2,
        int a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // r14
  Microsoft::Bamo::BaseBamoConnection *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct Microsoft::Bamo::BaseBamoConnection *Connection; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  char *v15; // rcx
  char *v16; // rsi
  int v17; // eax
  Microsoft::BamoImpl::BamoImplObject *v18[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v20; // [rsp+60h] [rbp+18h] BYREF

  v20 = a3;
  v3 = (_QWORD *)((char *)this + 48);
  v4 = a2;
  if ( a2 <= (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 2) )
  {
    Connection = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
    Microsoft::Bamo::Lock::Lock(v18, Connection);
    v15 = (char *)v3[1];
    v16 = (char *)(*v3 + 4 * v4);
    if ( v15 == (char *)v3[2] )
    {
      std::vector<unsigned int>::_Emplace_reallocate<unsigned int const &>((__int64)v3, (_BYTE *)(*v3 + 4 * v4), &v20);
    }
    else if ( v16 == v15 )
    {
      *(_DWORD *)v15 = a3;
      v3[1] += 4LL;
    }
    else
    {
      *(_DWORD *)v15 = *((_DWORD *)v15 - 1);
      v3[1] += 4LL;
      memmove_0(v16 + 4, v16, v15 - v16 - 4);
      *(_DWORD *)v16 = a3;
    }
    Microsoft::Bamo::Lock::~Lock((Microsoft::Bamo::Lock *)v18, v12, v13, v14);
    if ( Microsoft::Bamo::BamoProxy::GetIsReady(this) )
    {
      v17 = (*(__int64 (__fastcall **)(Microsoft::Bamo::BamoProxy *, _QWORD))(*(_QWORD *)this + 120LL))(
              this,
              (unsigned int)v4);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          1187LL,
          (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
          (const char *)(unsigned int)v17,
          (int)v18[0]);
      }
    }
    return 0LL;
  }
  else
  {
    v7 = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(this);
    v8 = Microsoft::Bamo::BaseBamoConnection::TrackError(v7, 0x87B2080C);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1174LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
        (const char *)(unsigned int)v8);
    }
    return v9;
  }
}
