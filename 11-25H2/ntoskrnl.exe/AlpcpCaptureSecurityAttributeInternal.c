/*
 * XREFs of AlpcpCaptureSecurityAttributeInternal
 * Callers:
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttribute32
 * Callees:
 *     AlpcpCreateSecurityContext
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheckEx
 */

__int64 __fastcall AlpcpCaptureSecurityAttributeInternal(
        signed __int64 *a1,
        int a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5)
{
  _QWORD *v6; // rbx
  __int64 result; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  signed __int64 v12; // rcx
  _QWORD *v13; // rbx
  volatile signed __int64 *v14; // rbp
  unsigned int v15; // r15d
  __int64 *v16; // rsi
  __int64 BugCheckParameter4; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  signed __int32 v20[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+30h] [rbp-38h] BYREF

  v6 = 0LL;
  v21 = 0LL;
  if ( (a2 & 0xFFFCFFFF) != 0 || (a2 & 0x30000) == 0x30000 )
  {
    return 3221225485LL;
  }
  if ( *a4 != -2LL )
  {
    v12 = a1[2];
    v10 = 0LL;
    v11 = 0LL;
    if ( !v12 )
    {
LABEL_7:
      if ( v10 )
      {
        if ( a1 == (signed __int64 *)v11[3] )
        {
          if ( (a2 & 0x10000) != 0 )
          {
            if ( AlpcpDeleteBlob(v6) )
            {
              AlpcpDereferenceBlobEx((ULONG_PTR)v6, 1);
            }
            AlpcpDereferenceBlobEx((ULONG_PTR)v6, 1);
            v6 = 0LL;
          }
          *(_QWORD *)(a5 + 32) = v6;
          return 0LL;
        }
        else
        {
          AlpcpDereferenceBlobEx((ULONG_PTR)v6, 1);
          return 3221225506LL;
        }
      }
      return 3221225480LL;
    }
    v13 = (_QWORD *)(v12 + 40);
    if ( v12 != -40 )
    {
      v14 = (volatile signed __int64 *)(v12 + 48);
      v15 = *a4 - 16;
      v16 = KeAbPreAcquire(v12 + 48, 0LL);
      if ( _InterlockedCompareExchange64(v14, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v13 + 1, 0, v16, (__int64)(v13 + 1));
      }
      if ( v16 )
      {
        *((_BYTE *)v16 + 10) = 1;
      }
      if ( (unsigned __int64)v15 < v13[2] )
      {
        v6 = *(_QWORD **)(*v13 + 8LL * v15);
        if ( v6 )
        {
          if ( *((_BYTE *)v6 - 31) == 3 )
          {
            _m_prefetchw(v6 - 3);
            BugCheckParameter4 = *(v6 - 3);
            do
            {
              if ( BugCheckParameter4 <= 0 )
              {
                if ( BugCheckParameter4 )
                {
                  KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v6, 0x20uLL, BugCheckParameter4);
                }
                goto LABEL_22;
              }
              v18 = BugCheckParameter4;
              BugCheckParameter4 = _InterlockedCompareExchange64(v6 - 3, BugCheckParameter4 + 1, BugCheckParameter4);
            }
            while ( BugCheckParameter4 != v18 );
            if ( BugCheckParameter4 == -1 )
            {
              goto LABEL_22;
            }
            if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)v14);
            }
            KeAbPostRelease((ULONG_PTR)v14);
            if ( (*(_BYTE *)(v6 - 4) & 4) != 0 )
            {
              _InterlockedOr(v20, 0);
              if ( (*(v6 - 2) & 1) != 0 )
              {
                ExfAcquireReleasePushLockExclusive(v6 - 2);
              }
            }
            goto LABEL_6;
          }
        }
      }
LABEL_22:
      if ( _InterlockedCompareExchange64(v14, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)v14);
      }
      KeAbPostRelease((ULONG_PTR)v14);
    }
    v6 = 0LL;
LABEL_6:
    v10 = v6;
    v11 = v6;
    goto LABEL_7;
  }
  if ( (a2 & 0x20000) != 0 )
  {
    LOBYTE(v6) = 1;
  }
  else if ( (a2 & 0x10000) != 0 )
  {
    return 3221225480LL;
  }
  result = AlpcpCreateSecurityContext(a1, KeGetCurrentThread(), (char)v6, a3, (__int64 **)&v21);
  if ( (int)result >= 0 )
  {
    v19 = v21;
    *(_QWORD *)(a5 + 32) = v21;
    if ( (_BYTE)v6 )
    {
      *a4 = *(_QWORD *)(v19 + 8);
    }
  }
  return result;
}
