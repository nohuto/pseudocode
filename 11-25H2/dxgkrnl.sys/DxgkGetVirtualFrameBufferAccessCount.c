/*
 * XREFs of ?DxgkGetVirtualFrameBufferAccessCount@@YAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 */

__int64 DxgkGetVirtualFrameBufferAccessCount(void)
{
  struct DXGGLOBAL *Global; // rax
  _DWORD *v1; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v3, (struct DXGGLOBAL *)((char *)Global + 1600), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v3);
  v1 = (_DWORD *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 199);
  if ( v1 )
  {
    LODWORD(v1) = *v1;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v3);
  return (unsigned int)v1;
}
