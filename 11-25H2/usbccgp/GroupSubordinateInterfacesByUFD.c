/*
 * XREFs of GroupSubordinateInterfacesByUFD @ 0x140024DF0
 * Callers:
 *     GroupSubordinateInterfaces @ 0x140024B9C (GroupSubordinateInterfaces.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x14000C37C (WPP_RECORDER_SF_dd.c)
 */

__int64 __fastcall GroupSubordinateInterfacesByUFD(_QWORD *a1, __int64 a2)
{
  unsigned __int8 *v2; // r8
  __int64 v4; // rbx
  unsigned __int8 *v5; // rdi
  PUSB_COMMON_DESCRIPTOR v7; // rcx
  __int64 bLength; // rax
  unsigned int v9; // edx
  unsigned __int64 v10; // rbp
  char *v11; // r15
  struct _USB_COMMON_DESCRIPTOR *v12; // rdi
  _QWORD *v13; // r9
  _QWORD *v14; // r8
  __int64 v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  __int64 v19; // [rsp+28h] [rbp-30h]
  __int64 v20; // [rsp+30h] [rbp-28h]

  v2 = *(unsigned __int8 **)(a2 + 32);
  v4 = *(unsigned __int16 *)(a2 + 40);
  v5 = v2;
  do
  {
    v7 = USBD_ParseDescriptors(v5, v4, v2, 36);
    if ( !v7 )
      break;
    bLength = v7->bLength;
    if ( (unsigned __int8)bLength < 3u )
      return (unsigned int)-1073741811;
    v2 = &v7->bLength + bLength;
    if ( (char *)v7 + bLength > (char *)&v5[v4] )
      return (unsigned int)-1073741811;
  }
  while ( v7[1].bLength != 6 );
  v9 = 0;
  if ( !v7 )
    return v9;
  if ( v7->bLength < 4u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(
        g_RecorderLog,
        2u,
        8u,
        0xFu,
        (__int64)&WPP_a258d3e4158b323551b9742b63e54e93_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL));
    return (unsigned int)-1073741811;
  }
  v9 = 0;
  v10 = v7->bLength - 4LL;
  if ( v7->bLength != 4LL )
  {
    v11 = (char *)&v7[2];
    v12 = v7 + 2;
    do
    {
      v13 = (_QWORD *)*a1;
      v14 = 0LL;
      while ( v13 != a1 )
      {
        if ( *(_BYTE *)(v13[4] + 2LL) == v12->bLength )
        {
          v14 = v13;
          break;
        }
        v13 = (_QWORD *)*v13;
      }
      if ( v14 )
      {
        if ( ((*(_BYTE *)(v14[4] + 5LL) - 2) & 0xF7) == 0 )
        {
          v15 = *v14;
          if ( *(_QWORD **)(*v14 + 8LL) != v14
            || (v16 = (_QWORD *)v14[1], (_QWORD *)*v16 != v14)
            || (*v16 = v15, *(_QWORD *)(v15 + 8) = v16, v17 = *(_QWORD **)(a2 + 24), *v17 != a2 + 16) )
          {
            __fastfail(3u);
          }
          *v14 = a2 + 16;
          v14[1] = v17;
          *v17 = v14;
          *(_QWORD *)(a2 + 24) = v14;
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v20) = v12->bLength;
          LODWORD(v19) = *(unsigned __int8 *)(*(_QWORD *)(a2 + 32) + 2LL);
          WPP_RECORDER_SF_dd(
            g_RecorderLog,
            2u,
            8u,
            0xEu,
            (__int64)&WPP_a258d3e4158b323551b9742b63e54e93_Traceguids,
            v19,
            v20);
        }
        v9 = -1073741811;
      }
      v12 = (struct _USB_COMMON_DESCRIPTOR *)((char *)v12 + 1);
    }
    while ( (char *)v12 - v11 < v10 );
  }
  return v9;
}
