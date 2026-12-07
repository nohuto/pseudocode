/*
 * XREFs of NtDCompositionWaitForCompositorClock
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCCompClockInfo@DirectComposition@@AEAAPEAXI@Z
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ?Create@CCompClockInfo@DirectComposition@@SAJAEBUtagCOMPOSITION_TARGET_ID@@PEAPEAV12@@Z
 *     ?EnsureVBlankEvent@CCompClockInfo@DirectComposition@@AEBA_NXZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CCompClockInfo@DirectComposition@@QEAAJXZ
 *     __security_check_cookie
 *     memmove
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDCompositionWaitForCompositorClock(unsigned int a1, volatile void *a2, unsigned int a3)
{
  __int64 v5; // r12
  int v6; // edi
  __int64 *v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct DirectComposition::CConnection *DefaultConnection; // r14
  __int64 v12; // r15
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // dl
  unsigned __int64 *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v25; // [rsp+20h] [rbp-2D8h]
  __int64 v26; // [rsp+28h] [rbp-2D0h]
  char v27; // [rsp+40h] [rbp-2B8h]
  __int64 *v28; // [rsp+50h] [rbp-2A8h]
  __int64 v29; // [rsp+60h] [rbp-298h] BYREF
  __int128 v30; // [rsp+68h] [rbp-290h] BYREF
  __int64 v31; // [rsp+78h] [rbp-280h]
  int v32; // [rsp+80h] [rbp-278h]
  _QWORD v33[34]; // [rsp+A0h] [rbp-258h] BYREF
  _BYTE Src[256]; // [rsp+1B0h] [rbp-148h] BYREF

  v5 = a1;
  v6 = 0;
  memset(Src, 0, sizeof(Src));
  v7 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v8 = 0LL;
  if ( (_DWORD)v5 )
  {
    if ( (unsigned int)v5 <= 0x20 && a2 )
    {
      RtlCopyFromUser(Src, a2, 8 * v5);
    }
    else
    {
      v6 = -1073741811;
    }
  }
  if ( a3 != -1 )
  {
    v29 = -10000LL * a3;
    v7 = &v29;
    v28 = &v29;
  }
  if ( v6 >= 0 )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v9);
    if ( DefaultConnection )
    {
      v6 = 0;
      v12 = 0LL;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v10);
      v14 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( v14 )
      {
        v12 = *(_QWORD *)(v14 + 256);
      }
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0;
      v8 = 0LL;
      if ( !v12 )
      {
        goto LABEL_37;
      }
      v27 = 0;
      ExAcquirePushLockSharedEx((PULONG_PTR)DefaultConnection + 25, 0);
      *((_BYTE *)DefaultConnection + 208) = 0;
      if ( *((_DWORD *)DefaultConnection + 54) || *((_DWORD *)DefaultConnection + 55) )
      {
        v30 = *(_OWORD *)((char *)DefaultConnection + 216);
        v31 = *((_QWORD *)DefaultConnection + 29);
        v32 = *((_DWORD *)DefaultConnection + 60);
        v27 = 1;
      }
      ExReleasePushLockSharedEx((PULONG_PTR)DefaultConnection + 25, 0);
      if ( v27 )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v12 + 40), 0);
        *(_BYTE *)(v12 + 48) = 1;
        v15 = *(_QWORD *)(v12 + 56);
        v16 = v15;
        if ( v15 )
        {
          if ( (_QWORD)v30 != *(_QWORD *)(v15 + 4) || (v17 = 1, (_DWORD)v31 != *(_DWORD *)(v15 + 12)) )
          {
            v17 = 0;
          }
          v16 = *(_QWORD *)(v12 + 56);
          if ( !v17 )
          {
            DirectComposition::CCompClockInfo::Release((DirectComposition::CCompClockInfo *)v15);
            *(_QWORD *)(v12 + 56) = 0LL;
            v16 = 0LL;
          }
        }
        if ( !v16 )
        {
          v6 = DirectComposition::CCompClockInfo::Create(
                 (const struct tagCOMPOSITION_TARGET_ID *)&v30,
                 (struct DirectComposition::CCompClockInfo **)(v12 + 56));
        }
        if ( v6 >= 0 )
        {
          _InterlockedIncrement(*(volatile signed __int32 **)(v12 + 56));
          v8 = *(_QWORD *)(v12 + 56);
        }
        v18 = (unsigned __int64 *)(v12 + 40);
        if ( *(_BYTE *)(v12 + 48) )
        {
          ExReleasePushLockExclusiveEx(v18, 0);
        }
        else
        {
          ExReleasePushLockSharedEx(v18, 0);
        }
      }
      else
      {
LABEL_37:
        v6 = -1073741823;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)DefaultConnection + 2, 0xFFFFFFFF) == 1 )
      {
        DirectComposition::CConnection::`scalar deleting destructor'((char **)DefaultConnection);
      }
      v7 = v28;
    }
    else
    {
      v6 = -1073741790;
    }
    KeLeaveCriticalRegion();
    if ( v6 >= 0 )
    {
      if ( *(_DWORD *)(v8 + 16)
        && DirectComposition::CCompClockInfo::EnsureVBlankEvent((DirectComposition::CCompClockInfo *)v8, v19, v20, v21) )
      {
        KeEnterCriticalRegion();
        LOBYTE(v22) = 1;
        v6 = DxgkModifyVSyncWaiterInternal(*(unsigned int *)(v8 + 16), *(unsigned int *)(v8 + 12), v22);
        if ( v6 >= 0 )
        {
          memset(v33, 0, 0x108uLL);
          memmove(v33, Src, 8LL * (unsigned int)v5);
          v33[(unsigned int)v5] = *(_QWORD *)(v8 + 24);
          LOBYTE(v26) = 1;
          LOBYTE(v25) = 1;
          LOBYTE(v23) = 1;
          v6 = ObWaitForMultipleObjects((unsigned int)(v5 + 1), (__int64)v33, v23, 1LL, v25, v26, (__int64)v7);
          DxgkModifyVSyncWaiterInternal(*(unsigned int *)(v8 + 16), *(unsigned int *)(v8 + 12), 0LL);
        }
        KeLeaveCriticalRegion();
      }
      else
      {
        v6 = -1073741823;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
      {
        DirectComposition::CCompClockInfo::`scalar deleting destructor'((DirectComposition::CCompClockInfo *)v8);
      }
    }
  }
  return (unsigned int)v6;
}
