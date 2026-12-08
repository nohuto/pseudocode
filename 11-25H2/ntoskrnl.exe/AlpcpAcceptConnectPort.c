/*
 * XREFs of AlpcpAcceptConnectPort
 * Callers:
 *     NtAcceptConnectPort
 *     NtAlpcAcceptConnectPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpCancelMessage
 *     AlpcpCaptureAttributes
 *     AlpcpCreatePort
 *     AlpcpDispatchMessage
 *     AlpcpFlushResourcesPort
 *     AlpcpInitializePort
 *     AlpcpLockBlobExclusive
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpProbeAndCaptureMessageHeader
 *     AlpcpReferenceBlob
 *     AlpcpReleaseAttributes
 *     AlpcpSetOwnerProcessPort
 *     AlpcpSetupMessageDataForDeferredCopy
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpValidateAndSetPortAttributes
 *     AlpcpValidateConnectionMessage
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     NtClose
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     PsReleaseProcessWakeCounter
 *     RtlCopyVolatileMemory
 */

NTSTATUS __fastcall AlpcpAcceptConnectPort(
        HANDLE *a1,
        int a2,
        void *a3,
        __int64 a4,
        _OWORD *Source,
        __int64 a6,
        _OWORD *a7,
        int *a8,
        char a9,
        _OWORD *a10,
        unsigned __int64 a11,
        char a12)
{
  void *v12; // rbx
  __int64 v13; // r9
  KPROCESSOR_MODE PreviousMode; // al
  char v15; // r12
  unsigned __int64 v16; // rbx
  int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  NTSTATUS result; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  _QWORD *v24; // r13
  NTSTATUS inserted; // esi
  ULONG_PTR v26; // r15
  int v27; // ecx
  int v28; // ebx
  _DWORD *v29; // r14
  _QWORD *v30; // rdx
  ULONG_PTR v31; // rax
  PVOID *v32; // rsi
  signed __int64 *v33; // rbx
  __int64 *v34; // r14
  bool v35; // si
  void **v36; // rax
  __int64 v37; // rbx
  __int64 *v38; // rax
  __int64 *v39; // r14
  int v40; // eax
  bool v41; // cf
  ULONG_PTR v42; // rcx
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rcx
  HANDLE v46; // rcx
  __int64 v47; // rax
  _OWORD *v48; // rax
  _OWORD *v49; // rax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-258h]
  PVOID SiloContext; // [rsp+50h] [rbp-248h] BYREF
  int v53; // [rsp+58h] [rbp-240h]
  ULONG_PTR v54; // [rsp+60h] [rbp-238h] BYREF
  int v55; // [rsp+68h] [rbp-230h]
  __int64 v56; // [rsp+70h] [rbp-228h]
  HANDLE v57; // [rsp+78h] [rbp-220h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-218h]
  HANDLE Handle; // [rsp+88h] [rbp-210h]
  HANDLE *v60; // [rsp+90h] [rbp-208h]
  PVOID Object; // [rsp+A0h] [rbp-1F8h] BYREF
  _OWORD *v62; // [rsp+A8h] [rbp-1F0h]
  __int128 v63; // [rsp+B0h] [rbp-1E8h] BYREF
  __int128 v64; // [rsp+C0h] [rbp-1D8h]
  __int64 v65; // [rsp+D0h] [rbp-1C8h]
  __int64 v66; // [rsp+D8h] [rbp-1C0h]
  _OWORD *v67; // [rsp+E0h] [rbp-1B8h]
  int *v68; // [rsp+E8h] [rbp-1B0h]
  _OWORD *v69; // [rsp+F0h] [rbp-1A8h]
  PVOID v70; // [rsp+F8h] [rbp-1A0h]
  __int128 v71; // [rsp+108h] [rbp-190h] BYREF
  __int64 v72; // [rsp+118h] [rbp-180h]
  __int128 v73; // [rsp+120h] [rbp-178h] BYREF
  __int64 v74; // [rsp+130h] [rbp-168h]
  __int128 v75; // [rsp+138h] [rbp-160h] BYREF
  __int128 v76; // [rsp+148h] [rbp-150h]
  __int128 v77; // [rsp+158h] [rbp-140h]
  _OWORD v78[4]; // [rsp+170h] [rbp-128h] BYREF
  __int64 v79; // [rsp+1B0h] [rbp-E8h]
  _QWORD v80[6]; // [rsp+1C0h] [rbp-D8h] BYREF
  int v81; // [rsp+1F0h] [rbp-A8h]
  __int16 v82; // [rsp+1F4h] [rbp-A4h]
  int v83; // [rsp+1F6h] [rbp-A2h]
  _OWORD Destination[4]; // [rsp+200h] [rbp-98h] BYREF
  __int64 v85; // [rsp+240h] [rbp-58h]

  v66 = a4;
  v12 = a3;
  Handle = a3;
  v60 = a1;
  v69 = (_OWORD *)a11;
  v62 = a10;
  v56 = (__int64)Source;
  v67 = a7;
  v68 = a8;
  memset_0(v80, 0, 0x40uLL);
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  memset_0(Destination, 0, 0x48uLL);
  memset_0(v78, 0, 0x48uLL);
  v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  SiloContext = 0LL;
  v53 = 0;
  v55 = 0;
  v54 = 0LL;
  v57 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  AccessMode = PreviousMode;
  if ( PreviousMode )
  {
    v15 = a12;
    if ( a12 || a9 )
    {
      v17 = a2;
      v16 = 0x7FFFFFFF0000LL;
      v18 = 0x7FFFFFFF0000LL;
      if ( a2 >= 0 )
      {
        if ( (unsigned __int64)v60 < 0x7FFFFFFF0000LL )
        {
          v18 = (__int64)v60;
        }
        *(_QWORD *)v18 = *(_QWORD *)v18;
      }
      else
      {
        if ( (unsigned __int64)v60 < 0x7FFFFFFF0000LL )
        {
          v18 = (__int64)v60;
        }
        *(_DWORD *)v18 = *(_DWORD *)v18;
      }
    }
    else
    {
      v16 = 0x7FFFFFFF0000LL;
      v17 = a2;
    }
    AlpcpProbeAndCaptureMessageHeader((unsigned __int64)a7, &v63, v17);
    if ( Source )
    {
      v19 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)Source < 0x7FFFFFFF0000LL )
      {
        v19 = (__int64)Source;
      }
      RtlCopyVolatileMemory(Destination, (const volatile void *)v19, 0x48uLL);
    }
    if ( a10 )
    {
      v20 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
      {
        v20 = (__int64)a10;
      }
      RtlCopyVolatileMemory(&v75, (const volatile void *)v20, 0x30uLL);
      if ( (_DWORD)v75 != 48 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( ((unsigned __int8)a10 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v22 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
      {
        v22 = (__int64)a10;
      }
      *(_BYTE *)v22 = *(_BYTE *)v22;
      *(_BYTE *)(v22 + 47) = *(_BYTE *)(v22 + 47);
    }
    if ( a11 )
    {
      v23 = 0x7FFFFFFF0000LL;
      if ( a11 < 0x7FFFFFFF0000LL )
      {
        v23 = a11;
      }
      if ( *(_DWORD *)v23 != 24 )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( (a11 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a11 < 0x7FFFFFFF0000LL )
      {
        v16 = a11;
      }
      *(_BYTE *)v16 = *(_BYTE *)v16;
      *(_BYTE *)(v16 + 23) = *(_BYTE *)(v16 + 23);
    }
    v12 = Handle;
    PreviousMode = AccessMode;
  }
  else
  {
    if ( Source )
    {
      Destination[0] = *Source;
      Destination[1] = Source[1];
      Destination[2] = Source[2];
      Destination[3] = Source[3];
      v85 = *((_QWORD *)Source + 8);
    }
    v63 = *a7;
    v64 = a7[1];
    v65 = *((_QWORD *)a7 + 4);
    v15 = a12;
  }
  if ( !DWORD2(v64) )
  {
    return STATUS_REPLY_MESSAGE_MISMATCH;
  }
  v24 = 0LL;
  Handle = 0LL;
  if ( v12 )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(v12, 1u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
    v24 = Object;
    Handle = Object;
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    if ( !v15 )
    {
      return STATUS_INVALID_CONNECTION;
    }
    LODWORD(v65) = 0;
  }
  v70 = v24;
  inserted = AlpcpLookupMessage((__int64)v24, SDWORD2(v64), v65, v13, &v54);
  v26 = v54;
  if ( inserted < 0 )
  {
    goto LABEL_52;
  }
  if ( !v24 )
  {
    v24 = *(_QWORD **)(v54 + 16);
    Handle = v24;
  }
  v27 = *(_DWORD *)(v54 + 40);
  if ( (v27 & 0x80u) == 0 )
  {
    if ( (*(unsigned __int16 *)(v54 + 244) & 0xFFFF00FF) != 0xA )
    {
      goto LABEL_51;
    }
    v30 = *(_QWORD **)(v54 + 16);
    if ( v30 != *(_QWORD **)(v54 + 192) )
    {
      goto LABEL_134;
    }
    if ( v30 != v24 )
    {
      if ( (v27 & 7) == 0 )
      {
        v31 = *(_QWORD *)(v54 + 24);
        BugCheckParameter2 = v31;
        if ( !v31 )
        {
          goto LABEL_134;
        }
        v32 = *(PVOID **)(v31 + 16);
        v33 = (signed __int64 *)(v32 - 2);
        v34 = KeAbPreAcquire((__int64)(v32 - 2), 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v32 - 2, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((signed __int64 *)v32 - 2, 0, v34, (__int64)(v32 - 2));
        }
        if ( v34 )
        {
          *((_BYTE *)v34 + 10) = 1;
        }
        if ( ((*(_DWORD *)(BugCheckParameter2 + 416) >> 1) & 3) == 2 )
        {
          v35 = *v32 == v24 || v32[1] == v24;
        }
        else
        {
          v35 = v32[2] == v24;
        }
        if ( _InterlockedCompareExchange64(v33, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v33);
        }
        KeAbPostRelease((ULONG_PTR)v33);
        v26 = v54;
LABEL_82:
        if ( v35 )
        {
          inserted = AlpcpValidateConnectionMessage((__int64)v24, (unsigned __int16 *)&v63, a12);
          if ( inserted < 0 )
          {
            goto LABEL_52;
          }
          v37 = *(_QWORD *)(v26 + 24);
          BugCheckParameter2 = *(_QWORD *)(v37 + 16);
          if ( (*(_DWORD *)(v37 + 416) & 0x20) != 0 )
          {
            v28 = 1;
            inserted = STATUS_PORT_DISCONNECTED;
            goto LABEL_53;
          }
          if ( (v24[32] & 0x100000) == 0 )
          {
            v26 = v54;
            if ( KeGetCurrentThread()->ApcState.Process != (_KPROCESS *)v24[3] )
            {
LABEL_51:
              inserted = STATUS_REPLY_MESSAGE_MISMATCH;
LABEL_52:
              v28 = 0;
              goto LABEL_53;
            }
          }
          if ( !a9 )
          {
            v38 = KeAbPreAcquire(v37 + 352, 0LL);
            v39 = v38;
            if ( _interlockedbittestandset64((volatile signed __int32 *)(v37 + 352), 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v37 + 352), (char *)v38, v37 + 352);
            }
            if ( v39 )
            {
              *((_BYTE *)v39 + 10) = 1;
            }
            v40 = *(_DWORD *)(v37 + 416) | 0x10;
            *(_DWORD *)(v37 + 416) = v40;
            if ( (v40 & 0x100) != 0 )
            {
              *(_QWORD *)(v37 + 56) = a6;
            }
            if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 352), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
            {
              ExfTryToWakePushLock((volatile signed __int64 *)(v37 + 352));
            }
            KeAbPostRelease(v37 + 352);
            v28 = 1;
            inserted = 0;
            v26 = v54;
            goto LABEL_53;
          }
          inserted = AlpcpCreatePort(AccessMode, v66, &SiloContext);
          if ( inserted < 0 )
          {
            goto LABEL_52;
          }
          v29 = SiloContext;
          inserted = AlpcpInitializePort((__int64)SiloContext, 3, 0);
          if ( inserted >= 0 )
          {
            inserted = AlpcpValidateAndSetPortAttributes(
                         (__int64)v29,
                         (int *)((unsigned __int64)Destination & ((unsigned __int128)-(__int128)(unsigned __int64)v56 >> 64)),
                         (__int64)v24,
                         0LL,
                         0,
                         0,
                         a12);
            if ( inserted >= 0 )
            {
              v41 = v56 != 0;
              v56 = -v56;
              AlpcpSetOwnerProcessPort((__int64)v29, (_DWORD *)((unsigned __int64)Destination & -(__int64)v41));
              if ( a12 )
              {
                v29[104] |= 0x1000u;
              }
              AlpcpReferenceBlob(BugCheckParameter2);
              AlpcpLockBlobExclusive(BugCheckParameter2);
              v42 = BugCheckParameter2;
              *((_QWORD *)v29 + 2) = BugCheckParameter2;
              *(_QWORD *)(v42 + 8) = v29;
              *(_QWORD *)(v37 + 424) = v24;
              *(_QWORD *)(v37 + 432) = v29;
              *((_QWORD *)v29 + 53) = v37;
              *((_QWORD *)v29 + 54) = v37;
              v43 = *(_DWORD *)(v37 + 416);
              if ( (v43 & 0x1000) != 0 && (v29[104] & 0x1000) != 0 )
              {
                *(_DWORD *)(v37 + 416) = v43 | 0x2000;
                v29[104] |= 0x2000u;
              }
              AlpcpUnlockBlobUncachedExclusive(v42);
              v82 = v63 + 40;
              v83 = 11;
              inserted = AlpcpSetupMessageDataForDeferredCopy(v26, (__int64)v67, a2, v63, 0, AccessMode);
              if ( inserted >= 0 )
              {
                if ( !a12 || !*(_QWORD *)(v26 + 144) )
                {
LABEL_111:
                  v53 = 1;
                  if ( v62 )
                  {
                    v71 = 0LL;
                    LODWORD(v72) = 0;
                    inserted = AlpcpMapLegacyPortView((char *)v29, (__int64)&v75, (__int64)v78);
                    if ( inserted >= 0 )
                    {
                      inserted = AlpcpMapLegacyPortRemoteView((signed __int64 *)v37, (__int64)v78, (__int64)&v71);
                      if ( inserted >= 0 )
                      {
                        *((_QWORD *)&v77 + 1) = v72;
                      }
                    }
                  }
                  else
                  {
                    inserted = AlpcpCaptureAttributes((__int64)v24, (unsigned int)a2, v68, v26, (__int64)v78);
                  }
                  if ( inserted >= 0 )
                  {
                    PsReferenceSiloContext(v29);
                    inserted = ObInsertObjectEx(v29, 0LL, 2031617, 0, 0, 0LL, (__int64)&v57);
                    if ( inserted >= 0 )
                    {
                      AlpcpReleaseAttributes(v26, (_QWORD *)(v26 + 104));
                      *(_OWORD *)(v26 + 104) = v78[0];
                      *(_OWORD *)(v26 + 120) = v78[1];
                      *(_OWORD *)(v26 + 136) = v78[2];
                      *(_OWORD *)(v26 + 152) = v78[3];
                      *(_QWORD *)(v26 + 168) = v79;
                      v53 = 0;
                      v44 = *(_QWORD *)(v26 + 208);
                      if ( v44 )
                      {
                        PsReleaseProcessWakeCounter(v44, *(unsigned int *)(v26 + 264));
                        *(_QWORD *)(v26 + 208) = 0LL;
                      }
                      v45 = *(_QWORD *)(v26 + 216);
                      if ( v45 )
                      {
                        PsReleaseProcessWakeCounter(v45, *(unsigned int *)(v26 + 264));
                        *(_QWORD *)(v26 + 216) = 0LL;
                      }
                      v46 = v57;
                      if ( a2 >= 0 )
                      {
                        *v60 = v57;
                      }
                      else
                      {
                        *(_DWORD *)v60 = (_DWORD)v57;
                      }
                      v47 = a6;
                      if ( !a6 )
                      {
                        v47 = (__int64)v46;
                      }
                      *((_QWORD *)v29 + 7) = v47;
                      v48 = v62;
                      if ( v62 )
                      {
                        *v62 = v75;
                        v48[1] = v76;
                        v48[2] = v77;
                      }
                      v49 = v69;
                      if ( v69 )
                      {
                        *v69 = v73;
                        *((_QWORD *)v49 + 2) = v74;
                      }
                      v28 = 0;
                      v80[0] = v29;
                      v80[1] = v26;
                      v81 = 0x10000;
                      inserted = AlpcpDispatchMessage((__int64)v80);
                      if ( inserted >= 0 )
                      {
                        v57 = 0LL;
                      }
                      v26 = 0LL;
                      goto LABEL_54;
                    }
                  }
                  goto LABEL_135;
                }
                inserted = AlpcpMapLegacyPortRemoteView((signed __int64 *)v29, v26 + 104, (__int64)&v73);
                if ( inserted >= 0 )
                {
                  *(_DWORD *)(v26 + 40) |= 0x4000u;
                  goto LABEL_111;
                }
              }
            }
          }
LABEL_135:
          v28 = 0;
          goto LABEL_54;
        }
LABEL_134:
        inserted = STATUS_INVALID_MESSAGE;
        v29 = SiloContext;
        goto LABEL_135;
      }
      if ( (v24[52] & 6) != 6 )
      {
        goto LABEL_134;
      }
      v36 = (void **)v24[2];
      if ( !v36 || *v36 != v30 )
      {
        goto LABEL_134;
      }
    }
    if ( (v27 & 7) != 3 || (v27 & 0x2000) != 0 )
    {
      goto LABEL_134;
    }
    v35 = 1;
    goto LABEL_82;
  }
  v28 = 1;
  inserted = STATUS_REQUEST_CANCELED;
LABEL_53:
  v29 = SiloContext;
LABEL_54:
  if ( v26 )
  {
    if ( v53 )
    {
      AlpcpReleaseAttributes(0LL, v78);
      v55 = 1;
    }
    if ( v28 )
    {
      AlpcpCancelMessage(v24, v26, 0x10000);
    }
    else
    {
      AlpcpUnlockMessage(v26);
    }
  }
  if ( v70 )
  {
    ObfDereferenceObject(v70);
  }
  if ( v29 )
  {
    if ( v55 )
    {
      AlpcpFlushResourcesPort((__int64)v29);
    }
    ObfDereferenceObject(v29);
  }
  if ( v57 )
  {
    NtClose(v57);
  }
  return inserted;
}
