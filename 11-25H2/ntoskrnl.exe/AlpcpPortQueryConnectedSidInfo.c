/*
 * XREFs of AlpcpPortQueryConnectedSidInfo
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     __security_check_cookie
 *     AlpcpReferenceConnectedPort
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsReferencePrimaryTokenWithTag
 *     RtlEqualSid
 *     SeCaptureSid
 *     SeQueryUserSidToken
 */

__int64 __fastcall AlpcpPortQueryConnectedSidInfo(__int64 a1, _BYTE *a2, __int64 a3, _DWORD *a4, char a5)
{
  __int64 v8; // r8
  __int64 v9; // r9
  signed __int64 *v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  signed __int64 *v13; // rdi
  __int64 *v14; // rsi
  ULONG_PTR v15; // rbx
  unsigned int v16; // ebx
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-D8h]
  PSID Sid1; // [rsp+40h] [rbp-B8h] BYREF
  int v20; // [rsp+48h] [rbp-B0h]
  _BYTE *v21; // [rsp+50h] [rbp-A8h]
  __int64 v22; // [rsp+58h] [rbp-A0h]
  _BYTE Sid2[80]; // [rsp+60h] [rbp-98h] BYREF

  v22 = a1;
  v21 = a2;
  Sid1 = 0LL;
  memset_0(Sid2, 0, 0x44uLL);
  if ( !a1 )
  {
    return 3221225485LL;
  }
  if ( !a5 )
  {
    if ( a4 )
    {
      *a4 = 0;
    }
    Sid1 = a2;
LABEL_6:
    v10 = 0LL;
    v11 = AlpcpReferenceConnectedPort(a1);
    v12 = v11;
    if ( v11 )
    {
      v13 = v11 + 44;
      v14 = KeAbPreAcquire((__int64)(v11 + 44), 0LL, 0LL);
      if ( _InterlockedCompareExchange64(v13, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v13, 0, v14, (__int64)v13);
      }
      if ( v14 )
      {
        *((_BYTE *)v14 + 10) = 1;
      }
      v10 = 0LL;
      if ( (v12[3] & 1) == 0 )
      {
        v10 = (signed __int64 *)v12[3];
      }
      if ( v10 )
      {
        ObfReferenceObjectWithTag(v10, 'cplA');
      }
      if ( _InterlockedCompareExchange64(v13, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v13);
      }
      KeAbPostRelease((ULONG_PTR)v13);
      ObfDereferenceObject(v12);
    }
    if ( v10 )
    {
      v15 = PsReferencePrimaryTokenWithTag((__int64)v10, 0x746C6644u);
      SeQueryUserSidToken(v15, Sid2, 0x44u, 0LL);
      ObFastDereferenceObject(v10 + 73, v15, 1953261124LL);
      LOBYTE(v15) = RtlEqualSid(Sid1, Sid2);
      ObfDereferenceObjectWithTag(v10, 'cplA');
      v16 = (_BYTE)v15 == 0 ? 0xC00002A0 : 0;
    }
    else
    {
      v16 = -1073741769;
    }
    if ( (unsigned __int8)a5 <= 1u && Sid1 != a2 )
    {
      ExFreePoolWithTag(Sid1, 0);
    }
    return v16;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  result = SeCaptureSid(a2, a5, v8, v9, v18, 1, &Sid1);
  v20 = result;
  if ( (int)result >= 0 )
  {
    goto LABEL_6;
  }
  return result;
}
