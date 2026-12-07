/*
 * XREFs of ??1CDataSourceReader@@UEAA@XZ
 * Callers:
 *     ??_ECDataSourceReader@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResource@@MEAA@XZ
 *     ?EnsureRemovedFromReadyList@CDataSourceReader@@AEAAXXZ
 *     ?GetDataSourceProxy@DataProviderManager@@QEAAPEAVBamoDataSourceProxy@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterReader@DataSourceProxy@@QEAAJPEAVCDataSourceReader@@@Z
 */

void __fastcall CDataSourceReader::~CDataSourceReader(CDataSourceReader *this)
{
  const __m128i **DataSourceProxy; // rax
  __int64 v3; // r9
  __int64 v4; // rdx
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &CDataSourceReader::`vftable';
  CDataSourceReader::EnsureRemovedFromReadyList(this);
  if ( (*((_BYTE *)this + 88) & 1) != 0 )
  {
    DataSourceProxy = (const __m128i **)DataProviderManager::GetDataSourceProxy(
                                          *(DataProviderManager **)(*((_QWORD *)this + 3) + 6440LL),
                                          *((_QWORD *)this + 9),
                                          *((_QWORD *)this + 10));
    if ( DataSourceProxy )
    {
      v5 = DataSourceProxy::UnregisterReader(DataSourceProxy, this);
      if ( v5 >= 0 )
      {
LABEL_7:
        *((_BYTE *)this + 88) &= ~1u;
        goto LABEL_8;
      }
      v3 = (unsigned int)v5;
      v4 = 423LL;
    }
    else
    {
      v3 = 2147500037LL;
      v4 = 419LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\dataprovidermanager.cpp",
      (const char *)v3);
    goto LABEL_7;
  }
LABEL_8:
  CResource::~CResource(this);
}
