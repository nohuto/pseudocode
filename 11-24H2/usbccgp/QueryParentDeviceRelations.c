/*
 * XREFs of QueryParentDeviceRelations @ 0x1400288E0
 * Callers:
 *     DispatchFdoPnp @ 0x140028280 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_D @ 0x140002294 (WPP_RECORDER_SF_D_ea_140002294.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     UsbcForwardIrp @ 0x140007E90 (UsbcForwardIrp.c)
 *     UsbcCompleteIrp @ 0x140008730 (UsbcCompleteIrp.c)
 */

__int64 __fastcall QueryParentDeviceRelations(_QWORD *a1, _IRP *a2)
{
  unsigned int v2; // r14d
  _IRP *v3; // rsi
  __int64 v4; // rbx
  _DWORD *Information; // rdi
  __int64 v6; // rcx
  __int64 Pool2; // rax
  _DWORD *v8; // r13
  __int64 v9; // r12
  __int64 v10; // r14
  __int64 v11; // rdx
  _DEVICE_OBJECT *v12; // rdx
  unsigned int v13; // edi
  _QWORD *v15; // rcx
  __int64 v16; // [rsp+28h] [rbp-40h]
  unsigned int v17; // [rsp+78h] [rbp+10h]
  unsigned int v18; // [rsp+80h] [rbp+18h]
  unsigned int v19; // [rsp+88h] [rbp+20h]

  v2 = 0;
  v3 = a2;
  v4 = (__int64)a1;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length )
  {
    v12 = (_DEVICE_OBJECT *)a1[5];
    return (unsigned int)UsbcForwardIrp((__int64)a1, v12, v3);
  }
  if ( a1[16] )
  {
    Information = (_DWORD *)a2->IoStatus.Information;
    if ( Information )
    {
      v2 = *Information;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(
          a1[172],
          4u,
          2u,
          0x36u,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          *Information);
    }
    v6 = 256LL;
    v17 = **(_DWORD **)(v4 + 128);
    v19 = v2 + v17;
    if ( ExDefaultNonPagedPoolType == 1 )
      v6 = 64LL;
    Pool2 = ExAllocatePool2(v6, 8 * (v2 + v17) + 8, 1130525525LL);
    v8 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      v9 = 0LL;
      if ( Information && v2 )
      {
        v15 = Information + 2;
        do
        {
          if ( !*v15 )
            break;
          *(_QWORD *)(Pool2 + 8 * v9 + 8) = *v15++;
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < v2 );
      }
      v18 = 0;
      if ( v17 )
      {
        v10 = 0LL;
        do
        {
          v11 = *(_QWORD *)(v10 + *(_QWORD *)(v4 + 128) + 8);
          if ( !v11 )
            break;
          *(_QWORD *)&v8[2 * v9 + 2] = v11;
          *(_DWORD *)(v11 + 48) &= ~0x80u;
          ObfReferenceObject(*(PVOID *)&v8[2 * v9 + 2]);
          v9 = (unsigned int)(v9 + 1);
          v10 += 8LL;
          ++v18;
        }
        while ( v18 < v17 );
      }
      *v8 = v9;
      v3->IoStatus.Information = (unsigned __int64)v8;
      if ( Information )
        ExFreePoolWithTag(Information, 0);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = v19;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(v4 + 1376),
          4u,
          2u,
          0x37u,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
          v16);
      }
      v3->IoStatus.Status = 0;
      a1 = (_QWORD *)v4;
      v12 = *(_DEVICE_OBJECT **)(v4 + 40);
      return (unsigned int)UsbcForwardIrp((__int64)a1, v12, v3);
    }
    v13 = -1073741670;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(a1[172], (_DWORD)a2, 8, 53, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
    v13 = -1073741668;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v16) = v13;
    WPP_RECORDER_SF_D(
      *(_QWORD *)(v4 + 1376),
      2u,
      8u,
      0x38u,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      v16);
  }
  UsbcCompleteIrp(v4, v13, v3);
  return v13;
}
