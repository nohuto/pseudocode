/*
 * XREFs of ObpCreateSymbolicLinkName
 * Callers:
 *     ObpCreateHandle
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_2735186232__private_IsEnabledDeviceUsageNoInline
 *     Feature_2756865338__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObDereferenceObjectDeferDelete
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO
 *     ObpLockChildDirectory
 *     ObpLockDirectoryShared
 *     ObpLookupDirectoryEntry
 *     ObpParseComponentName
 *     ObpReleaseLookupContext
 *     ObpUnlockDirectory
 *     PsGetCurrentServerSiloGlobals
 *     PsGetCurrentSilo
 *     PsReferenceSiloContext
 *     RtlUpcaseUnicodeChar
 */

__int16 __fastcall ObpCreateSymbolicLinkName(unsigned __int64 a1)
{
  __int64 v1; // rax
  int v3; // ebx
  void *v4; // rsi
  __int64 *v5; // rdx
  WCHAR *v6; // rcx
  PESILO CurrentSilo; // rax
  void *v8; // r12
  PVOID v9; // rdx
  unsigned __int64 *CurrentServerSiloGlobals; // r14
  void *v11; // r9
  __int64 v12; // rax
  unsigned __int64 v13; // rdi
  struct _OBJECT_TYPE *v14; // rax
  char v15; // si
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // r13
  struct _KTHREAD *CurrentThread; // rax
  char *v26; // r12
  __int64 v27; // r12
  __int128 v29; // [rsp+20h] [rbp-48h] BYREF
  __int128 v30; // [rsp+30h] [rbp-38h] BYREF
  __int128 v31; // [rsp+40h] [rbp-28h] BYREF
  __int64 v32; // [rsp+50h] [rbp-18h]
  void *v33; // [rsp+B0h] [rbp+48h]
  PVOID v34; // [rsp+B8h] [rbp+50h]
  __int64 v35; // [rsp+C0h] [rbp+58h]
  __int64 v36; // [rsp+C8h] [rbp+60h]

  LOWORD(v1) = *(unsigned __int8 *)(a1 - 48 + 26);
  v33 = 0LL;
  v3 = 64;
  v4 = 0LL;
  v30 = 0LL;
  if ( (v1 & 2) != 0 )
  {
    v1 = ObpInfoMaskToOffset[v1 & 3];
    v5 = (__int64 *)(a1 - 48 - v1);
    if ( v5 )
    {
      v1 = *v5;
      if ( *(_QWORD *)(*v5 + 304) )
      {
        LOWORD(v1) = 4;
        if ( *((_WORD *)v5 + 4) == 4 )
        {
          v6 = (WCHAR *)v5[2];
          if ( v6[1] == 58 )
          {
            LOWORD(v1) = RtlUpcaseUnicodeChar(*v6);
            if ( (unsigned __int16)(v1 - 65) <= 0x19u )
            {
              *(_DWORD *)(a1 + 24) = (unsigned __int16)v1 - 64;
              v32 = 0LL;
              v31 = 0LL;
              CurrentSilo = PsGetCurrentSilo();
              v34 = OBP_GET_SILO_ROOT_DIRECTORY_FROM_SILO((__int64)CurrentSilo);
              v8 = v34;
              PsReferenceSiloContext(v34);
              v29 = *(_OWORD *)(a1 + 8);
              CurrentServerSiloGlobals = (unsigned __int64 *)PsGetCurrentServerSiloGlobals();
LABEL_8:
              v11 = *(void **)(*CurrentServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL);
              if ( v11 && (unsigned __int16)v29 >= 8u && **((_QWORD **)&v29 + 1) == 0x5C003F003F005CLL )
              {
                *((_QWORD *)&v29 + 1) += 8LL;
                LOWORD(v29) = v29 - 8;
                v9 = v11;
              }
              ObpLockDirectoryShared((__int64)&v31, (__int64)v9);
              while ( ObpParseComponentName((__int16 *)&v29, &v30) )
              {
                v12 = ObpLookupDirectoryEntry((unsigned __int16 *)&v30, 0, (__int64)&v31);
                v13 = v12;
                if ( !v12 )
                {
                  goto LABEL_32;
                }
                v14 = (struct _OBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v12 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v12 - 48) >> 8)];
                if ( v14 != ObpDirectoryObjectType )
                {
                  if ( v14 == ObpSymbolicLinkObjectType && !*(_DWORD *)(v13 + 24) )
                  {
                    if ( v3 )
                    {
                      --v3;
                      if ( (unsigned int)Feature_2735186232__private_IsEnabledDeviceUsageNoInline() )
                      {
                        PsReferenceSiloContext((PVOID)v13);
                        ObpUnlockDirectory((__int64)&v31);
                        if ( v4 )
                        {
                          ObfDereferenceObject(v4);
                        }
                        v4 = (void *)v13;
                        v33 = (void *)v13;
                      }
                      else
                      {
                        ObpUnlockDirectory((__int64)&v31);
                      }
                      if ( (_WORD)v29 || (*(_DWORD *)(a1 + 28) & 0xE) != 0 )
                      {
                        *(_DWORD *)(a1 + 28) &= ~0x20u;
                      }
                      v9 = v34;
                      if ( (*(_BYTE *)(v13 + 28) & 1) != 0 )
                      {
                        v9 = ObpRootDirectoryObject;
                      }
                      v29 = *(_OWORD *)(v13 + 8);
                      goto LABEL_8;
                    }
                    v13 = 0LL;
                  }
LABEL_32:
                  v15 = 1;
                  v36 = a1 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(a1 - 48 + 26) & 3];
                  v35 = *(_QWORD *)(*(_QWORD *)v36 + 304LL);
                  if ( v13 )
                  {
                    if ( ((unsigned __int8)ObHeaderCookie ^ (unsigned __int8)(*(_BYTE *)(v13 - 24) ^ ((unsigned __int16)(v13 - 48) >> 8))) != *(_BYTE *)(IoDeviceObjectType + 40) )
                    {
                      v13 = 0LL;
                      goto LABEL_51;
                    }
                    v16 = *(_DWORD *)(v13 + 72);
                    if ( v16 > 0x10 )
                    {
                      v20 = v16 - 18;
                      if ( v20 )
                      {
                        v21 = v20 - 1;
                        if ( v21 )
                        {
                          v22 = v21 - 1;
                          if ( v22 )
                          {
                            v23 = v22 - 16;
                            if ( !v23 )
                            {
                              v15 = 6;
                              goto LABEL_51;
                            }
                            if ( v23 != 4 )
                            {
                              goto LABEL_47;
                            }
                          }
                        }
                      }
                    }
                    else if ( v16 != 16 )
                    {
                      v17 = v16 - 2;
                      if ( !v17 || (v18 = v17 - 1) == 0 )
                      {
                        v15 = 5;
                        goto LABEL_51;
                      }
                      v19 = v18 - 4;
                      if ( !v19 || v19 - 1 <= 1 )
                      {
                        v15 = ((*(_DWORD *)(v13 + 52) & 1) == 0) + 2;
                        goto LABEL_51;
                      }
LABEL_47:
                      v15 = 0;
                      goto LABEL_51;
                    }
                    v15 = 4;
                  }
LABEL_51:
                  v24 = (unsigned int)(*(_DWORD *)(a1 + 24) - 1);
                  if ( !v13 || (*(_DWORD *)(a1 + 28) & 0x20) == 0 )
                  {
                    v13 = a1;
                  }
                  PsReferenceSiloContext((PVOID)v13);
                  CurrentThread = KeGetCurrentThread();
                  --CurrentThread->SpecialApcDisable;
                  v26 = (char *)KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 15), 0LL, 0LL);
                  if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 30, 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx(
                      CurrentServerSiloGlobals + 15,
                      v26,
                      (__int64)(CurrentServerSiloGlobals + 15));
                  }
                  if ( v26 )
                  {
                    v26[10] = 1;
                  }
                  if ( (unsigned int)Feature_2756865338__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v27 = *(_QWORD *)(*(_QWORD *)v36 + 304LL);
                    if ( v27 )
                    {
                      goto LABEL_60;
                    }
                    *(_DWORD *)(a1 + 24) = 0;
                  }
                  else
                  {
                    v27 = v35;
LABEL_60:
                    *(_BYTE *)(v24 + v27 + 260) = v15;
                    *(_DWORD *)(v27 + 256) |= 1 << v24;
                    v13 = ObFastReplaceObject((volatile __int64 *)(v27 + 32 + 8 * v24), v13);
                    if ( v27 == (*CurrentServerSiloGlobals & 0xFFFFFFFFFFFFFFF0uLL) )
                    {
                      *((_DWORD *)CurrentServerSiloGlobals + 2) |= 1 << v24;
                    }
                    else
                    {
                      ++*((_DWORD *)CurrentServerSiloGlobals + v24 + 3);
                    }
                  }
                  if ( (_InterlockedExchangeAdd64(
                          (volatile signed __int64 *)CurrentServerSiloGlobals + 15,
                          0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                  {
                    ExfTryToWakePushLock((volatile signed __int64 *)CurrentServerSiloGlobals + 15);
                  }
                  KeAbPostRelease((ULONG_PTR)(CurrentServerSiloGlobals + 15));
                  KeLeaveGuardedRegion();
                  if ( v13 )
                  {
                    ObDereferenceObjectDeferDelete((PVOID)v13);
                  }
                  v8 = v34;
                  v4 = v33;
                  break;
                }
                ObpLockChildDirectory((__int64 *)&v31, v13, 0);
              }
              ObpReleaseLookupContext((__int64)&v31);
              if ( (unsigned int)Feature_2735186232__private_IsEnabledDeviceUsageNoInline() && v4 )
              {
                ObfDereferenceObject(v4);
              }
              LOWORD(v1) = ObfDereferenceObject(v8);
            }
          }
        }
      }
    }
  }
  return v1;
}
