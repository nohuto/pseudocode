/*
 * XREFs of ReportHangInternal2
 * Callers:
 *     ?HampSystemReportHang@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@PEAKKW4_HAM_TERMINATE_REASON@@K@Z
 * Callees:
 *     ?WersvcSendMessage@@YAJPEB_WPEAU_WERSVC_MSG@@1K@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 *     RhpCaptureSnapshots
 */

__int64 __fastcall ReportHangInternal2(void *Src, unsigned int a2, int a3)
{
  __int64 v4; // rbx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // r9
  const wchar_t *v9; // rcx
  HANDLE *v10; // rsi
  ULONG v11; // ecx
  __int64 v12; // rax
  HANDLE Object[2]; // [rsp+30h] [rbp-D0h] BYREF
  _PORT_MESSAGE v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+6Ch] [rbp-94h]
  HANDLE Handle; // [rsp+5A8h] [rbp+4A8h]
  HANDLE v19; // [rsp+5B0h] [rbp+4B0h]
  _PORT_MESSAGE v20; // [rsp+5C0h] [rbp+4C0h] BYREF
  int v21; // [rsp+5E8h] [rbp+4E8h]
  int v22[18]; // [rsp+5F0h] [rbp+4F0h] BYREF
  HANDLE v23[16]; // [rsp+638h] [rbp+538h] BYREF
  __int128 v24; // [rsp+6B8h] [rbp+5B8h] BYREF
  __m128i v25[4]; // [rsp+6C8h] [rbp+5C8h] BYREF
  __int64 v26; // [rsp+708h] [rbp+608h]
  int v27; // [rsp+B20h] [rbp+A20h]
  int v28; // [rsp+B24h] [rbp+A24h]

  v4 = a2;
  v20.u1.s1.DataLength = 0;
  memset_0((char *)&v20.u1.Length + 2, 0, 0x576uLL);
  v15.u1.s1.DataLength = 0;
  memset_0((char *)&v15.u1.Length + 2, 0, 0x576uLL);
  *(_OWORD *)Object = 0LL;
  if ( !(_DWORD)v4 && !a3 )
  {
    v6 = -1073741811;
    goto LABEL_23;
  }
  v7 = 16LL;
  if ( (unsigned int)v4 > 0x10 )
  {
    v6 = -1073740757;
    goto LABEL_23;
  }
  memset_0(&v20, 0, 0x578uLL);
  v20.u1.Length = 91751760;
  v21 = 0x10000000;
  memcpy_0(v22, Src, 4 * v4);
  v22[16] = a3;
  v26 = 0LL;
  v27 = 229500;
  v28 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  RhpCaptureSnapshots(v23, &v24, v25, v8, v22);
  v6 = WersvcSendMessage(v9, &v20, &v15);
  v10 = v23;
  do
  {
    if ( *v10 )
    {
      PssNtFreeSnapshot(*v10);
    }
    ++v10;
    --v7;
  }
  while ( v7 );
  if ( v6 >= 0 )
  {
    if ( v6 == 258 )
    {
      v6 = -1073741248;
      goto LABEL_23;
    }
    switch ( v16 )
    {
      case 268435457:
        goto LABEL_16;
      case 268435458:
        v6 = v17;
        if ( v17 < 0 )
        {
          goto LABEL_23;
        }
        break;
      case 268435461:
LABEL_16:
        v11 = 0;
        if ( Handle )
        {
          Object[0] = Handle;
          v11 = 1;
        }
        if ( v19 )
        {
          v12 = v11++;
          Object[v12] = v19;
        }
        if ( v11 )
        {
          NtWaitForMultipleObjects(v11, Object, WaitAny, 0, 0LL);
        }
        v6 = 0;
        goto LABEL_23;
    }
    v6 = -1073741823;
  }
LABEL_23:
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v19 )
  {
    NtClose(v19);
  }
  return (unsigned int)v6;
}
