/*
 * XREFs of ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 * Callers:
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetActualBufferSize@AUTOEXPANDALLOCATION@@QEAAIXZ
 */

__int64 __fastcall DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(
        DXGADAPTERSOURCEHASH *this,
        unsigned int a2,
        struct _LUID *a3,
        unsigned int *a4)
{
  unsigned int v8; // eax
  struct _LUID *v10; // rcx
  unsigned int v11; // ebx
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  v8 = (unsigned int)AUTOEXPANDALLOCATION::GetActualBufferSize((DXGADAPTERSOURCEHASH *)((char *)this + 48)) >> 4;
  if ( v8 > 1 << *((_DWORD *)this + 17) )
  {
    v8 = 1 << *((_DWORD *)this + 17);
  }
  if ( a2 < v8 )
  {
    v10 = (struct _LUID *)(*((_QWORD *)this + 6) + 16LL * a2);
    if ( (v10[1].HighPart & 1) != 0 )
    {
      v11 = 0;
      *a3 = *v10;
      *a4 = v10[1].LowPart;
    }
    else
    {
      WdLogSingleEntry1(3LL, a2);
      WdLogGlobalForLineNumber = 6004;
      v11 = -1073741811;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
    return v11;
  }
  else
  {
    WdLogSingleEntry2(3LL, a2, v8);
    WdLogGlobalForLineNumber = 5993;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
    return 3221225485LL;
  }
}
