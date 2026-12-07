/*
 * XREFs of ?ProcessStatusChange@DXGPROCESS@@IEAAXXZ
 * Callers:
 *     ?DxgkpProcessStatusChangeWork@@YAXPEAX@Z
 * Callees:
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??1DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@XZ
 *     ?AcquireShared@COREDEVICEACCESS@@QEAAJPEBD@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?NotifyProcessStatusChange@DXGDEVICE@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall DXGPROCESS::ProcessStatusChange(DXGPROCESS *this)
{
  _KPROCESS *v2; // rcx
  DXGPROCESS *i; // rdi
  struct DXGDEVICE *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  _BYTE v9[16]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+58h] [rbp-B0h]
  __int64 v13; // [rsp+60h] [rbp-A8h]
  _BYTE v14[8]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v15; // [rsp+88h] [rbp-80h]
  __int64 v16; // [rsp+90h] [rbp-78h]
  char v17; // [rsp+98h] [rbp-70h]
  __int64 v18; // [rsp+A0h] [rbp-68h]
  struct DXGDEVICE *v19; // [rsp+C0h] [rbp-48h]
  char v20; // [rsp+C8h] [rbp-40h]
  _KAPC_STATE ApcState; // [rsp+D8h] [rbp-30h] BYREF

  v2 = (_KPROCESS *)*((_QWORD *)this + 7);
  memset(&ApcState, 0, sizeof(ApcState));
  KeStackAttachProcess(v2, &ApcState);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  *((_QWORD *)this + 28) = KeGetCurrentThread();
  _InterlockedExchange((volatile __int32 *)this + 105, 0);
  for ( i = (DXGPROCESS *)*((_QWORD *)this + 40);
        i != (DXGPROCESS *)((char *)this + 320) && (-(__int64)(i != 0LL) & ((unsigned __int64)i - 24)) != 0;
        i = *(DXGPROCESS **)i )
  {
    v4 = (struct DXGDEVICE *)(((unsigned __int64)i - 24) & -(__int64)(i != 0LL));
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*((_QWORD *)v4 + 2) + 16LL)) )
    {
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v9, v4);
      v5 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL);
      v13 = 0LL;
      v11[2] = v5;
      LOBYTE(v12) = 0;
      if ( v5 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v5 + 24));
        v11[1] = -1LL;
      }
      v6 = *((_QWORD *)v4 + 237);
      if ( !v6 )
      {
        v6 = *(_QWORD *)(*((_QWORD *)v4 + 2) + 16LL);
      }
      v18 = 0LL;
      v16 = v6;
      v17 = 0;
      if ( v6 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v6 + 24));
        v15 = -1LL;
      }
      v7 = *((_QWORD *)v4 + 2);
      v8 = *((_QWORD *)v4 + 237);
      v19 = v4;
      if ( v8 == *(_QWORD *)(v7 + 16) || (v20 = 1, !v8) )
      {
        v20 = 0;
      }
      if ( (int)COREDEVICEACCESS::AcquireShared((COREDEVICEACCESS *)v10, 0LL) >= 0 )
      {
        DXGDEVICE::NotifyProcessStatusChange(v4);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v14);
      COREACCESS::~COREACCESS((COREACCESS *)v11);
      DXGDEVICEACCESSLOCKEXCLUSIVE::~DXGDEVICEACCESSLOCKEXCLUSIVE((DXGDEVICEACCESSLOCKEXCLUSIVE *)v9);
    }
  }
  KeUnstackDetachProcess(&ApcState);
  *((_QWORD *)this + 28) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 27, 0);
  KeLeaveCriticalRegion();
}
