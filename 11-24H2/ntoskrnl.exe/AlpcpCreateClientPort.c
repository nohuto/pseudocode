/*
 * XREFs of AlpcpCreateClientPort
 * Callers:
 *     AlpcpConnectPort
 *     NtSecureConnectPort
 * Callees:
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 *     AlpcpCheckConnectionSecurity
 *     AlpcpInitializePort
 *     AlpcpLockBlobExclusive
 *     AlpcpSetOwnerProcessPort
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpValidateAndSetPortAttributes
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 *     PsReferenceSiloContext
 *     SeCreateClientSecurity
 */

__int64 __fastcall AlpcpCreateClientPort(
        __int64 *a1,
        _QWORD *a2,
        int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        int *a7,
        void *a8,
        void *a9,
        __int64 a10,
        char a11)
{
  void *v11; // rsi
  char PreviousMode; // r12
  __int64 result; // rax
  char *v14; // r14
  int v15; // ecx
  signed __int64 *v16; // r14
  __int64 *v17; // rdi
  int v18; // edi
  _DWORD *v19; // rdi
  unsigned __int8 v20; // al
  int v21; // esi
  _DWORD *v22; // rsi
  char *Blob; // r12
  ULONG_PTR *v24; // r13
  char *v25; // rax
  signed __int8 v26; // cf
  __int64 *v27; // rcx
  __int64 v28; // rax
  __int64 **v29; // rdx
  int Message; // eax
  _QWORD *v31; // rbx
  int inserted; // ecx
  volatile signed __int32 *v33; // rdi
  __int64 *v34; // rax
  __int64 *v35; // rsi
  int v36; // [rsp+20h] [rbp-50h]
  PVOID Object; // [rsp+50h] [rbp-20h] BYREF
  PVOID SiloContext; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h] BYREF
  char *v40; // [rsp+68h] [rbp-8h]
  char v44; // [rsp+D0h] [rbp+60h]

  v11 = 0LL;
  v39 = 0LL;
  SiloContext = 0LL;
  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( a5 )
  {
    result = ObReferenceObjectByNameEx(
               a5,
               0LL,
               1,
               (__int64)AlpcPortObjectType,
               PreviousMode,
               0LL,
               (PADAPTER_OBJECT *)&Object);
  }
  else
  {
    result = ObReferenceObjectByName(
               a4,
               0LL,
               0LL,
               1,
               (__int64)AlpcPortObjectType,
               PreviousMode,
               0LL,
               (PADAPTER_OBJECT *)&Object);
  }
  if ( (int)result >= 0 )
  {
    v14 = (char *)Object;
    v15 = *((_DWORD *)Object + 104);
    if ( (v15 & 6) != 2 )
    {
      v18 = -1073741758;
      goto LABEL_57;
    }
    if ( !a11 && (v15 & 0x1000) != 0 )
    {
      v33 = (volatile signed __int32 *)((char *)Object + 352);
      v34 = KeAbPreAcquire((__int64)Object + 352, 0LL, 0LL);
      v35 = v34;
      if ( _interlockedbittestandset64(v33, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v14 + 44, (char *)v34, (__int64)(v14 + 352));
      }
      if ( v35 )
      {
        *((_BYTE *)v35 + 10) = 1;
      }
      *((_DWORD *)v14 + 104) &= ~0x2000u;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v33, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v14 + 44);
      }
      KeAbPostRelease((ULONG_PTR)(v14 + 352));
      v14 = (char *)Object;
      v11 = 0LL;
    }
    if ( a9 || a8 )
    {
      v16 = (signed __int64 *)(v14 + 352);
      v17 = KeAbPreAcquire((__int64)v16, 0LL, 0LL);
      if ( _InterlockedCompareExchange64(v16, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v16, 0, v17, (__int64)v16);
      }
      if ( v17 )
      {
        *((_BYTE *)v17 + 10) = 1;
      }
      if ( (*((_QWORD *)Object + 3) & 1) == 0 )
      {
        v11 = (void *)*((_QWORD *)Object + 3);
      }
      if ( v11 )
      {
        ObfReferenceObjectWithTag(v11, 'cplA');
      }
      if ( _InterlockedCompareExchange64(v16, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v16);
      }
      KeAbPostRelease((ULONG_PTR)v16);
      if ( v11 )
      {
        v18 = AlpcpCheckConnectionSecurity((__int64)v11, PreviousMode, a9, a8);
        ObfDereferenceObjectWithTag(v11, 'cplA');
        if ( v18 >= 0 )
        {
          v14 = (char *)Object;
          goto LABEL_20;
        }
      }
      else
      {
        v18 = -1073741152;
      }
      v14 = (char *)Object;
      goto LABEL_57;
    }
LABEL_20:
    v18 = ObCreateObjectEx(PreviousMode, AlpcPortObjectType, a6, PreviousMode, v36, 472, 0, 0, &SiloContext, 0LL);
    if ( v18 >= 0 )
    {
      v19 = SiloContext;
      memset_0(SiloContext, 0, 0x1D8uLL);
      if ( !a7 || (v20 = 1, (*a7 & 0x40000) == 0) )
      {
        v20 = 0;
      }
      v44 = v20;
      v21 = AlpcpInitializePort((__int64)v19, 2, v20);
      if ( v21 >= 0 )
      {
        v22 = v19 + 104;
        v19[104] |= 8u;
        Blob = AlpcpAllocateBlob((__int64)AlpcConnectionType, 80LL, 1);
        if ( Blob )
        {
          *((_QWORD *)v19 + 2) = Blob;
          v24 = (ULONG_PTR *)(Blob + 72);
          *((_QWORD *)Blob + 9) = 0LL;
          *(_QWORD *)Blob = v14;
          *((_QWORD *)Blob + 2) = v19;
          *((_QWORD *)Blob + 1) = 0LL;
          AlpcpLockBlobExclusive(*((_QWORD *)v14 + 2));
          v25 = (char *)KeAbPreAcquire((__int64)(v14 + 352), 0LL, 0LL);
          v26 = _interlockedbittestandset64((volatile signed __int32 *)v14 + 88, 0LL);
          v40 = v25;
          if ( v26 )
          {
            ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v14 + 44, v25, (__int64)(v14 + 352));
            v25 = v40;
          }
          if ( v25 )
          {
            v25[10] = 1;
          }
          v27 = (__int64 *)(Blob + 24);
          v28 = *((_QWORD *)v14 + 2) + 24LL;
          v29 = *(__int64 ***)(*((_QWORD *)v14 + 2) + 32LL);
          if ( *v29 != (__int64 *)v28 )
          {
            __fastfail(3u);
          }
          *v27 = v28;
          *((_QWORD *)Blob + 4) = v29;
          *v29 = v27;
          *(_QWORD *)(v28 + 8) = v27;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14 + 44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)v14 + 44);
          }
          KeAbPostRelease((ULONG_PTR)(v14 + 352));
          AlpcpUnlockBlobUncachedExclusive(*((_QWORD *)v14 + 2));
          Message = AlpcInitializeHandleTable((__int64)(Blob + 40));
          v19 = SiloContext;
          if ( Message >= 0 )
          {
            v31 = Object;
            Message = AlpcpValidateAndSetPortAttributes((__int64)SiloContext, a7, (__int64)Object, a10, 0, v44, a11);
            if ( Message >= 0 )
            {
              Message = AlpcpAllocateMessage(v24, 0x30uLL, 1);
              if ( Message >= 0 )
              {
                ++*(_WORD *)(*v24 - 30);
                *(_DWORD *)(*v24 + 264) |= 0x80000000;
                AlpcpUnlockMessage(*v24);
                if ( a11 )
                {
                  *v22 |= 0x1000u;
                }
                if ( (a3 & 0x80000) != 0 )
                {
                  v19[104] = *v22 | 0x100;
                }
                if ( *((_BYTE *)v19 + 268) == 1 )
                {
                  v19[104] |= 0x400u;
LABEL_43:
                  AlpcpSetOwnerProcessPort((__int64)v19, a7);
                  if ( (v31[32] & 0x1000000) != 0 )
                  {
                    v19[64] |= 0x1000000u;
                    *((_QWORD *)v19 + 34) = v31[34];
                  }
                  PsReferenceSiloContext(v19);
                  inserted = ObInsertObjectEx(v19, 0LL, 2031617, 0, 0, 0LL, (__int64)&v39);
                  if ( inserted >= 0 )
                  {
                    *((_QWORD *)v19 + 7) = v39;
                    *a1 = v39;
                    *a2 = v19;
                    return (unsigned int)inserted;
                  }
                  v21 = inserted;
LABEL_59:
                  ObfDereferenceObject(v19);
                  return (unsigned int)v21;
                }
                v19 = SiloContext;
                Message = SeCreateClientSecurity(
                            KeGetCurrentThread(),
                            (PSECURITY_QUALITY_OF_SERVICE)((char *)SiloContext + 260),
                            0,
                            (PSECURITY_CLIENT_CONTEXT)((char *)SiloContext + 64));
                if ( Message >= 0 )
                {
                  v31 = Object;
                  goto LABEL_43;
                }
              }
            }
          }
          v21 = Message;
          goto LABEL_59;
        }
        v21 = -1073741801;
      }
      ObfDereferenceObject(v14);
      goto LABEL_59;
    }
LABEL_57:
    ObfDereferenceObject(v14);
    return (unsigned int)v18;
  }
  return result;
}
