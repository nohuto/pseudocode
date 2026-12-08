/*
 * XREFs of AlpcpImpersonateMessage
 * Callers:
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     __security_check_cookie
 *     AlpcpDereferenceBlobEx
 *     AlpcpReferenceBlob
 *     AlpcpReferenceConnectedPort
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     Feature_679186747__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsImpersonateClient
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
 */

__int64 __fastcall AlpcpImpersonateMessage(__int64 a1, __int64 a2, int a3, int a4, SECURITY_IMPERSONATION_LEVEL a5)
{
  int v5; // r12d
  int v8; // r13d
  void *v9; // rsi
  _SECURITY_CLIENT_CONTEXT *p_ClientContext; // rdi
  __int64 v11; // rdx
  ULONG_PTR v12; // rbp
  __int64 *v13; // rax
  __int64 *v14; // rbx
  unsigned int v15; // ebx
  _DWORD *v17; // rax
  struct _KTHREAD *v18; // rcx
  struct _SECURITY_QUALITY_OF_SERVICE *v19; // rdx
  int ClientSecurity; // eax
  BOOLEAN v21; // r9^1
  _DWORD *ClientToken; // rcx
  SECURITY_IMPERSONATION_LEVEL ImpersonationLevel[4]; // [rsp+40h] [rbp-E8h]
  PACCESS_TOKEN Token[2]; // [rsp+50h] [rbp-D8h]
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+90h] [rbp-98h] BYREF

  v5 = 0;
  memset(&ClientContext, 0, 68);
  v8 = 0;
  v9 = 0LL;
  p_ClientContext = 0LL;
  if ( (*(_BYTE *)(a2 + 40) & 7) != 3 )
  {
    return 3221225506LL;
  }
  if ( _bittest16((const signed __int16 *)(a2 + 244), 0xEu) )
  {
    return 3221225506LL;
  }
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 != a1 && ((*(_BYTE *)(a1 + 416) & 6) != 6 || v11 != **(_QWORD **)(a1 + 16)) )
  {
    return 3221225506LL;
  }
  v12 = *(_QWORD *)(a2 + 136);
  if ( v12 )
  {
    v13 = KeAbPreAcquire(v12 - 16, 0LL);
    v14 = v13;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 - 16), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 - 16), (char *)v13, v12 - 16);
    }
    if ( v14 )
    {
      *((_BYTE *)v14 + 10) = 1;
    }
    if ( (*(_DWORD *)(v12 + 104) & 1) != 0 )
    {
      goto LABEL_14;
    }
    if ( (unsigned int)Feature_679186747__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !AlpcpReferenceBlob(v12) )
      {
LABEL_14:
        v15 = -1073741790;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v12 - 16));
        }
        KeAbPostRelease(v12 - 16);
        return v15;
      }
      v8 = 1;
    }
    *(_DWORD *)(v12 + 104) |= 2u;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 - 16));
    }
    KeAbPostRelease(v12 - 16);
    p_ClientContext = (_SECURITY_CLIENT_CONTEXT *)(v12 + 32);
LABEL_38:
    *(_OWORD *)ImpersonationLevel = *(_OWORD *)&p_ClientContext->SecurityQos.Length;
    *(_OWORD *)Token = *(_OWORD *)&p_ClientContext->ClientToken;
    if ( a4 )
    {
      if ( a5 > p_ClientContext->SecurityQos.ImpersonationLevel )
      {
        v15 = -1073741790;
        goto LABEL_45;
      }
      ImpersonationLevel[1] = a5;
    }
    v21 = BYTE1(*(_QWORD *)&p_ClientContext->DirectlyAccessClientToken);
    if ( !LOBYTE(Token[1]) )
    {
      v21 = BYTE1(*(_QWORD *)&p_ClientContext->SecurityQos.ContextTrackingMode);
    }
    v15 = PsImpersonateClient(KeGetCurrentThread(), Token[0], 1u, v21, ImpersonationLevel[1]);
LABEL_45:
    if ( v8 )
    {
      AlpcpDereferenceBlobEx(v12, 1);
    }
    if ( !v9 )
    {
      goto LABEL_49;
    }
    goto LABEL_48;
  }
  v17 = AlpcpReferenceConnectedPort(a1);
  v9 = v17;
  if ( v17 )
  {
    if ( (v17[64] & 0x10000) != 0 )
    {
      if ( (v17[104] & 0x400) == 0 )
      {
        p_ClientContext = (_SECURITY_CLIENT_CONTEXT *)(v17 + 16);
        goto LABEL_38;
      }
      v18 = *(struct _KTHREAD **)(a2 + 32);
      if ( v18 )
      {
        if ( a4 && v17[66] < a5 )
        {
          v15 = -1073741790;
        }
        else
        {
          v19 = (struct _SECURITY_QUALITY_OF_SERVICE *)(v17 + 65);
          if ( a3 )
          {
            ClientSecurity = SeCreateClientSecurityEx((__int64)v18, (__int64)v19, 0, (__int64)&ClientContext);
          }
          else
          {
            ClientSecurity = SeCreateClientSecurity(v18, v19, 0, &ClientContext);
          }
          v15 = ClientSecurity;
          if ( ClientSecurity >= 0 )
          {
            p_ClientContext = &ClientContext;
            v5 = 1;
            goto LABEL_38;
          }
        }
      }
      else
      {
        v15 = -1073741790;
      }
    }
    else
    {
      v15 = -1073741790;
    }
LABEL_48:
    ObfDereferenceObject(v9);
LABEL_49:
    if ( v5 )
    {
      ClientToken = p_ClientContext->ClientToken;
      if ( ClientToken[48] == 1 || ClientToken )
      {
        ObfDereferenceObjectWithTag(ClientToken, 'cCeS');
      }
    }
    return v15;
  }
  return 3221225506LL;
}
