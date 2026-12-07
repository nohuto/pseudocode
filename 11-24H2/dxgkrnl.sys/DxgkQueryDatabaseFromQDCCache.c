/*
 * XREFs of ?DxgkQueryDatabaseFromQDCCache@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCachedBufferSizes@QDC_CACHE@@QEAAJIPEAI0@Z
 *     ?GetCachedData@QDC_CACHE@@QEAAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

__int64 __fastcall DxgkQueryDatabaseFromQDCCache(
        unsigned int a1,
        unsigned int *a2,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a3,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a4,
        unsigned int *a5)
{
  QDC_CACHE *v9; // rcx

  v9 = (QDC_CACHE *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 183);
  if ( a3 )
  {
    return QDC_CACHE::GetCachedData(v9, a1, a2, a3, a4, a5);
  }
  else
  {
    return QDC_CACHE::GetCachedBufferSizes(v9, a1, a2, a5);
  }
}
