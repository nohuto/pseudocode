/*
 * XREFs of HidpQueryInterface @ 0x18003EF50
 * Callers:
 *     HidpPdoPnp @ 0x18003CB58 (HidpPdoPnp.c)
 * Callees:
 *     HidpPdoQueryReenumerateSelfInterface @ 0x1800382E4 (HidpPdoQueryReenumerateSelfInterface.c)
 */

__int64 __fastcall HidpQueryInterface(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax

  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_QWORD **)(v3 + 8);
  v5 = a1[12];
  v6 = *v4 - *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1;
  if ( *v4 == *(_QWORD *)&GUID_HID_INTERFACE_NOTIFY.Data1 )
    v6 = v4[1] - *(_QWORD *)GUID_HID_INTERFACE_NOTIFY.Data4;
  if ( !v6 )
  {
    v10 = *(_QWORD *)(v3 + 24);
    if ( *(_WORD *)v10 == 48 )
    {
      if ( *(_WORD *)(v10 + 2) )
      {
        v11 = *(_QWORD *)(v10 + 32);
        if ( v11 )
        {
          a1[19] = v11;
          a1[20] = *(_QWORD *)(v10 + 40);
          return 0LL;
        }
      }
    }
    return *(unsigned int *)(a2 + 48);
  }
  v7 = *v4 - *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1;
  if ( *v4 == *(_QWORD *)&GUID_HID_INTERFACE_HIDPARSE.Data1 )
    v7 = v4[1] - *(_QWORD *)GUID_HID_INTERFACE_HIDPARSE.Data4;
  if ( !v7 )
  {
    v9 = *(_QWORD *)(v3 + 24);
    if ( *(_WORD *)v9 == 40 && *(_WORD *)(v9 + 2) )
    {
      *(_QWORD *)(v9 + 32) = HidP_GetCaps;
      return 0LL;
    }
    return *(unsigned int *)(a2 + 48);
  }
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 40) + 296LL) || !*(_BYTE *)(v5 + 2010) )
    return *(unsigned int *)(a2 + 48);
  v12 = *v4 - *(_QWORD *)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data1;
  if ( *v4 == *(_QWORD *)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data1 )
    v12 = v4[1] - *(_QWORD *)GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data4;
  if ( v12 )
    return *(unsigned int *)(a2 + 48);
  return HidpPdoQueryReenumerateSelfInterface((__int64)a1, a2);
}
