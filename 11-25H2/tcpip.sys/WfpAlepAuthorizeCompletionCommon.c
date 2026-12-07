/*
 * XREFs of WfpAlepAuthorizeCompletionCommon
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeConnectSecureCompletion
 *     WfpAlepAuthorizeListenCompletion
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 *     WfpAlepAuthorizeRawCompletion
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepAuthorizeSendSecureCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     AleEdgeIFsInit
 *     IpNlpDereferenceNextHop
 *     IppDereferenceInterface
 *     WfpAleDereferenceEndpoint
 *     WfpAleInsertEndpoint
 *     WfpAlepAuthTelemetry
 *     WfpGetProfileIdFromInterface
 */

void __fastcall WfpAlepAuthorizeCompletionCommon(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v4; // rsi
  int v6; // ebp
  _QWORD *v7; // rdi
  int ProfileIdFromInterface; // eax
  __int64 v9; // r8
  void *v10; // rcx
  volatile signed __int64 *v11; // rcx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  __int64 v13; // rax
  int v14; // r8d
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rax

  v2 = *(_DWORD *)(a1 + 12);
  v4 = *(_QWORD *)(a1 + 16);
  LOBYTE(v6) = 5;
  if ( v2 == 2 )
  {
    v7 = *(_QWORD **)(a1 + 256);
    if ( a2 )
    {
      if ( !v7 )
      {
        goto LABEL_15;
      }
    }
    else
    {
      if ( v7 )
      {
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(int ***)(a1 + 256),
                                   0,
                                   *(_QWORD *)(a1 + 224),
                                   *(char **)(a1 + 264),
                                   0LL);
        v9 = v7[2];
      }
      else
      {
        ProfileIdFromInterface = 0;
        v9 = 0LL;
      }
      AleEdgeIFsInit(v4 + 304, v4 + 360, v9, 0, ProfileIdFromInterface);
      if ( !v7 )
      {
        _InterlockedOr((volatile signed __int32 *)(v4 + 52), 0x8000u);
        goto LABEL_15;
      }
    }
    IppDereferenceInterface(v7);
  }
  else if ( v2 == 4 )
  {
    v10 = *(void **)(a1 + 256);
    if ( v10 )
    {
      IppDereferenceInterface(v10);
    }
    v11 = *(volatile signed __int64 **)(a1 + 272);
    if ( v11 )
    {
      IpNlpDereferenceNextHop(v11);
    }
  }
LABEL_15:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 40);
  if ( v12 )
  {
    v12(*(_QWORD *)(a1 + 32), (unsigned int)a2);
  }
  v13 = *(_QWORD *)(a1 + 16);
  if ( v13 )
  {
    v14 = 0;
    _InterlockedAnd((volatile signed __int32 *)(v13 + 48), 0xFFFF7FFF);
    v15 = *(_DWORD *)(a1 + 12);
    if ( v15 == 3 || v15 == 5 )
    {
      v14 = 1;
      v6 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL);
    }
    else if ( (((v15 - 2) & 0xFFFFFFFD) != 0 || v15 != 2) && v15 != 4 )
    {
      goto LABEL_27;
    }
    WfpAlepAuthTelemetry(a1, 0LL, v14, v6);
LABEL_27:
    if ( a2 < 0 )
    {
      v20 = *(volatile signed __int32 **)(a1 + 56);
    }
    else
    {
      v16 = *(_DWORD *)(a1 + 12);
      if ( v16 == 1 || !v16 && *(_DWORD *)(*(_QWORD *)(a1 + 16) + 40LL) == 17 )
      {
        v17 = *(_QWORD *)(a1 + 16);
        if ( !*(_QWORD *)(v17 + 536) )
        {
          v18 = 32;
          if ( *(_DWORD *)(a1 + 12) != 1 )
          {
            v18 = 64;
          }
          _InterlockedOr((volatile signed __int32 *)(v17 + 52), v18);
          WfpAleInsertEndpoint(v17);
        }
      }
      v19 = *(volatile signed __int32 **)(v4 + 288);
      if ( v19 )
      {
        _InterlockedAdd(v19, 1u);
      }
      v20 = *(volatile signed __int32 **)(a1 + 48);
    }
    if ( v20 )
    {
      _InterlockedAdd(v20, 1u);
    }
    WfpAleDereferenceEndpoint(v4, 12);
  }
}
