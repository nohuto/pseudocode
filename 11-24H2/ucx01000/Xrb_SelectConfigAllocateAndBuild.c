/*
 * XREFs of Xrb_SelectConfigAllocateAndBuild @ 0x140021E60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x14000C9A4 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_q @ 0x14000D988 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x140019248 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall @ 0x140024510 (_guard_dispatch_icall.c)
 *     memset @ 0x1400248C0 (memset.c)
 */

__int64 __fastcall Xrb_SelectConfigAllocateAndBuild(__int64 a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  _QWORD *v7; // r14
  char *v8; // rdx
  unsigned __int16 v9; // si
  unsigned int v11; // r9d
  unsigned int v12; // r8d
  int v13; // ecx
  unsigned int v14; // eax
  int v15; // r9d
  int v16; // r9d
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  int v19; // ebx
  int v20; // edx
  _WORD *v21; // rax
  char *v22; // r8
  _BYTE *v23; // rcx
  unsigned int v24; // r10d
  unsigned __int16 v25; // r9
  _DWORD *v26; // rax
  __int64 v27; // rcx
  char *v28; // rsi
  KSPIN_LOCK *v29; // r14
  KIRQL v30; // al
  __int64 v31; // rdi
  _QWORD *v32; // rsi
  _QWORD *v33; // rcx
  char v35; // [rsp+28h] [rbp-58h]
  __int64 v36; // [rsp+30h] [rbp-50h]
  __int128 v37; // [rsp+40h] [rbp-40h] BYREF
  __int128 v38; // [rsp+50h] [rbp-30h]
  __int128 v39; // [rsp+60h] [rbp-20h]
  __int64 v40; // [rsp+70h] [rbp-10h]
  void *v41; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v42; // [rsp+D0h] [rbp+50h] BYREF

  *a4 = 0LL;
  v4 = *(_DWORD *)(a1 + 4);
  v41 = 0LL;
  v7 = a3;
  LODWORD(v40) = 0;
  v8 = (char *)a3;
  v42 = 0LL;
  v9 = 120;
  v11 = 0;
  v37 = 0LL;
  v12 = 0;
  v38 = 0LL;
  v39 = 0LL;
  while ( *(_QWORD *)v8 )
  {
    v13 = *(unsigned __int8 *)(*(_QWORD *)v8 + 4LL);
    v12 += v13;
    if ( v12 > 0x20 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_31;
      v15 = 22;
      goto LABEL_30;
    }
    if ( v4 >= 0x602 && *((_QWORD *)v8 + 1) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v16 = 23;
        goto LABEL_11;
      }
      goto LABEL_31;
    }
    v8 += 16;
    v14 = v11++;
    v9 += 24 * v13 + 24;
    if ( v14 > 0xFF )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_31;
      v15 = 24;
LABEL_30:
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v8,
        9,
        v15,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids);
      goto LABEL_31;
    }
  }
  if ( v4 >= 0x602 && *((_QWORD *)v8 + 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = 25;
LABEL_11:
      v35 = (char)v8;
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)v8,
        9,
        v16,
        (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
        v35,
        a1);
    }
LABEL_31:
    v19 = -1073741811;
    goto LABEL_32;
  }
  v17 = *(unsigned int *)(a1 + 16);
  v40 = 0LL;
  v18 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)&v38 = 0LL;
  v39 = v18;
  v37 = 0LL;
  LODWORD(v37) = 56;
  *((_QWORD *)&v38 + 1) = 0x100000001LL;
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, _QWORD, __int64, _QWORD, __int64 *, void **))(WdfFunctions_01015 + 1536))(
          WdfDriverGlobals,
          &v37,
          (unsigned int)ExDefaultNonPagedPoolType,
          v17,
          v9,
          &v42,
          &v41);
  if ( v19 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v42,
      Xrb_Free,
      857LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
    memset(v41, 0, v9);
    v20 = 0;
    *((_DWORD *)v41 + 19) = 776098392;
    *(_DWORD *)v41 = v9;
    *((_DWORD *)v41 + 1) = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v41 + 3) = a1;
    *((_DWORD *)v41 + 3) = -1412628480;
    *((_DWORD *)v41 + 2) = -1430585343;
    *((_QWORD *)v41 + 4) = v42;
    v21 = v41;
    v22 = (char *)v41 + 120;
    while ( 1 )
    {
      v23 = (_BYTE *)*v7;
      if ( !*v7 )
      {
        v21[40] = v9 - 80;
        *((_WORD *)v41 + 41) = 0;
        *((_QWORD *)v41 + 13) = a2;
        v28 = (char *)v41;
        if ( *(_BYTE *)(a1 + 139) )
        {
          v29 = (KSPIN_LOCK *)(a1 + 112);
          v30 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
          v31 = a1 + 120;
          v32 = v28 + 48;
          v33 = *(_QWORD **)(v31 + 8);
          if ( *v33 != v31 )
            __fastfail(3u);
          v32[1] = v33;
          *v32 = v31;
          *v33 = v32;
          *(_QWORD *)(v31 + 8) = v32;
          KeReleaseSpinLock(v29, v30);
          v28 = (char *)v41;
          v20 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v20) = 5;
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->DeviceExtension,
            v20,
            9,
            30,
            (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
            (char)v28);
          v28 = (char *)v41;
        }
        *a4 = v28 + 80;
        return (unsigned int)v19;
      }
      v22[2] = v23[2];
      v22[3] = v23[3];
      v24 = (unsigned __int8)v23[4];
      v25 = 24 * (v24 + 1);
      v8 = &v22[v25];
      if ( v8 > (char *)v41 + v9 )
        break;
      v20 = 0;
      *((_DWORD *)v22 + 4) = v24;
      *(_WORD *)v22 = v25;
      if ( v24 )
      {
        v26 = v22 + 44;
        v27 = v24;
        do
        {
          *(v26 - 1) = -1;
          *v26 = 0;
          v26 += 6;
          --v27;
        }
        while ( v27 );
      }
      v7[1] = v22;
      v7 += 2;
      v22 += v25;
      v21 = v41;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_31;
    v15 = 27;
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v36) = v19;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      9u,
      0x1Au,
      (__int64)&WPP_202ec87859e138177a7b9cd63d6c3dde_Traceguids,
      a1,
      v36);
  }
LABEL_32:
  if ( v42 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(ULONG_PTR), __int64, const char *))(WdfFunctions_01015 + 1648))(
      WdfDriverGlobals,
      v42,
      Xrb_Free,
      949LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\ucx\\sys\\xrb.c");
  }
  return (unsigned int)v19;
}
