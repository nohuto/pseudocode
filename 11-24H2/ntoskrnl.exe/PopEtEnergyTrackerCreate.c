/*
 * XREFs of PopEtEnergyTrackerCreate
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KiQueryUnbiasedInterruptTime
 *     memset_0
 *     NtClose
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PopAcquireRwLockExclusive
 *     PopEtDeferredInitDxgContext
 *     PopEtEnergyTrackerFindDxgAdapters
 *     PopReleaseRwLock
 *     PsEnumProcesses
 */

__int64 __fastcall PopEtEnergyTrackerCreate(int *a1, HANDLE *a2)
{
  int v2; // eax
  int inserted; // edi
  bool v6; // cf
  _OWORD *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  unsigned __int64 *v12; // rcx
  UNICODE_STRING *v13; // rcx
  _QWORD *v14; // rax
  int v15; // esi
  int v17; // [rsp+20h] [rbp-49h]
  __int128 v18; // [rsp+50h] [rbp-19h] BYREF
  __int128 v19; // [rsp+60h] [rbp-9h]
  _DWORD v20[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v21; // [rsp+78h] [rbp+Fh]
  __int64 v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+8Ch] [rbp+23h]
  __int128 v25; // [rsp+90h] [rbp+27h]
  PVOID Object; // [rsp+D0h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+E0h] [rbp+77h] BYREF

  v2 = *a1;
  Object = 0LL;
  Handle = 0LL;
  v20[1] = 0;
  v24 = 0;
  v18 = 0LL;
  v19 = 0LL;
  if ( (unsigned int)(v2 - 1) > 0x3FFFF )
  {
    *a1 = 0x40000;
  }
  if ( PopEtGlobals )
  {
    if ( (a1[2] & 0xF0000000) <= 0x10000000 )
    {
      v20[0] = 48;
      v21 = 0LL;
      v6 = KeGetCurrentThread()->PreviousMode != 0;
      v22 = 0LL;
      v25 = 0LL;
      v23 = v6 ? 0 : 0x200;
      inserted = ObCreateObjectEx(
                   0,
                   *(POBJECT_TYPE *)(PopEtGlobals + 32),
                   (__int64)v20,
                   KeGetCurrentThread()->PreviousMode,
                   v17,
                   664,
                   0,
                   0,
                   &Object,
                   0LL);
      if ( inserted < 0 )
      {
        v9 = Object;
      }
      else
      {
        v7 = Object;
        memset_0(Object, 0, 0x298uLL);
        v7[1] = 0LL;
        *((_QWORD *)v7 + 2) = 0LL;
        *((_QWORD *)v7 + 8) = 0LL;
        *((_QWORD *)v7 + 9) = 0LL;
        *((_QWORD *)v7 + 6) = 0LL;
        *((_QWORD *)v7 + 7) = 0LL;
        memset_0(v7 + 5, 0, 0x208uLL);
        v8 = PopEtGlobals;
        v7[6] = 0LL;
        v7[7] = 0LL;
        *((_QWORD *)v7 + 12) = v8 + 968;
        if ( *(_DWORD *)(v8 + 1096) == -1 )
        {
          PopEtDeferredInitDxgContext();
        }
        PopEtEnergyTrackerFindDxgAdapters((__int64)v7);
        *((_QWORD *)v7 + 4) = *(_QWORD *)a1;
        *((_DWORD *)v7 + 10) = a1[2];
        *((_DWORD *)v7 + 161) |= 1u;
        v9 = Object;
        v10 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        *((_DWORD *)Object + 150) = v10;
        LOBYTE(v10) = 1;
        UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v10);
        v12 = (unsigned __int64 *)(PopEtGlobals + 16);
        *((_DWORD *)v9 + 151) = UnbiasedInterruptTime / 0x2710;
        *((_DWORD *)v9 + 152) = 1;
        PopAcquireRwLockExclusive(v12);
        v13 = (UNICODE_STRING *)PopEtGlobals;
        v14 = *(_QWORD **)(PopEtGlobals + 8);
        if ( *v14 != PopEtGlobals )
        {
          __fastfail(3u);
        }
        *v9 = PopEtGlobals;
        v9[1] = v14;
        *v14 = v9;
        v13->Buffer = (wchar_t *)v9;
        PopReleaseRwLock(v13 + 1);
        v18 = 1uLL;
        v19 = (unsigned __int64)v9;
        inserted = (unsigned int)PsEnumProcesses(PopEtProcessEnumSnapshotCallback, (__int64)&v18);
        if ( inserted >= 0 )
        {
          PopAcquireRwLockExclusive(v9 + 2);
          v15 = *((_DWORD *)v9 + 155);
          if ( !v15 )
          {
            *((_DWORD *)v9 + 161) &= ~1u;
          }
          PopReleaseRwLock((UNICODE_STRING *)v9 + 1);
          if ( v15 )
          {
            inserted = -1073741670;
          }
          else
          {
            inserted = ObInsertObjectEx(v9, 0LL, 1, 1, 0, 0LL, (__int64)&Handle);
            if ( inserted >= 0 )
            {
              inserted = 0;
              *a2 = Handle;
              Handle = 0LL;
            }
            else
            {
              v9 = 0LL;
            }
          }
        }
      }
      if ( Handle )
      {
        NtClose(Handle);
      }
      if ( v9 )
      {
        ObfDereferenceObject(v9);
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)inserted;
}
