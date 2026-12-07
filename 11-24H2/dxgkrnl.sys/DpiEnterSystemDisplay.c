/*
 * XREFs of DpiEnterSystemDisplay
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?GetPrimaryPath@ADAPTER_DISPLAY@@QEBAXPEAI0PEAW4_DXGK_PRIMARY_TARGET_TYPE@@@Z
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall
 *     DpiCheckForOutstandingD3Requests
 *     DpiDxgkDdiSystemDisplayEnable
 *     DpiEnableD3Requests
 *     DxgkAcquireAdapterCoreSync
 *     DxgkReleaseAdapterCoreSync
 */

__int64 __fastcall DpiEnterSystemDisplay(
        char a1,
        __int64 a2,
        void (__fastcall **a3)(__int64 a1, __int64 a2, __int64 a3))
{
  __int64 v3; // rbx
  __int64 v4; // r14
  int v7; // eax
  int v8; // ecx
  unsigned int v9; // r13d
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rax
  ADAPTER_DISPLAY *v13; // rcx
  unsigned int v14; // r12d
  int v15; // edx
  unsigned int v16; // r13d
  __int64 v17; // rcx
  _BYTE *v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r8
  unsigned int v21; // [rsp+40h] [rbp-20h] BYREF
  int v22; // [rsp+44h] [rbp-1Ch] BYREF
  int v23; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v24; // [rsp+4Ch] [rbp-14h] BYREF
  unsigned int v25; // [rsp+50h] [rbp-10h] BYREF
  _DWORD v26[3]; // [rsp+54h] [rbp-Ch] BYREF
  void (__fastcall **v28)(__int64, __int64, __int64); // [rsp+B0h] [rbp+50h]
  int v29; // [rsp+B8h] [rbp+58h] BYREF

  v28 = a3;
  v25 = -1;
  v3 = 0LL;
  v4 = a2;
  v21 = 3;
  v24 = 3;
  v26[0] = 0;
  v22 = 0;
  v23 = 0;
  v29 = 0;
  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( byte_14016C340 )
  {
    v7 = 640;
    *(_DWORD *)(a2 + 16) = 5;
    v8 = 480;
LABEL_69:
    *(_WORD *)v4 = 0;
    *(_QWORD *)(v4 + 24) = 0LL;
    *(_QWORD *)(v4 + 32) = DpiSystemDisplayWrite;
    *(_DWORD *)(v4 + 8) = v7;
    *(_DWORD *)(v4 + 4) = v8;
    *(_DWORD *)(v4 + 12) = v7;
    if ( a3 )
    {
      *a3 = DpiLeaveSystemDisplay;
    }
    return 0LL;
  }
  if ( !a1 )
  {
    AcquireMiniportListMutex();
  }
  v9 = 0;
LABEL_8:
  if ( v9 < 4 )
  {
    v10 = qword_14016BF48;
    if ( *(_QWORD *)v10 == v10 )
    {
      goto LABEL_49;
    }
    while ( 1 )
    {
      if ( *(_DWORD *)(v10 + 28) >= 0x3004u && *(_QWORD *)(v10 + 744) )
      {
        if ( !a1 )
        {
          KeWaitForSingleObject((PVOID)(v10 + 72), Executive, 0, 0, 0LL);
        }
        v11 = *(_QWORD *)(v10 + 56);
        if ( *(_QWORD *)v11 != v11 )
        {
          while ( 1 )
          {
            if ( *(_DWORD *)(v11 + 16) != 1953656900
              || *(_DWORD *)(v11 + 20) != 2
              || v9 == 3 && *(_BYTE *)(v11 + 1153) && *(_BYTE *)(v11 + 480) )
            {
              goto LABEL_37;
            }
            v3 = v11;
            if ( !a1 )
            {
              KeEnterCriticalRegion();
              if ( *(_BYTE *)(v11 + 484) )
              {
                DpiCheckForOutstandingD3Requests(v11);
              }
              ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 168), 1u);
            }
            if ( (*(_BYTE *)(v11 + 4040) & 4) != 0 )
            {
              if ( !a1 )
              {
                DxgkAcquireAdapterCoreSync(*(_QWORD *)(v11 + 4032), 2, (__int64)a3);
              }
              v12 = *(_QWORD *)(v11 + 4032);
              if ( v12 )
              {
                v13 = *(ADAPTER_DISPLAY **)(v12 + 3168);
                if ( v13 )
                {
                  ADAPTER_DISPLAY::GetPrimaryPath(v13, &v21, &v25, (enum _DXGK_PRIMARY_TARGET_TYPE *)&v24);
                  v21 = v24;
                  if ( v24 == v9 )
                  {
LABEL_38:
                    v4 = a2;
                    if ( !v3 )
                    {
                      break;
                    }
                    v14 = v25;
                    if ( (int)DpiDxgkDdiSystemDisplayEnable(
                                v10,
                                *(_QWORD *)(v3 + 48),
                                v25,
                                (__int64)v26,
                                (__int64)&v22,
                                (__int64)&v23,
                                (__int64)&v29) >= 0 )
                    {
                      v15 = v29;
                      if ( !v29 && qword_14016C1C8 && v3 == *(_QWORD *)(qword_14016C1C8 + 64) )
                      {
                        *(_DWORD *)(a2 + 16) = 1;
                      }
                      else
                      {
                        *(_DWORD *)(a2 + 16) = 5;
                      }
                      v16 = v21;
                      goto LABEL_68;
                    }
                    if ( !a1 )
                    {
                      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, (__int64)a3);
                      if ( *(_BYTE *)(v3 + 484) )
                      {
                        DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
                      }
                      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
                      KeLeaveCriticalRegion();
                      KeReleaseMutex((PRKMUTEX)(v10 + 72), 0);
                      ReleaseMiniportListMutex();
                    }
                    v3 = 0LL;
LABEL_49:
                    ++v9;
                    goto LABEL_8;
                  }
                }
              }
              if ( !a1 )
              {
                DxgkReleaseAdapterCoreSync(*(_QWORD *)(v11 + 4032), 2, (__int64)a3);
LABEL_33:
                if ( *(_BYTE *)(v11 + 484) )
                {
                  DpiEnableD3Requests(*(_QWORD *)(v11 + 24));
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v11 + 168));
                KeLeaveCriticalRegion();
              }
            }
            else if ( !a1 )
            {
              goto LABEL_33;
            }
            v3 = 0LL;
LABEL_37:
            v11 = *(_QWORD *)v11;
            if ( *(_QWORD *)v11 == *(_QWORD *)(v10 + 56) )
            {
              goto LABEL_38;
            }
          }
        }
        if ( !a1 )
        {
          KeReleaseMutex((PRKMUTEX)(v10 + 72), 0);
        }
      }
      v10 = *(_QWORD *)v10;
      if ( *(_QWORD *)v10 == qword_14016BF48 )
      {
        goto LABEL_49;
      }
    }
  }
  if ( qword_14016C1D0 )
  {
    v17 = *(_QWORD *)(qword_14016C1D0 + 64);
    if ( *(_DWORD *)(v17 + 236) == 2 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(v17 + 40) + 240LL))(*(_QWORD *)(v17 + 48));
    }
  }
  if ( !a1 )
  {
    AcquireMiniportListMutex();
  }
  if ( qword_14016C1C8 )
  {
    v3 = *(_QWORD *)(qword_14016C1C8 + 64);
    v10 = *(_QWORD *)(v3 + 40);
    v18 = (_BYTE *)(v3 + 484);
    if ( !a1 )
    {
      KeWaitForSingleObject((PVOID)(v10 + 72), Executive, 0, 0, 0LL);
      KeEnterCriticalRegion();
      if ( *v18 )
      {
        DpiCheckForOutstandingD3Requests(v3);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 168), 1u);
      DxgkAcquireAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, v19);
    }
    v16 = 3;
    v14 = -1;
    if ( (int)DpiDxgkDdiSystemDisplayEnable(
                v10,
                *(_QWORD *)(v3 + 48),
                0xFFFFFFFF,
                (__int64)v26,
                (__int64)&v22,
                (__int64)&v23,
                (__int64)&v29) >= 0 )
    {
      v15 = v29;
      *(_DWORD *)(v4 + 16) = v29 != 0 ? 5 : 1;
LABEL_68:
      v7 = v22;
      v8 = v23;
      a3 = v28;
      dword_14016C35C = v14;
      dword_14016C360 = v22;
      dword_14016C364 = v23;
      byte_14016C341 = a1;
      qword_14016C348 = v10;
      qword_14016C350 = v3;
      dword_14016C358 = v16;
      dword_14016C368 = v15;
      goto LABEL_69;
    }
    if ( !a1 )
    {
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v3 + 4032), 2, v20);
      if ( *v18 )
      {
        DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
      KeLeaveCriticalRegion();
      KeReleaseMutex((PRKMUTEX)(v10 + 72), 0);
      ReleaseMiniportListMutex();
    }
  }
  return 3221225473LL;
}
