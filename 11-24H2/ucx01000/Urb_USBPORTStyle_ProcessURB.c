/*
 * XREFs of Urb_USBPORTStyle_ProcessURB @ 0x140007ED0
 * Callers:
 *     Xrb_ProcessSubmitUrbIoctl @ 0x140006BF0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x140007390 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessURB @ 0x140008470 (Xrb_ProcessURB.c)
 * Callees:
 *     Urb_ValidatePipeHandle @ 0x140009190 (Urb_ValidatePipeHandle.c)
 *     UrbHandler_NotSupported @ 0x14001F4F0 (UrbHandler_NotSupported.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 */

__int64 __fastcall Urb_USBPORTStyle_ProcessURB(__int64 a1, _IRP *a2, ULONG_PTR a3)
{
  __int64 v3; // rbp
  int v4; // r12d
  int v5; // r15d
  __int64 v8; // r14
  __int64 v9; // rdi
  __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  int v16; // eax
  _QWORD *v17; // rdi
  __int64 v18; // rax
  _QWORD *v19; // rcx
  _QWORD *v20; // rdi
  char v21; // r14
  KIRQL v22; // dl
  __int64 i; // rax
  __int64 v24; // rax
  bool v25; // cc
  _QWORD *v27; // rsi
  char v28; // cl
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int64 **v31; // rax
  __int64 *v32; // rdx
  unsigned int v33; // r8d
  unsigned int v34; // ecx
  unsigned int v35; // eax
  int v36; // r8d
  unsigned int v37; // ecx
  _QWORD *v38; // rax
  __int64 *v39; // rdi

  v3 = *(unsigned __int16 *)(a3 + 2);
  v4 = 0;
  *(_DWORD *)(a3 + 16) &= 0xFF000000;
  v5 = 0;
  *(_DWORD *)(a3 + 4) = 0;
  v8 = a1;
  if ( (unsigned int)v3 > 0x34 )
  {
    v4 = -2147483136;
    v5 = -1073741811;
    goto LABEL_30;
  }
  v9 = 24 * v3;
  v10 = *((_WORD *)&UrbDispatchTable + 12 * v3 + 4);
  if ( v10 && v10 != *(_WORD *)a3 )
  {
    v4 = -2147482880;
    v5 = -1073741811;
    goto LABEL_30;
  }
  v11 = *(_QWORD *)(a3 + 8);
  if ( !v11 )
  {
    v4 = -2147482880;
    v5 = -1073741811;
    goto LABEL_30;
  }
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v11,
          off_14002B8C0);
  if ( *(_BYTE *)(v12 + 412) )
  {
    v4 = -1073713152;
    v5 = -1073741810;
    goto LABEL_30;
  }
  v14 = 0LL;
  v15 = *(_DWORD *)((char *)&UrbDispatchTable + v9 + 16);
  if ( (v15 & 1) == 0 )
  {
    if ( (v15 & 0x40) == 0 )
      goto LABEL_35;
    v39 = *(__int64 **)(a3 + 24);
    if ( !(unsigned __int8)Urb_ValidatePipeHandle(v12, v39, v13, 0LL) )
    {
      v4 = -2147482112;
      goto LABEL_84;
    }
    v14 = *v39;
    if ( *((_DWORD *)v39 + 4) != 1 )
      goto LABEL_35;
    goto LABEL_30;
  }
  *(_DWORD *)(a3 + 64) = KeGetCurrentProcessorNumberEx(0LL);
  v16 = *(_DWORD *)((char *)&UrbDispatchTable + v9 + 16);
  v17 = (_QWORD *)(a3 + 24);
  if ( (v16 & 4) != 0 )
  {
    v18 = *(_QWORD *)(v12 + 256);
    *(_DWORD *)(a3 + 32) |= 8u;
    *v17 = v18;
  }
  v19 = (_QWORD *)(a3 + 24);
  if ( (*(_DWORD *)(a3 + 32) & 8) != 0 )
  {
    if ( (_DWORD)v3 != 8 )
    {
      if ( (_DWORD)v3 != 50 )
        goto LABEL_10;
      v19 = (_QWORD *)(a3 + 24);
    }
    *v17 = *(_QWORD *)(v12 + 256);
  }
LABEL_10:
  if ( *(_QWORD *)(a3 + 56) )
  {
    v17 = v19;
    if ( (_DWORD)v3 != 50 )
    {
      v4 = -2147482880;
      v5 = -1073741811;
      goto LABEL_30;
    }
  }
  if ( (*(_DWORD *)(&UrbDispatchTable + 3 * v3 + 2) & 8) != 0 )
  {
    *(_QWORD *)(a3 + 40) = 0LL;
    *(_QWORD *)(a3 + 48) = 0LL;
    *(_DWORD *)(a3 + 36) = 0;
  }
  v20 = (_QWORD *)*v17;
  if ( !v20 || *((_BYTE *)v20 + 8) )
    goto LABEL_38;
  if ( *(_BYTE *)(v12 + 417) )
  {
    v21 = 0;
    v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v12 + 128));
    for ( i = *(_QWORD *)(v12 + 112); ; i = *(_QWORD *)(v24 + 272) )
    {
      v24 = i - 272;
      if ( v12 == v24 + 160 )
        break;
      if ( v20 == (_QWORD *)(v24 + 16) )
      {
        v21 = 1;
        break;
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v12 + 128), v22);
    if ( v21 )
    {
      v8 = a1;
      goto LABEL_23;
    }
LABEL_38:
    v27 = (_QWORD *)(v12 + 464);
    v28 = 0;
    v29 = *v27 - 56LL;
    if ( v27 != (_QWORD *)*v27 )
    {
      do
      {
        v38 = *(_QWORD **)(v29 + 56);
        if ( *(_BYTE *)(v29 + 138) )
          v28 = 1;
        v29 = (__int64)(v38 - 7);
      }
      while ( v27 != v38 );
      if ( v28 )
      {
        DbgPrint("Client attempted I/O on stale or invalid pipe handle 0x%p", v20);
        if ( !KdRefreshDebuggerNotPresent() )
          __debugbreak();
      }
    }
    v4 = -2147482112;
    v5 = -1073741811;
    goto LABEL_30;
  }
  if ( (_QWORD *)v20[4] != v20 )
    goto LABEL_38;
LABEL_23:
  v14 = *v20;
  if ( *((_DWORD *)v20 + 4) == 1 )
  {
    v4 = -2147482880;
    v5 = -1073741811;
  }
  else
  {
    if ( (_DWORD)v3 == 9 )
    {
      if ( ((*((_DWORD *)v20 + 3) - 2) & 0xFFFFFFFD) != 0 )
      {
        v4 = -2147482112;
        v5 = -1073741811;
      }
      v25 = *(_DWORD *)(a3 + 36) <= *((_DWORD *)v20 + 5);
LABEL_28:
      if ( !v25 )
        goto LABEL_83;
      if ( v5 < 0 )
        goto LABEL_30;
LABEL_42:
      v30 = *(_DWORD *)(a3 + 36);
      if ( v30 )
      {
        if ( !*(_QWORD *)(a3 + 40) && !*(_QWORD *)(a3 + 48) )
          goto LABEL_83;
        goto LABEL_44;
      }
      if ( !*(_QWORD *)(a3 + 48) )
      {
LABEL_44:
        if ( *((_DWORD *)v20 + 3) == 1
          && (v30 > *((_DWORD *)v20 + 5) && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 || v30 > 0xFFFF) )
        {
          goto LABEL_83;
        }
        v31 = *(__int64 ***)(a3 + 48);
        if ( v31 )
        {
          v32 = *v31;
          if ( *v31 )
          {
            v33 = *((_DWORD *)v31 + 10);
            if ( v30 > v33 )
            {
              if ( ((v33 + *((_DWORD *)v31 + 11)) & 0xFFF) != 0 )
                goto LABEL_54;
              v34 = v30 - v33;
              while ( 1 )
              {
                v35 = *((_DWORD *)v32 + 10);
                v36 = *((_DWORD *)v32 + 11);
                if ( v34 <= v35 )
                  break;
                if ( !v36 && (v35 & 0xFFF) == 0 )
                {
                  v32 = (__int64 *)*v32;
                  v34 -= v35;
                  if ( v32 )
                    continue;
                }
                goto LABEL_54;
              }
              if ( v36 )
              {
LABEL_54:
                if ( *(_BYTE *)(*(_QWORD *)(v12 + 24) + 1017LL) )
                  KeBugCheckEx(0x144u, 0x807uLL, *(_QWORD *)(a3 + 48), a3, 0LL);
              }
            }
          }
        }
LABEL_35:
        *(_DWORD *)(a3 + 4) = 0x40000000;
        return ((unsigned int (__fastcall *)(__int64, _IRP *, ULONG_PTR, __int64))*(&UrbDispatchTable + 3 * v3))(
                 v8,
                 a2,
                 a3,
                 v14);
      }
LABEL_83:
      v4 = -2147482880;
LABEL_84:
      v5 = -1073741811;
      goto LABEL_30;
    }
    if ( (_DWORD)v3 != 10 )
    {
      if ( (_DWORD)v3 != 50 && (_DWORD)v3 != 8 )
        goto LABEL_42;
      if ( *((_DWORD *)v20 + 3) != 1 )
      {
        v4 = -2147482112;
        v5 = -1073741811;
      }
      v37 = *(_DWORD *)(a3 + 36);
      if ( v37 > *((_DWORD *)v20 + 5) && (*(_DWORD *)(a3 + 16) & 0x40000000) == 0 )
        goto LABEL_83;
      v25 = v37 <= 0xFFFF;
      goto LABEL_28;
    }
    if ( *((_DWORD *)v20 + 3) == 3 )
      goto LABEL_42;
    v4 = -2147482112;
    v5 = -1073741811;
  }
LABEL_30:
  if ( a2 )
  {
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = v4;
    a2->IoStatus.Status = v5;
    a2->IoStatus.Information = 0LL;
    IofCompleteRequest(a2, 0);
  }
  return (unsigned int)v5;
}
