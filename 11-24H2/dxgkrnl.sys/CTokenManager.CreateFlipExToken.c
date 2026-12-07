/*
 * XREFs of ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 * Callers:
 *     ?ProcessDxgkAdapterTokens@CTokenManager@@IEAAJI@Z
 * Callees:
 *     ?AddToken@CTokenQueue@@QEAAXPEAVCToken@@@Z
 *     ?AllowEarlyTokenSync@CFlipToken@@UEBA_NXZ
 *     ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 *     ?GetIndependentFlipNotifyDwm@CFlipExBuffer@@UEBA_NXZ
 *     ?InitializeCompleted@CFlipToken@@IEAAJAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@_N@Z
 *     ?IsAnalogExclusive@CFlipToken@@UEBA_NXZ
 *     ?IsIndependentFlip@CFlipToken@@UEBA_NXZ
 *     ?IsRestart@CFlipToken@@UEBA_NXZ
 *     ?IsSignaled@CFlipToken@@UEBA_NXZ
 *     ?NotifyDwm@CFlipToken@@UEBA_NXZ
 *     ?SignalAnalogTokenEvent@CTokenManager@@IEAAJXZ
 *     ?SignalFlipImmediate@CFlipToken@@UEAAXXZ
 *     ?SignalGpuFence@CompositionSurfaceObject@@QEAAJ_K0_N@Z
 *     ?SignalPresentLimitSemaphore@CompositionSurfaceObject@@QEAAX_K@Z
 *     ?StartCompositionEarly@CFlipExBuffer@@UEBA_NXZ
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 */

__int64 __fastcall CTokenManager::CreateFlipExToken(
        CTokenManager *this,
        __int64 a2,
        const struct _D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN *a3,
        bool *a4)
{
  void *hCompSurf; // rax
  _OBJECT_TYPE *v5; // r8
  unsigned __int64 *v6; // r14
  __int64 **v7; // rbx
  __int64 v8; // r12
  NTSTATUS v9; // eax
  unsigned __int64 *v10; // rsi
  int v11; // edi
  char v12; // r15
  UINT v13; // eax
  unsigned __int64 *i; // rax
  CFlipExBuffer *v15; // rcx
  __int64 (*v16)(void); // rax
  char IndependentFlipNotifyDwm; // al
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v19; // rcx
  _DWORD *Pool2; // rax
  _DWORD *v21; // rsi
  __int64 v22; // r12
  __int64 v23; // r13
  __int64 *j; // rax
  char v25; // r12
  HANDLE v26; // rax
  unsigned __int64 *v27; // rcx
  __int64 **v28; // rax
  bool *v29; // r13
  bool (__fastcall *v30)(CFlipToken *); // rax
  bool IsIndependentFlip; // al
  bool (__fastcall *v32)(CFlipToken *); // rax
  bool v33; // al
  __int64 *v34; // rcx
  __int64 v35; // rdx
  _QWORD *v36; // rax
  __int64 *v37; // rsi
  unsigned __int64 *v38; // rbx
  __int64 *k; // rax
  CFlipExBuffer *v40; // rcx
  __int64 (*v41)(void); // rax
  char started; // al
  char v43; // r14
  HANDLE v44; // rax
  unsigned __int64 *v45; // rcx
  char v46; // si
  UINT64 CompositionSyncKey; // rbx
  bool (__fastcall *v49)(CFlipToken *); // rax
  bool IsAnalogExclusive; // al
  _QWORD *inserted; // rsi
  __int64 *v52; // rsi
  __int64 **v53; // r14
  __int64 *v54; // rax
  bool (__fastcall *v55)(CFlipToken *); // rax
  bool IsRestart; // al
  char (__fastcall *v57)(CFlipToken *); // rax
  char v58; // al
  CFlipToken *v59; // rcx
  char (__fastcall *v60)(CFlipToken *); // rax
  char IsSignaled; // al
  void (__fastcall *v62)(CFlipToken *); // rax
  void *v63; // rcx
  __int64 Win32kImportTable; // rax
  struct CTokenQueue *v65; // [rsp+38h] [rbp-30h] BYREF
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF
  HANDLE Handle[3]; // [rsp+50h] [rbp-18h] BYREF
  bool *NewElement; // [rsp+C8h] [rbp+60h] BYREF

  NewElement = a4;
  hCompSurf = (void *)a3->hCompSurf;
  v5 = g_pDxgkCompositionObjectType;
  v6 = 0LL;
  *a4 = 0;
  v7 = 0LL;
  Object = 0LL;
  Handle[0] = hCompSurf;
  v8 = a2;
  v9 = ObReferenceObjectByHandle(hCompSurf, 2u, v5, 1, &Object, 0LL);
  v10 = (unsigned __int64 *)Object;
  v11 = v9;
  if ( v9 >= 0 )
  {
    if ( (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1 )
    {
      v6 = v10;
    }
    else
    {
      ObfDereferenceObject(v10);
      v11 = -1073741788;
    }
  }
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v12 = 1;
  v13 = a3->Flags.Value & 0x42000;
  LODWORD(v65) = a3->Flags.Value & 0x2000;
  if ( v13 == 0x2000 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v6 + 6, 0);
    if ( *((_DWORD *)v6 + 40) )
    {
      for ( i = (unsigned __int64 *)v6[18]; i != v6 + 18; i = (unsigned __int64 *)*i )
      {
        v15 = (CFlipExBuffer *)(i - 3);
        if ( *(i - 1) == v8 )
        {
          v16 = *(__int64 (**)(void))(*(_QWORD *)v15 + 208LL);
          if ( (char *)v16 == (char *)CFlipExBuffer::GetIndependentFlipNotifyDwm )
          {
            IndependentFlipNotifyDwm = CFlipExBuffer::GetIndependentFlipNotifyDwm(v15);
          }
          else
          {
            IndependentFlipNotifyDwm = v16();
          }
          v12 = IndependentFlipNotifyDwm;
          goto LABEL_13;
        }
      }
    }
    v12 = 0;
LABEL_13:
    CurrentThreadId = PsGetCurrentThreadId();
    v19 = v6 + 6;
    if ( CurrentThreadId == (HANDLE)v6[7] )
    {
      v6[7] = 0LL;
      ExReleasePushLockExclusiveEx(v19, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v19, 0);
    }
    KeLeaveCriticalRegion();
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x270uLL, 'otMT');
  v21 = Pool2;
  if ( Pool2 )
  {
    Pool2[6] = 6;
    *((_QWORD *)Pool2 + 4) = 0LL;
    Pool2[10] = 0;
    *(_QWORD *)Pool2 = &CToken::`vftable';
    *((_QWORD *)Pool2 + 7) = v8;
    *((_WORD *)Pool2 + 32) = 0;
    *((_QWORD *)Pool2 + 12) = 0LL;
    Pool2[17] = 0;
    *((_QWORD *)Pool2 + 6) = v6;
    ObReferenceObjectByPointer(v6, 3u, g_pDxgkCompositionObjectType, 0);
    v22 = *((_QWORD *)v21 + 7);
    *((_QWORD *)v21 + 13) = 0LL;
    *((_QWORD *)v21 + 14) = 0LL;
    *(_DWORD *)((char *)v21 + 577) = 0;
    *((_BYTE *)v21 + 585) = 0;
    *((_QWORD *)v21 + 74) = 0LL;
    *((_QWORD *)v21 + 75) = 0LL;
    *((_QWORD *)v21 + 77) = 0LL;
    v23 = *((_QWORD *)v21 + 6);
    *(_QWORD *)v21 = &CFlipToken::`vftable';
    *(_DWORD *)((char *)v21 + 581) = 256;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)(v23 + 48), 0);
    if ( *(_DWORD *)(v23 + 160) )
    {
      for ( j = *(__int64 **)(v23 + 144); j != (__int64 *)(v23 + 144); j = (__int64 *)*j )
      {
        if ( *(j - 1) == v22 )
        {
          v25 = *((_BYTE *)j + 17);
          goto LABEL_22;
        }
      }
      v25 = 0;
    }
    else
    {
      v25 = 0;
    }
LABEL_22:
    v26 = PsGetCurrentThreadId();
    v27 = (unsigned __int64 *)(v23 + 48);
    if ( v26 == *(HANDLE *)(v23 + 56) )
    {
      *(_QWORD *)(v23 + 56) = 0LL;
      ExReleasePushLockExclusiveEx(v27, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v27, 0);
    }
    KeLeaveCriticalRegion();
    *(_QWORD *)(v21 + 41) = 0LL;
    *(_QWORD *)(v21 + 43) = 0LL;
    *((_BYTE *)v21 + 576) = v25 == 0;
    *(_QWORD *)(v21 + 45) = 0LL;
    *(_QWORD *)(v21 + 47) = 0LL;
    *(_QWORD *)(v21 + 51) = 1065353216LL;
    v21[53] = 0;
    *((_QWORD *)v21 + 27) = 1065353216LL;
    v21[56] = 0;
    *((_QWORD *)v21 + 17) = 0LL;
    *((_QWORD *)v21 + 18) = 0LL;
    v11 = CFlipToken::InitializeCompleted((CFlipToken *)v21, a3, v12);
    if ( v11 < 0 )
    {
      (**(void (__fastcall ***)(_DWORD *, __int64))v21)(v21, 1LL);
      v28 = 0LL;
    }
    else
    {
      v28 = (__int64 **)v21;
    }
    v8 = a2;
    if ( v11 >= 0 )
    {
      v7 = v28;
      goto LABEL_28;
    }
  }
  else
  {
    v11 = -1073741801;
  }
  CompositionSurfaceObject::SignalGpuFence((CompositionSurfaceObject *)v6, v8, a3->FenceValue, 1);
  if ( a3->PresentLimitSemaphoreId )
  {
    CompositionSurfaceObject::SignalPresentLimitSemaphore((CompositionSurfaceObject *)v6, v8);
  }
LABEL_28:
  if ( v11 < 0 )
  {
    v7 = 0LL;
  }
  if ( !(_DWORD)v65 )
  {
    ObCloseHandle(Handle[0], 1);
  }
  ObfDereferenceObject(v6);
  v29 = NewElement;
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  v30 = (bool (__fastcall *)(CFlipToken *))(*v7)[18];
  if ( v30 == CFlipToken::IsIndependentFlip )
  {
    IsIndependentFlip = CFlipToken::IsIndependentFlip((CFlipToken *)v7);
  }
  else
  {
    IsIndependentFlip = v30((CFlipToken *)v7);
  }
  if ( !IsIndependentFlip
    || ((v32 = (bool (__fastcall *)(CFlipToken *))(*v7)[19], v32 != CFlipToken::NotifyDwm)
      ? (v33 = v32((CFlipToken *)v7))
      : (v33 = CFlipToken::NotifyDwm((CFlipToken *)v7)),
        v33) )
  {
    v49 = (bool (__fastcall *)(CFlipToken *))(*v7)[23];
    if ( v49 == CFlipToken::IsAnalogExclusive )
    {
      IsAnalogExclusive = CFlipToken::IsAnalogExclusive((CFlipToken *)v7);
    }
    else
    {
      IsAnalogExclusive = v49((CFlipToken *)v7);
    }
    if ( IsAnalogExclusive )
    {
      CTokenQueue::AddToken((CTokenManager *)((char *)this + 360), (struct CToken *)v7);
      v11 = 0;
      goto LABEL_41;
    }
    Handle[0] = v7[6];
    LOBYTE(NewElement) = 0;
    Handle[1] = 0LL;
    v11 = 0;
    inserted = RtlInsertElementGenericTable(
                 (PRTL_GENERIC_TABLE)((char *)this + 200),
                 Handle,
                 0x10u,
                 (PBOOLEAN)&NewElement);
    if ( inserted )
    {
      if ( (_BYTE)NewElement )
      {
        v65 = 0LL;
        v11 = CTokenQueue::Create(&v65);
        if ( v11 < 0 )
        {
          RtlDeleteElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 200), inserted);
          inserted = 0LL;
        }
        else
        {
          inserted[1] = v65;
        }
      }
      if ( v11 < 0 )
      {
        goto LABEL_82;
      }
      v52 = (__int64 *)inserted[1];
      v53 = v7 + 1;
      *((_DWORD *)v52 + 6) = 0;
      v54 = (__int64 *)*v52;
      if ( *(__int64 **)(*v52 + 8) != v52 )
      {
LABEL_96:
        __fastfail(3u);
      }
      *v53 = v54;
      v7[2] = v52;
      v54[1] = (__int64)v53;
      *v52 = (__int64)v53;
      if ( *((_DWORD *)v7 + 6) == 2 )
      {
        v55 = (bool (__fastcall *)(CFlipToken *))(*v7)[13];
        if ( v55 == CFlipToken::IsRestart )
        {
          IsRestart = CFlipToken::IsRestart((CFlipToken *)v7);
        }
        else
        {
          IsRestart = v55((CFlipToken *)v7);
        }
        if ( IsRestart )
        {
          v52[2] = (__int64)v7;
        }
        v57 = (char (__fastcall *)(CFlipToken *))(*v7)[12];
        if ( v57 == CFlipToken::AllowEarlyTokenSync )
        {
          v58 = CFlipToken::AllowEarlyTokenSync((CFlipToken *)v7);
        }
        else
        {
          v58 = v57((CFlipToken *)v7);
        }
        if ( v58 )
        {
          if ( *v53 == v52
            || ((v59 = (CFlipToken *)(*v53 - 1),
                 v60 = *(char (__fastcall **)(CFlipToken *))(*(_QWORD *)v59 + 88LL),
                 v60 != CFlipToken::IsSignaled)
              ? (IsSignaled = ((__int64 (*)(void))v60)())
              : (IsSignaled = CFlipToken::IsSignaled(v59)),
                IsSignaled) )
          {
            v62 = (void (__fastcall *)(CFlipToken *))(*v7)[10];
            if ( v62 == CFlipToken::SignalFlipImmediate )
            {
              CFlipToken::SignalFlipImmediate((CFlipToken *)v7);
            }
            else
            {
              v62((CFlipToken *)v7);
            }
          }
        }
      }
    }
    else
    {
      v11 = -1073741801;
    }
    if ( v11 >= 0 )
    {
      goto LABEL_41;
    }
LABEL_82:
    ((void (__fastcall *)(__int64 **))(*v7)[7])(v7);
    ((void (__fastcall *)(__int64 **, __int64))**v7)(v7, 1LL);
    return (unsigned int)v11;
  }
  v34 = (__int64 *)((char *)this + 344);
  *v29 = 1;
  v35 = *((_QWORD *)this + 43);
  v36 = v7 + 1;
  if ( *(CTokenManager **)(v35 + 8) != (CTokenManager *)((char *)this + 344) )
  {
    goto LABEL_96;
  }
  *v36 = v35;
  v7[2] = v34;
  *(_QWORD *)(v35 + 8) = v36;
  *v34 = (__int64)v36;
LABEL_41:
  v37 = v7[6];
  if ( v37 )
  {
    KeEnterCriticalRegion();
    v38 = (unsigned __int64 *)(v37 + 6);
    ExAcquirePushLockSharedEx((PULONG_PTR)v37 + 6, 0);
    if ( *((_DWORD *)v37 + 40) )
    {
      for ( k = (__int64 *)v37[18]; k != v37 + 18; k = (__int64 *)*k )
      {
        v40 = (CFlipExBuffer *)(k - 3);
        if ( *(k - 1) == v8 )
        {
          v41 = *(__int64 (**)(void))(*(_QWORD *)v40 + 40LL);
          if ( (char *)v41 == (char *)CFlipExBuffer::StartCompositionEarly )
          {
            started = CFlipExBuffer::StartCompositionEarly(v40);
          }
          else
          {
            started = v41();
          }
          v43 = started;
          goto LABEL_49;
        }
      }
    }
    v43 = 0;
LABEL_49:
    v44 = PsGetCurrentThreadId();
    v45 = (unsigned __int64 *)(v37 + 6);
    if ( v44 == (HANDLE)v37[7] )
    {
      v37[7] = 0LL;
      ExReleasePushLockExclusiveEx(v45, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v45, 0);
    }
    KeLeaveCriticalRegion();
    if ( v43 )
    {
      v63 = (void *)*((_QWORD *)this + 9);
      LODWORD(NewElement) = 0;
      ZwSetEvent(v63, (PLONG)&NewElement);
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v37 + 6, 0);
    v46 = *((_BYTE *)v37 + 193);
    if ( PsGetCurrentThreadId() == (HANDLE)v38[1] )
    {
      v38[1] = 0LL;
      ExReleasePushLockExclusiveEx(v38, 0);
    }
    else
    {
      ExReleasePushLockSharedEx(v38, 0);
    }
    KeLeaveCriticalRegion();
    if ( v46 )
    {
      CTokenManager::SignalAnalogTokenEvent(this);
    }
  }
  CompositionSyncKey = a3->CompositionSyncKey;
  if ( CompositionSyncKey )
  {
    Win32kImportTable = DxgkGetWin32kImportTable();
    (*(void (__fastcall **)(UINT64))(Win32kImportTable + 56))(CompositionSyncKey);
  }
  return (unsigned int)v11;
}
