/*
 * XREFs of ?CreateVmBusHostSubscribers@DXGVAILOBJECT@@QEAAJXZ
 * Callers:
 *     NtDxgkVailConnect
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AllocateDefaultSecurityDescriptor@DXGVAILOBJECT@@SAJKPEAPEAX@Z
 *     ?AllocateResourceSecurityDescriptor@DXGVAILOBJECT@@QEAAJEKPEAPEAX@Z
 *     ?Initialize@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJPEAVDXGVMBUSCHANNEL@@@Z
 *     ?RegisterSubscriber@DXGVMBUSCHANNEL@@QEAAJIPEAUIDXGCHANNELSUBSCRIBER@@PEAPEAUIDXGCHANNEL@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGVAILOBJECT::CreateVmBusHostSubscribers(DXGVAILOBJECT *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // rsi
  int DefaultSecurityDescriptor; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  PVOID v8; // rbx
  __int64 CurrentProcess; // rax
  void *v10; // r15
  DXGVMBUSCHANNEL *v11; // rcx
  int v12; // eax
  int v13; // eax
  _QWORD *v14; // rax
  __int64 v15; // rdx
  void *v16; // r14
  struct DXGVMBUSCHANNEL *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  char v20; // bl
  char v21; // al
  _BYTE v23[16]; // [rsp+20h] [rbp-10h] BYREF
  void *v24; // [rsp+70h] [rbp+40h] BYREF
  void *v25; // [rsp+78h] [rbp+48h] BYREF
  void *v26; // [rsp+80h] [rbp+50h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, (DXGVAILOBJECT *)((char *)this + 40), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
  v2 = *((_QWORD *)this + 15);
  v3 = (_QWORD *)((char *)this + 128);
  if ( !v2 && !*v3 )
  {
    v26 = 0LL;
    v25 = 0LL;
    v24 = 0LL;
    DefaultSecurityDescriptor = DXGVAILOBJECT::AllocateDefaultSecurityDescriptor(0x20000u, (_ACL **)&v26);
    v5 = DefaultSecurityDescriptor;
    if ( DefaultSecurityDescriptor < 0 )
    {
      WdLogSingleEntry1(3LL, DefaultSecurityDescriptor);
      WdLogGlobalForLineNumber = 1748;
LABEL_25:
      if ( v26 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
      }
LABEL_27:
      if ( v5 >= 0 )
      {
        goto LABEL_35;
      }
      goto LABEL_28;
    }
    v6 = DXGVAILOBJECT::AllocateResourceSecurityDescriptor(this, 0, 0x10000000u, &v25);
    v5 = v6;
    if ( v6 < 0 )
    {
      WdLogSingleEntry1(3LL, v6);
      WdLogGlobalForLineNumber = 1772;
LABEL_22:
      v10 = v25;
LABEL_23:
      if ( v10 )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v10);
      }
      goto LABEL_25;
    }
    v8 = operator new(0x30uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v8 )
    {
      *((_QWORD *)this + 15) = 0LL;
      v5 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1789;
      goto LABEL_22;
    }
    CurrentProcess = *((_QWORD *)this + 13);
    *(_QWORD *)v8 = &DXG_HOST_REMOTEOBJECTCHANNEL::`vftable';
    *((_QWORD *)v8 + 1) = 0LL;
    *((_WORD *)v8 + 8) = 0;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    if ( !CurrentProcess )
    {
      CurrentProcess = PsGetCurrentProcess(&DXG_HOST_REMOTEOBJECTCHANNEL::`vftable', v7);
    }
    *((_QWORD *)v8 + 3) = CurrentProcess;
    *((_QWORD *)v8 + 4) = v26;
    v10 = 0LL;
    *((_QWORD *)v8 + 5) = v25;
    v11 = (DXGVMBUSCHANNEL *)*((_QWORD *)this + 14);
    *((_QWORD *)this + 15) = v8;
    v26 = 0LL;
    v25 = 0LL;
    v12 = DXGVMBUSCHANNEL::RegisterSubscriber(
            v11,
            0x6F746D72u,
            (struct IDXGCHANNELSUBSCRIBER *)v8,
            (struct IDXGCHANNEL **)v8 + 1);
    v5 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry1(3LL, v12);
      WdLogGlobalForLineNumber = 1810;
LABEL_28:
      v19 = *((_QWORD *)this + 15);
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 56LL))(v19);
        *((_QWORD *)this + 15) = 0LL;
      }
      if ( *v3 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 56LL))(*v3);
        *v3 = 0LL;
      }
      goto LABEL_35;
    }
    v13 = DXGVAILOBJECT::AllocateResourceSecurityDescriptor(this, 1, 3u, &v24);
    v5 = v13;
    if ( v13 >= 0 )
    {
      v14 = operator new(0x38uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v14 )
      {
        v15 = *((_QWORD *)this + 13);
        *v14 = &DXG_HOST_COMPOSITIONOBJECTCHANNEL::`vftable';
        v16 = 0LL;
        v14[6] = v24;
        v14[1] = 0LL;
        *((_WORD *)v14 + 8) = 0;
        v14[3] = 0LL;
        v14[4] = 0LL;
        v14[5] = v15;
        v17 = (struct DXGVMBUSCHANNEL *)*((_QWORD *)this + 14);
        *v3 = v14;
        v24 = 0LL;
        v18 = DXG_HOST_COMPOSITIONOBJECTCHANNEL::Initialize((struct _EPROCESS **)v14, v17);
        v5 = v18;
        if ( v18 >= 0 )
        {
          goto LABEL_35;
        }
        WdLogSingleEntry1(3LL, v18);
        WdLogGlobalForLineNumber = 1871;
        goto LABEL_19;
      }
      *v3 = 0LL;
      v5 = -1073741801;
      WdLogSingleEntry1(3LL, -1073741801LL);
      WdLogGlobalForLineNumber = 1852;
    }
    else
    {
      WdLogSingleEntry1(3LL, v13);
      WdLogGlobalForLineNumber = 1836;
    }
    v16 = v24;
LABEL_19:
    if ( !v16 )
    {
      goto LABEL_27;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v16);
    goto LABEL_23;
  }
  v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
  v21 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v3 + 64LL))(*v3);
  if ( v20 || (v5 = -1073740528, v21) )
  {
    v5 = 0;
  }
LABEL_35:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
  return (unsigned int)v5;
}
