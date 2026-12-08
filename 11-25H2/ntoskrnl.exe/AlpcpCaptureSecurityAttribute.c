/*
 * XREFs of AlpcpCaptureSecurityAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     __security_check_cookie
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCreateSecurityContext
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureSecurityAttribute(char *SiloContext, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  int SecurityContext; // edi
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  int v9; // ecx
  __int64 v10; // rax
  _QWORD *v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rbx
  unsigned int v14; // r12d
  volatile signed __int64 *v15; // r15
  __int64 *v16; // r14
  __int64 BugCheckParameter4; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  char *v21; // r8
  signed __int32 v22[8]; // [rsp+0h] [rbp-B8h] BYREF
  int v23; // [rsp+30h] [rbp-88h]
  __int64 v24; // [rsp+38h] [rbp-80h]
  __int64 v25; // [rsp+40h] [rbp-78h] BYREF
  __int64 v26; // [rsp+48h] [rbp-70h]
  unsigned __int64 v27; // [rsp+58h] [rbp-60h]
  __int64 Destination; // [rsp+60h] [rbp-58h] BYREF
  int v29; // [rsp+68h] [rbp-50h]

  v3 = a3;
  v26 = a3;
  SecurityContext = 0;
  v24 = 0LL;
  Destination = 0LL;
  v29 = 0;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v23 = *(_DWORD *)a2;
    v24 = *(_QWORD *)(a2 + 16);
    v27 = *(_QWORD *)(a2 + 8);
    v7 = v27;
    if ( v27 )
    {
      if ( v27 >= 0x7FFFFFFF0000LL )
      {
        v7 = 0x7FFFFFFF0000LL;
      }
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v7, 0xCuLL);
    }
    else
    {
      Destination = *(_QWORD *)(SiloContext + 260);
      v29 = *((_DWORD *)SiloContext + 67);
    }
    v8 = 0LL;
    v25 = 0LL;
    v9 = v23;
    if ( (v23 & 0xFFFCFFFF) != 0 || (v23 & 0x30000) == 0x30000 )
    {
      return (unsigned int)-1073741811;
    }
    if ( v24 != -2 )
    {
      v10 = *((_QWORD *)SiloContext + 2);
      v11 = 0LL;
      v12 = 0LL;
      if ( !v10 )
      {
        goto LABEL_42;
      }
      v13 = (_QWORD *)(v10 + 40);
      if ( v10 != -40 )
      {
        v14 = v24 - 16;
        v15 = (volatile signed __int64 *)(v10 + 48);
        v16 = KeAbPreAcquire(v10 + 48, 0LL);
        if ( _InterlockedCompareExchange64(v15, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v13 + 1, 0, v16, (__int64)(v13 + 1));
        }
        if ( v16 )
        {
          *((_BYTE *)v16 + 10) = 1;
        }
        if ( (unsigned __int64)v14 < v13[2] )
        {
          v8 = *(_QWORD **)(*v13 + 8LL * v14);
          if ( v8 )
          {
            if ( *((_BYTE *)v8 - 31) == 3 )
            {
              _m_prefetchw(v8 - 3);
              BugCheckParameter4 = *(v8 - 3);
              do
              {
                if ( BugCheckParameter4 <= 0 )
                {
                  if ( BugCheckParameter4 )
                  {
                    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v8, 0x20uLL, BugCheckParameter4);
                  }
                  goto LABEL_19;
                }
                v18 = BugCheckParameter4;
                BugCheckParameter4 = _InterlockedCompareExchange64(v8 - 3, BugCheckParameter4 + 1, BugCheckParameter4);
              }
              while ( BugCheckParameter4 != v18 );
              if ( BugCheckParameter4 == -1 )
              {
                goto LABEL_19;
              }
              if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
              {
                ExfReleasePushLockShared((signed __int64 *)v15);
              }
              KeAbPostRelease((ULONG_PTR)v15);
              if ( (*(_BYTE *)(v8 - 4) & 4) != 0 )
              {
                _InterlockedOr(v22, 0);
                if ( (*(v8 - 2) & 1) != 0 )
                {
                  ExfAcquireReleasePushLockExclusive(v8 - 2);
                }
              }
              v9 = v23;
              v3 = v26;
              goto LABEL_41;
            }
          }
        }
LABEL_19:
        if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)v15);
        }
        KeAbPostRelease((ULONG_PTR)v15);
        v9 = v23;
        v3 = v26;
      }
      v8 = 0LL;
LABEL_41:
      v11 = v8;
      v12 = v8;
LABEL_42:
      if ( v11 )
      {
        if ( SiloContext != (char *)v12[3] )
        {
          AlpcpDereferenceBlobEx((ULONG_PTR)v8, 1);
          return (unsigned int)-1073741790;
        }
        if ( (v9 & 0x10000) != 0 )
        {
          if ( AlpcpDeleteBlob(v8) )
          {
            AlpcpDereferenceBlobEx((ULONG_PTR)v8, 1);
          }
          AlpcpDereferenceBlobEx((ULONG_PTR)v8, 1);
          v8 = 0LL;
        }
        *(_QWORD *)(v3 + 32) = v8;
        goto LABEL_46;
      }
      return (unsigned int)-1073741816;
    }
    if ( (v23 & 0x20000) != 0 )
    {
      LOBYTE(v8) = 1;
    }
    else if ( (v23 & 0x10000) != 0 )
    {
      return (unsigned int)-1073741816;
    }
    SecurityContext = AlpcpCreateSecurityContext(
                        (signed __int64 *)SiloContext,
                        KeGetCurrentThread(),
                        (char)v8,
                        (__int64)&Destination,
                        (__int64 **)&v25);
    if ( SecurityContext >= 0 )
    {
      v19 = v25;
      *(_QWORD *)(v3 + 32) = v25;
      if ( (_BYTE)v8 )
      {
        v24 = *(_QWORD *)(v19 + 8);
      }
    }
    if ( SecurityContext >= 0 )
    {
LABEL_46:
      *(_QWORD *)(a2 + 16) = v24;
    }
  }
  else
  {
    v21 = *(char **)(a2 + 8);
    if ( !v21 )
    {
      v21 = SiloContext + 260;
    }
    return (unsigned int)AlpcpCaptureSecurityAttributeInternal(
                           (signed __int64 *)SiloContext,
                           *(_DWORD *)a2,
                           (__int64)v21,
                           (_QWORD *)(a2 + 16),
                           v3);
  }
  return (unsigned int)SecurityContext;
}
