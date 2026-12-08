/*
 * XREFs of ?Destroy@DXGSYNCOBJECT@@QEAAXXZ
 * Callers:
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSYNCOBJECT@@IEAA@XZ
 *     ??1DXGSYNCOBJECTSA@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Destroy@DXGSYNCOBJECTCA@@QEAAXXZ
 *     ?DestroyPeriodicFrameNotification@DXGSYNCOBJECT@@QEAAXXZ
 *     ?FreeHandle@DXGGLOBAL@@QEAAXI@Z
 *     ?FreeResourceHandleNoRefSafe@DXGPROCESS@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Stop@DXGADAPTERSYNCOBJECT@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGSYNCOBJECT::Destroy(DXGSYNCOBJECT *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  struct DXGPROCESS *Current; // rax
  int v6; // eax
  _BYTE v7[24]; // [rsp+50h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 6) )
  {
    WdLogSingleEntry0(1LL, a2, a3);
    WdLogGlobalForLineNumber = 2299;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_cReference == 0", 2299LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 101) == 6 )
  {
    DXGSYNCOBJECT::DestroyPeriodicFrameNotification(this);
  }
  v4 = *((unsigned int *)this + 20);
  if ( (_DWORD)v4 )
  {
    if ( (*((_DWORD *)this + 103) & 0x10) != 0 )
    {
      DXGPROCESS::FreeResourceHandleNoRefSafe(*((DXGPROCESS **)this + 52), v4);
    }
    else
    {
      DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v7);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v7);
      DXGGLOBAL::FreeHandle(*((struct _KTHREAD ***)this + 2), *((_DWORD *)this + 20));
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v7);
    }
    *((_DWORD *)this + 20) = 0;
  }
  if ( (*((_DWORD *)this + 102) & 4) != 0 )
  {
    DXGSYNCOBJECTCA::Destroy(this, v4, a3);
  }
  else
  {
    DXGADAPTERSYNCOBJECT::Stop((DXGSYNCOBJECT *)((char *)this + 424), v4, a3);
  }
  Current = DXGPROCESS::GetCurrent();
  WdLogSingleEntry3(4LL, (__int64)this, *((unsigned int *)this + 20), (__int64)Current);
  v6 = *((_DWORD *)this + 102) >> 2;
  WdLogGlobalForLineNumber = 2343;
  if ( (v6 & 1) != 0 )
  {
    DXGSYNCOBJECT::~DXGSYNCOBJECT(this);
  }
  else
  {
    DXGSYNCOBJECTSA::~DXGSYNCOBJECTSA(this);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
}
