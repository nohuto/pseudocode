/*
 * XREFs of NtNotifyPresentToCompositionSurface
 * Callers:
 *     ?QuerySwapChainBindingStatus@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ??_GCTokenManager@@AEAAPEAXI@Z
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?EnsureTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAUTokenQueueTableEntry@1@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?UpdatePendingFlipValues@CFlipExBuffer@@QEAAX_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtNotifyPresentToCompositionSurface(HANDLE Handle, char *Source)
{
  BOOL v4; // ebx
  NTSTATUS v5; // edi
  volatile signed __int32 *v6; // rsi
  __int64 v7; // r12
  unsigned __int64 *v8; // rax
  _OWORD *v9; // rcx
  __int64 v10; // rdx
  struct DXGSESSIONDATA *SessionData; // rax
  volatile signed __int32 *v12; // r14
  unsigned __int64 *v13; // r15
  unsigned __int64 *v14; // r14
  __int64 (__fastcall *v15)(CTokenManager *); // rax
  unsigned __int64 *v17; // r13
  unsigned __int64 *i; // rcx
  CFlipExBuffer *v19; // rdi
  int v20; // r14d
  HWND (__fastcall *v21)(CFlipExBuffer *); // rax
  __int64 v22; // rax
  CFlipExBuffer *v23; // r14
  void (__fastcall *v24)(CFlipExBuffer *__hidden, const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *); // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v26; // rcx
  __int64 v27; // r14
  _BOOL8 (__fastcall *v28)(CTokenManager *); // rax
  __int64 (__fastcall *v29)(CTokenManager *__hidden, struct CompositionSurfaceObject *); // rax
  _OWORD *v30; // rax
  unsigned __int64 *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  NTSTATUS v36; // [rsp+60h] [rbp-8A8h]
  int Destination; // [rsp+64h] [rbp-8A4h] BYREF
  __int64 v38; // [rsp+68h] [rbp-8A0h]
  PVOID Object; // [rsp+70h] [rbp-898h] BYREF
  __int64 v40; // [rsp+78h] [rbp-890h]
  _QWORD v41[2]; // [rsp+80h] [rbp-888h] BYREF
  _BYTE v42[1056]; // [rsp+90h] [rbp-878h] BYREF
  unsigned __int64 v43[132]; // [rsp+4B0h] [rbp-458h] BYREF

  v41[1] = Handle;
  v4 = 0;
  v5 = 0;
  v36 = 0;
  v6 = 0LL;
  memset(v43, 0, sizeof(v43));
  v7 = 0LL;
  v40 = 0LL;
  if ( Source )
  {
    if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
    {
      Destination = 0;
      RtlCopyFromUser(&Destination, Source, 4uLL);
      if ( Destination != 2 )
      {
        v5 = STATUS_INVALID_PARAMETER;
      }
      v36 = v5;
      memset(v42, 0, sizeof(v42));
      RtlCopyFromUser(v42, Source + 16, 0x420uLL);
      v8 = v43;
      v9 = v42;
      v10 = 8LL;
      do
      {
        *(_OWORD *)v8 = *v9;
        *((_OWORD *)v8 + 1) = v9[1];
        *((_OWORD *)v8 + 2) = v9[2];
        *((_OWORD *)v8 + 3) = v9[3];
        *((_OWORD *)v8 + 4) = v9[4];
        *((_OWORD *)v8 + 5) = v9[5];
        *((_OWORD *)v8 + 6) = v9[6];
        v8 += 16;
        *((_OWORD *)v8 - 1) = v9[7];
        v9 += 8;
        --v10;
      }
      while ( v10 );
      *(_OWORD *)v8 = *v9;
      *((_OWORD *)v8 + 1) = v9[1];
      v41[0] = 0LL;
      RtlCopyFromUser(v41, Source + 8, 8uLL);
      v7 = v41[0];
      v40 = v41[0];
    }
    else
    {
      v30 = Source + 16;
      v31 = v43;
      v32 = 8LL;
      do
      {
        *(_OWORD *)v31 = *v30;
        *((_OWORD *)v31 + 1) = v30[1];
        *((_OWORD *)v31 + 2) = v30[2];
        *((_OWORD *)v31 + 3) = v30[3];
        *((_OWORD *)v31 + 4) = v30[4];
        *((_OWORD *)v31 + 5) = v30[5];
        *((_OWORD *)v31 + 6) = v30[6];
        v31 += 16;
        *((_OWORD *)v31 - 1) = v30[7];
        v30 += 8;
        --v32;
      }
      while ( v32 );
      *(_OWORD *)v31 = *v30;
      *((_OWORD *)v31 + 1) = v30[1];
      v7 = *((_QWORD *)Source + 1);
      v40 = v7;
      v5 = STATUS_INVALID_PARAMETER;
      if ( *(_DWORD *)Source == 2 )
      {
        v5 = 0;
      }
      v36 = v5;
    }
  }
  KeEnterCriticalRegion();
  if ( v5 >= 0 )
  {
    v5 = STATUS_UNSUCCESSFUL;
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2730;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v34, v33, v35, 0LL, 2, -1, L"m_pGlobal != NULL", 170, 0, 0, 0, 0);
        }
      }
    }
    SessionData = DXGGLOBAL::GetSessionData(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
    if ( SessionData )
    {
      v12 = (volatile signed __int32 *)*((_QWORD *)SessionData + 2360);
      if ( v12 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        v6 = v12;
        v5 = 0;
      }
    }
    v36 = v5;
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      Object = 0LL;
      v5 = ObReferenceObjectByHandle(Handle, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
      v14 = (unsigned __int64 *)Object;
      if ( v5 >= 0 )
      {
        if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
        {
          v13 = v14;
        }
        else
        {
          ObfDereferenceObject(v14);
          v5 = STATUS_OBJECT_TYPE_MISMATCH;
        }
      }
      v36 = v5;
      if ( v5 >= 0 )
      {
        v17 = 0LL;
        v5 = ObReferenceObjectByPointer(v13, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v5 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v13 + 6, 0);
          v13[7] = (unsigned __int64)PsGetCurrentThreadId();
          v5 = 0;
          v17 = v13 + 5;
        }
        v36 = v5;
        if ( v5 < 0 )
        {
          goto LABEL_52;
        }
        v38 = 0LL;
        if ( *((_DWORD *)v17 + 30) )
        {
          for ( i = (unsigned __int64 *)v17[13]; i != v17 + 13; i = (unsigned __int64 *)*i )
          {
            v19 = (CFlipExBuffer *)(i - 3);
            if ( *(i - 1) == v7 )
            {
              v20 = (*(__int64 (__fastcall **)(unsigned __int64 *))(*(_QWORD *)v19 + 8LL))(i - 3);
              v21 = *(HWND (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v19 + 32LL);
              if ( v21 == CFlipExBuffer::GetWindow )
              {
                v22 = *((_QWORD *)v19 + 42);
              }
              else
              {
                v22 = (__int64)v21(v19);
              }
              v38 = v22;
              if ( v20 == 2 && *((_BYTE *)v19 + 40) )
              {
                v5 = 0;
                v23 = 0LL;
                if ( *((_DWORD *)v17 + 30) && *(_BYTE *)(v17[13] - 24 + 40) )
                {
                  v23 = (CFlipExBuffer *)(v17[13] - 24);
                }
                if ( v23
                  && *((_QWORD *)v23 + 2) == v7
                  && (*(unsigned int (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v23 + 8LL))(v23) == 2 )
                {
                  v24 = *(void (__fastcall **)(CFlipExBuffer *__hidden, const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *))(*(_QWORD *)v23 + 64LL);
                  if ( v24 == CFlipExBuffer::PreNotifyPendingFlipPresent )
                  {
                    CFlipExBuffer::UpdatePendingFlipValues(v23, v43[0], v43[4]);
                  }
                  else
                  {
                    v24(v23, (const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *)v43);
                  }
                  goto LABEL_43;
                }
              }
              break;
            }
          }
        }
        v5 = STATUS_INVALID_PARAMETER;
LABEL_43:
        v36 = v5;
        CurrentThreadId = PsGetCurrentThreadId();
        v26 = v17 + 1;
        if ( CurrentThreadId == (HANDLE)v17[2] )
        {
          v17[2] = 0LL;
          ExReleasePushLockExclusiveEx(v26, 0);
        }
        else
        {
          ExReleasePushLockSharedEx(v26, 0);
        }
        KeLeaveCriticalRegion();
        ObfDereferenceObject(v17 - 5);
        v27 = v38;
        if ( v5 < 0 )
        {
          goto LABEL_52;
        }
        v28 = *(_BOOL8 (__fastcall **)(CTokenManager *))(*(_QWORD *)v6 + 200LL);
        if ( v28 == CTokenManager::IsTokenManagerReady )
        {
          LOBYTE(v4) = *((_QWORD *)v6 + 3) != 0LL;
        }
        else
        {
          v4 = v28((CTokenManager *)v6);
        }
        if ( v4 )
        {
          v29 = *(__int64 (__fastcall **)(CTokenManager *__hidden, struct CompositionSurfaceObject *))(*(_QWORD *)v6 + 120LL);
          if ( v29 != CTokenManager::EnsureTokenQueueForPresent )
          {
            v5 = v29((CTokenManager *)v6, (struct CompositionSurfaceObject *)v13);
            v36 = v5;
            goto LABEL_52;
          }
          CTokenManager::AcquireTokenManagerLock((CTokenManager *)v6);
          v5 = CTokenManager::EnsureTokenQueue((CTokenManager *)v6, (struct CompositionSurfaceObject *)v13, 0LL);
          CTokenManager::ReleaseTokenManagerLock((CTokenManager *)v6);
        }
        else
        {
          v5 = STATUS_GRAPHICS_WINDOWLESS_PRESENT_DISABLED;
          if ( v27 )
          {
            v5 = STATUS_GRAPHICS_PRESENT_REDIRECTION_DISABLED;
          }
        }
        v36 = v5;
LABEL_52:
        ObfDereferenceObject(v13);
      }
    }
  }
  if ( v6 )
  {
    v15 = *(__int64 (__fastcall **)(CTokenManager *))(*(_QWORD *)v6 + 8LL);
    if ( v15 == CTokenManager::Release )
    {
      if ( _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      {
        CTokenManager::`scalar deleting destructor'((struct _LIST_ENTRY *)v6);
      }
      v5 = v36;
    }
    else
    {
      v15((CTokenManager *)v6);
    }
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v5;
}
