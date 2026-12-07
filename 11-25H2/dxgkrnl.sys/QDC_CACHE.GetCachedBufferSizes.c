/*
 * XREFs of ?GetCachedBufferSizes@QDC_CACHE@@QEAAJIPEAI0@Z
 * Callers:
 *     ?DxgkQueryDatabaseFromQDCCache@@YAJIPEAIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAW4DISPLAYCONFIG_TOPOLOGY_ID@@0@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 */

__int64 __fastcall QDC_CACHE::GetCachedBufferSizes(QDC_CACHE *this, __int64 a2, unsigned int *a3, unsigned int *a4)
{
  __int64 v6; // rsi
  __int64 result; // rax
  DXGPROCESS *Current; // rax
  __int64 v10; // rdx
  char *v11; // rax
  __int64 v12; // rcx
  _BYTE v13[24]; // [rsp+20h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  if ( *(_BYTE *)this )
  {
    WdLogNewEntry5_WdTrace(this, a2);
    result = 3221225659LL;
    WdLogGlobalForLineNumber = 226;
  }
  else
  {
    Current = DXGPROCESS::GetCurrent();
    if ( !DXGPROCESS::IsRemoteConnection(Current) )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v13, (QDC_CACHE *)((char *)this + 8), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v13);
      if ( a4 )
      {
        *a4 = *((_DWORD *)this + 158);
      }
      v11 = (char *)this + 56;
      v12 = 0LL;
      while ( (unsigned int)v12 < 0x12 )
      {
        if ( *v11 && *((_DWORD *)v11 + 1) == (_DWORD)v6 )
        {
          if ( v11 )
          {
            *a3 = *((_DWORD *)v11 + 2);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
            return 0LL;
          }
          break;
        }
        v12 = (unsigned int)(v12 + 1);
        v11 += 32;
      }
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v12, v10) + 24) = v6;
      WdLogGlobalForLineNumber = 256;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v13);
    }
    return 3221225473LL;
  }
  return result;
}
