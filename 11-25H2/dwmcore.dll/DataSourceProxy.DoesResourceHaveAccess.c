/*
 * XREFs of ?DoesResourceHaveAccess@DataSourceProxy@@QEAA_NPEAVCResource@@@Z
 * Callers:
 *     ?GetPropertyValue@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@IPEAVCExpressionValue@@@Z
 *     ?RegisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 *     ?TryNotify@DataProviderManager@@QEAAXPEAVCResource@@_K1W4DataProviderNotificationEventArg@@@Z
 * Callees:
 *     ??0Lock@Bamo@Microsoft@@QEAA@PEAVBaseBamoConnection@12@@Z
 *     ??1Lock@Bamo@Microsoft@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?GetConnection@BamoList_uint_Proxy@dataprovider_AutoBamos@Lib@Bamo@Microsoft@@QEBAPEAVBamoConnection@2@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall DataSourceProxy::DoesResourceHaveAccess(DataSourceProxy *this, struct CResource *a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *v5; // rdi
  struct Microsoft::Bamo::BaseBamoConnection *Connection; // rax
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rbx
  int v10; // ebx
  Microsoft::BamoImpl::BamoImplObject *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 48LL))((char *)this + 8);
  v4 = 0;
  v5 = (Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy *)v3;
  if ( !v3 || !(unsigned int)((__int64)(*(_QWORD *)(v3 + 56) - *(_QWORD *)(v3 + 48)) >> 2) )
  {
    return 1;
  }
  while ( v4 < (unsigned int)((__int64)(*((_QWORD *)v5 + 7) - *((_QWORD *)v5 + 6)) >> 2) )
  {
    Connection = Microsoft::Bamo::Lib::dataprovider_AutoBamos::BamoList_uint_Proxy::GetConnection(v5);
    Microsoft::Bamo::Lock::Lock(v12, Connection);
    v9 = *((_QWORD *)v5 + 6);
    if ( v4 >= (unsigned __int64)((*((_QWORD *)v5 + 7) - v9) >> 2) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        54LL,
        (__int64)"d:\\os\\tools\\BamoCodegen\\Inc\\BamoList.inl",
        v8);
    }
    v10 = *(_DWORD *)(v9 + 4LL * v4);
    Microsoft::Bamo::Lock::~Lock((Microsoft::Bamo::Lock *)v12, v4, v7, v8);
    if ( (*(unsigned int (__fastcall **)(struct CResource *))(*(_QWORD *)a2 + 144LL))(a2) == v10 )
    {
      return 1;
    }
    ++v4;
  }
  return 0;
}
