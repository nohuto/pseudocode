/*
 * XREFs of NtOpenCompositionSurfaceRealizationInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSwapChainRealizationInfo@CFlipExBuffer@@UEBAJ_NPEAIPEAUCSM_REALIZATION_INFO@@@Z
 *     ?ResolveHandle@CompositionSurfaceObject@@KAJPEAXKDPEAPEAV1@@Z
 *     ?UnlockAndRelease@CCompositionSurface@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkGetWin32kImportTable
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtOpenCompositionSurfaceRealizationInfo(
        void *a1,
        volatile void *a2,
        volatile void *a3,
        volatile void *a4)
{
  int v7; // edi
  struct CSM_REALIZATION_INFO *v8; // rsi
  struct CSM_REALIZATION_INFO *Pool2; // r15
  SIZE_T v10; // rax
  __int64 Win32kImportTable; // rax
  __int64 v12; // r8
  unsigned __int64 *v13; // r13
  unsigned __int64 *v14; // r12
  CFlipExBuffer *v15; // r14
  unsigned __int64 *i; // rax
  __int64 (__fastcall *v17)(CFlipExBuffer *, char, unsigned int *, struct CSM_REALIZATION_INFO *); // rax
  int SwapChainRealizationInfo; // eax
  __int64 j; // r14
  bool v21; // [rsp+30h] [rbp-588h]
  unsigned int Source; // [rsp+34h] [rbp-584h] BYREF
  size_t Destination; // [rsp+38h] [rbp-580h] BYREF
  PVOID Object; // [rsp+40h] [rbp-578h] BYREF
  struct CSM_REALIZATION_INFO *v25; // [rsp+48h] [rbp-570h]
  struct CSM_REALIZATION_INFO *v26; // [rsp+50h] [rbp-568h]
  PVOID v27; // [rsp+58h] [rbp-560h]
  volatile void *v28; // [rsp+60h] [rbp-558h]
  volatile void *v29; // [rsp+68h] [rbp-550h]
  volatile void *v30; // [rsp+70h] [rbp-548h]
  void *v31; // [rsp+78h] [rbp-540h]
  volatile void *v32; // [rsp+80h] [rbp-538h]
  _BYTE v33[1248]; // [rsp+90h] [rbp-528h] BYREF

  v29 = a4;
  v28 = a3;
  v31 = a1;
  v30 = a3;
  v32 = a4;
  v7 = 0;
  v27 = 0LL;
  v8 = 0LL;
  v25 = 0LL;
  Pool2 = 0LL;
  v26 = 0LL;
  Source = 0;
  v21 = 0;
  if ( a2 && a3 )
  {
    Object = 0LL;
    RtlCopyFromUser(&Object, a2, 8uLL);
    v27 = Object;
    LODWORD(Destination) = 0;
    RtlCopyFromUser(&Destination, a3, 4uLL);
    Source = Destination;
  }
  else
  {
    v7 = -1073741811;
  }
  KeEnterCriticalRegion();
  Destination = 0LL;
  if ( v7 >= 0 )
  {
    if ( a4 && Source )
    {
      v10 = 40LL * Source;
      Destination = v10;
      if ( is_mul_ok(Source, 0x28uLL) )
      {
        v7 = 0;
      }
      else
      {
        v10 = -1LL;
        Destination = -1LL;
        v7 = -1073741675;
      }
      if ( v7 < 0 )
      {
        goto LABEL_45;
      }
      if ( v10 > 0x4D8 )
      {
        Pool2 = (struct CSM_REALIZATION_INFO *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v10, 'iMSC');
        v26 = Pool2;
        v8 = Pool2;
        v25 = Pool2;
        if ( !Pool2 )
        {
          v7 = -1073741801;
        }
      }
      else
      {
        v8 = (struct CSM_REALIZATION_INFO *)v33;
        v25 = (struct CSM_REALIZATION_INFO *)v33;
      }
    }
    if ( v7 >= 0 )
    {
      Win32kImportTable = DxgkGetWin32kImportTable();
      if ( (*(unsigned int (**)(void))(Win32kImportTable + 624))() )
      {
        Object = 0LL;
        v7 = CompositionSurfaceObject::ResolveHandle(a1, 1u, v12, (struct CompositionSurfaceObject **)&Object);
        if ( v7 >= 0 )
        {
          v13 = 0LL;
          v14 = (unsigned __int64 *)Object;
          v7 = ObReferenceObjectByPointer(Object, 3u, g_pDxgkCompositionObjectType, 0);
          if ( v7 >= 0 )
          {
            KeEnterCriticalRegion();
            ExAcquirePushLockSharedEx(v14 + 6, 0);
            v7 = 0;
            v13 = v14 + 5;
          }
          if ( v7 >= 0 )
          {
            v7 = -1073741275;
            v15 = 0LL;
            if ( *((_DWORD *)v13 + 30) )
            {
              for ( i = (unsigned __int64 *)v13[13]; i != v13 + 13; i = (unsigned __int64 *)*i )
              {
                if ( (PVOID)*(i - 1) == v27 )
                {
                  v15 = (CFlipExBuffer *)(i - 3);
                  v7 = 0;
                  break;
                }
              }
            }
            if ( v7 >= 0 )
            {
              if ( (*(unsigned __int8 (__fastcall **)(CFlipExBuffer *))(*(_QWORD *)v15 + 88LL))(v15) )
              {
                v17 = *(__int64 (__fastcall **)(CFlipExBuffer *, char, unsigned int *, struct CSM_REALIZATION_INFO *))(*(_QWORD *)v15 + 80LL);
                if ( v17 == CFlipExBuffer::GetSwapChainRealizationInfo )
                {
                  SwapChainRealizationInfo = CFlipExBuffer::GetSwapChainRealizationInfo(v15, 0, &Source, v8);
                }
                else
                {
                  SwapChainRealizationInfo = v17(v15, 0, &Source, v8);
                }
                v7 = SwapChainRealizationInfo;
              }
              else
              {
                v7 = -1073741811;
              }
            }
            CCompositionSurface::UnlockAndRelease((CCompositionSurface *)v13);
            v21 = v7 >= 0;
          }
          ObfDereferenceObject(v14);
        }
      }
      else
      {
        v7 = -1073741790;
      }
      if ( v7 >= 0 )
      {
        RtlCopyToUser(v28, &Source, 4uLL);
        if ( v8 )
        {
          RtlCopyToUser(v29, v8, Destination);
        }
        goto LABEL_33;
      }
    }
  }
LABEL_45:
  if ( v21 )
  {
    if ( v8 )
    {
      for ( j = 0LL; (unsigned int)j < Source; j = (unsigned int)(j + 1) )
      {
        ObCloseHandle(*((HANDLE *)v8 + 5 * j + 1), 1);
      }
    }
  }
LABEL_33:
  if ( Pool2 )
  {
    ExFreePool2(Pool2, 'iMSC', 0LL, 0);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v7;
}
