/*
 * XREFs of XilCoreDeviceSlot_AllocateResources
 * Callers:
 *     XilDeviceSlot_PrepareHardware
 * Callees:
 *     CommonBuffer_AcquireBuffer
 *     CommonBuffer_AcquireBuffers
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     XilCoreDeviceSlot_FreeResources
 */

__int64 __fastcall XilCoreDeviceSlot_AllocateResources(__int64 a1)
{
  _QWORD *v1; // rsi
  __int64 v3; // rdx
  _KEVENT *v4; // rdi
  __int64 v5; // rbp
  unsigned int *v6; // rax
  USHORT v7; // r9
  int v8; // edx
  unsigned int *v9; // rax
  int v10; // edi
  __int64 v11; // rdx
  _QWORD *v12; // r8
  __int64 i; // r9
  int v14; // eax
  PVOID Pool2; // rax
  char v17[8]; // [rsp+28h] [rbp-20h]

  v1 = (_QWORD *)(a1 + 40);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v4 = *(_KEVENT **)(v3 + 120);
  v5 = *(_QWORD *)(v3 + 88);
  *(_QWORD *)(a1 + 48) = a1 + 40;
  *(_QWORD *)(a1 + 40) = a1 + 40;
  v6 = CommonBuffer_AcquireBuffer(v4, 0x1000u, a1, 0x31746C53u);
  *(_QWORD *)(a1 + 24) = v6;
  if ( !v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 13;
LABEL_17:
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        2u,
        0xAu,
        v7,
        (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids);
      goto LABEL_18;
    }
    goto LABEL_18;
  }
  v8 = *(_DWORD *)(v5 + 96);
  *(_DWORD *)(a1 + 20) = v8;
  if ( v8 )
  {
    v9 = CommonBuffer_AcquireBuffer(v4, 8 * v8, a1, 0x32746C53u);
    *(_QWORD *)(a1 + 32) = v9;
    if ( !v9 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v7 = 14;
        goto LABEL_17;
      }
LABEL_18:
      v10 = -1073741670;
LABEL_19:
      XilCoreDeviceSlot_FreeResources(a1);
      return (unsigned int)v10;
    }
    v10 = CommonBuffer_AcquireBuffers((char *)v4, *(_DWORD *)(a1 + 20), 0x1000u, (__int64)v1, a1, 0x33746C53u, 0LL);
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v17 = v10;
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          2u,
          0xAu,
          0xFu,
          (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
          *(_QWORD *)v17);
      }
      goto LABEL_19;
    }
    v11 = 0LL;
    v12 = (_QWORD *)*v1;
    for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 16LL); (unsigned int)v11 < *(_DWORD *)(a1 + 20); v12 = (_QWORD *)*v12 )
    {
      *(_QWORD *)(i + 8 * v11) = v12[3];
      v11 = (unsigned int)(v11 + 1);
    }
    **(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL) = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL);
  }
  v14 = (unsigned __int8)*(_DWORD *)(v5 + 84);
  *(_DWORD *)(a1 + 16) = v14;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned int)(v14 + 1), 'ICHX');
  *(_QWORD *)(a1 + 56) = Pool2;
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v7 = 16;
      goto LABEL_17;
    }
    goto LABEL_18;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      *(PVOID *)(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 72LL),
      4u,
      0xAu,
      0x11u,
      (LPGUID)&WPP_cb7a5c278baa3da630509d7564b04261_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL));
  }
  return 0;
}
