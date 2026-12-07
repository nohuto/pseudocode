/*
 * XREFs of ?Initialize@DXGPAGINGQUEUE@@IEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@@Z
 * Callers:
 *     ?CreatePagingQueue@DXGDEVICE@@QEAAJIW4D3DDDI_PAGINGQUEUE_PRIORITY@@PEAPEAVDXGPAGINGQUEUE@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?CreateSyncObject@DXGGLOBAL@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@IPEAU_D3DDDI_SYNCHRONIZATIONOBJECTINFO2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@_NPEAVDXGPAGINGQUEUE@@PEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAVDXGADAPTERSYNCOBJECT@@PEAU_D3DDDI_NATIVEFENCEINFO@@PEAE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetVidSchSyncObject@DXGDEVICESYNCOBJECT@@QEBAPEAU_VIDSCH_SYNC_OBJECT@@XZ
 *     ?MapGpuVaForPagingProcess@DXGDEVICESYNCOBJECT@@QEAAJIPEA_K@Z
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DXGPAGINGQUEUE::Initialize(DXGPAGINGQUEUE *this, unsigned int a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // rdx
  char v7; // r12
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v12; // rax
  DXGDEVICESYNCOBJECT **v13; // rdi
  int v14; // eax
  unsigned int v15; // esi
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned __int64 v19; // rdi
  __int64 result; // rax
  struct _VIDSCH_SYNC_OBJECT *VidSchSyncObject; // rax
  int v22; // eax
  _BYTE v23[8]; // [rsp+78h] [rbp-39h] BYREF
  char v24; // [rsp+80h] [rbp-31h]
  _BYTE v25[16]; // [rsp+88h] [rbp-29h] BYREF
  _QWORD v26[10]; // [rsp+98h] [rbp-19h] BYREF
  unsigned int v27; // [rsp+120h] [rbp+6Fh] BYREF

  *((_DWORD *)this + 12) = a2;
  v4 = *((_QWORD *)this + 2);
  v6 = *(_QWORD *)(v4 + 16);
  v7 = *(_BYTE *)(*(_QWORD *)(v6 + 16) + 209LL);
  if ( !v7 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, char *))(*(_QWORD *)(*(_QWORD *)(v6 + 760) + 8LL) + 840LL))(
           *(_QWORD *)(v4 + 792),
           a2,
           a3,
           (char *)this + 32);
    v9 = v8;
    if ( v8 < 0 )
    {
      WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), v8);
      WdLogGlobalForLineNumber = 117;
      return v9;
    }
  }
  memset(v26, 0, sizeof(v26));
  v10 = *((_QWORD *)this + 2);
  HIDWORD(v26[0]) |= 0x90u;
  LODWORD(v26[0]) = 5;
  v27 = 0;
  v26[1] = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v10 + 16) + 16LL) + 3140LL);
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v23, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v23);
  v12 = DXGGLOBAL::GetGlobal();
  v13 = (DXGDEVICESYNCOBJECT **)((char *)this + 40);
  v14 = DXGGLOBAL::CreateSyncObject(
          (__int64)v12,
          *(struct ADAPTER_RENDER **)(*((_QWORD *)this + 2) + 16LL),
          *((struct DXGDEVICE **)this + 2),
          1 << a2,
          (__int64)v26,
          2,
          0,
          this,
          0LL,
          (struct DXGDEVICESYNCOBJECT **)this + 5,
          &v27,
          0LL,
          0LL,
          0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    WdLogSingleEntry2(3LL, *((_QWORD *)this + 2), v14);
    WdLogGlobalForLineNumber = 159;
    if ( v24 )
    {
      DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v23);
    }
    return v15;
  }
  if ( v24 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v23);
    v13 = (DXGDEVICESYNCOBJECT **)((char *)this + 40);
  }
  v16 = *(_QWORD *)(*((_QWORD *)this + 2) + 40LL);
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v16 + 248));
  v17 = (v27 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v17 < *(_DWORD *)(v16 + 296) )
  {
    v18 = *(_QWORD *)(v16 + 280);
    if ( ((v27 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16 * v17 + 8) & 0x60)
      && (*(_DWORD *)(v18 + 16 * v17 + 8) & 0x1F) != 0 )
    {
      v19 = 2 * (((unsigned __int64)v27 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v18 + 16 * (((unsigned __int64)v27 >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"m_pEntryTable[GetIndex(hObject)].Destroyed",
          224LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      *(_DWORD *)(*(_QWORD *)(v16 + 280) + 8 * v19 + 8) &= ~0x2000u;
      v13 = (DXGDEVICESYNCOBJECT **)((char *)this + 40);
    }
  }
  *(_QWORD *)(v16 + 256) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v16 + 248), 0);
  KeLeaveCriticalRegion();
  if ( !v7 )
  {
    result = DXGDEVICESYNCOBJECT::MapGpuVaForPagingProcess(
               *((DXGDEVICESYNCOBJECT **)this + 5),
               a2,
               (unsigned __int64 *)this + 7);
    v15 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v25, (struct DXGFASTMUTEX *const)(*((_QWORD *)*v13 + 4) + 32LL), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
    VidSchSyncObject = DXGDEVICESYNCOBJECT::GetVidSchSyncObject(*v13);
    (*(void (__fastcall **)(_QWORD, struct _VIDSCH_SYNC_OBJECT *, _QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 16LL)
                                                                                                 + 760LL)
                                                                                     + 8LL)
                                                                         + 832LL))(
      *((_QWORD *)this + 4),
      VidSchSyncObject,
      v26[1]);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
  }
  v22 = DXGPROCESS::AllocHandleSafe(*(_QWORD *)(*((_QWORD *)this + 2) + 40LL), (__int64)this, 10);
  *((_DWORD *)this + 6) = v22;
  if ( !v22 )
  {
    v9 = -1073741801;
    WdLogSingleEntry2(3LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 199;
    return v9;
  }
  return v15;
}
