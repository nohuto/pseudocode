/*
 * XREFs of XilEndpoint_AllocateStreamContextArray
 * Callers:
 *     Endpoint_Enable
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     CommonBuffer_AcquireSecureBuffer
 *     CommonBuffer_ReleaseBuffer
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_sds
 *     XilCommonBuffer_AcquireBufferEx
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 */

__int64 __fastcall XilEndpoint_AllocateStreamContextArray(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rbx
  _QWORD *v5; // rdi
  int v7; // ecx
  __int64 v8; // rax
  unsigned int v9; // r12d
  _KEVENT *v10; // r15
  unsigned int v11; // ebp
  int v12; // ebx
  __int64 *v13; // rsi
  char v14; // cl
  bool v15; // al
  int v16; // edx
  USHORT v17; // r9
  char *Pool2; // rax
  __int64 v20; // rax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v22[4]; // [rsp+28h] [rbp-50h]
  char v23[4]; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+80h] [rbp+8h] BYREF
  __int64 v25; // [rsp+88h] [rbp+10h] BYREF

  v4 = *(__int64 **)a1;
  v5 = 0LL;
  v25 = 0LL;
  v7 = *(_DWORD *)(a1 + 12);
  v24 = 0LL;
  v8 = *v4;
  v9 = 1 << (v7 + 1);
  v10 = *(_KEVENT **)(*v4 + 120);
  v11 = 16 * v9;
  if ( !*(_BYTE *)(*v4 + 1161) )
  {
    v16 = 1;
    v13 = v4 + 2;
    goto LABEL_31;
  }
  switch ( *(_DWORD *)(*(_QWORD *)(v8 + 88) + 80LL) )
  {
    case 1:
      v13 = v4 + 2;
      if ( *(_BYTE *)(v4[2] + 664) )
      {
        goto LABEL_22;
      }
      v15 = 1;
      v16 = 3;
LABEL_14:
      if ( !v15 )
      {
        if ( v16 != 2 )
        {
          if ( v16 == 3 )
          {
            v5 = CommonBuffer_AcquireSecureBuffer(*(_QWORD *)(*v4 + 120), v11, (void **)v4, 829714501);
            if ( !v5 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v17 = 16;
                *(_DWORD *)v23 = *((_DWORD *)v4 + 40);
                *(_DWORD *)v22 = *(unsigned __int8 *)(v4[2] + 143);
LABEL_20:
                WPP_RECORDER_SF_dd(
                  (PVOID)v4[11],
                  2u,
                  0xDu,
                  v17,
                  (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
                  *(_DWORD *)v22,
                  *(_DWORD *)v23);
                return (unsigned int)-1073741670;
              }
              return (unsigned int)-1073741670;
            }
          }
LABEL_25:
          *(_QWORD *)(a1 + 32) = v5;
          return 0;
        }
LABEL_22:
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + 104, 'ICHX');
        v5 = Pool2;
        if ( Pool2 )
        {
          *((_DWORD *)Pool2 + 10) = v11 + 104;
          *((_QWORD *)Pool2 + 2) = Pool2 + 104;
          *((_DWORD *)Pool2 + 11) = v11;
          *((_DWORD *)Pool2 + 16) = 829714501;
          *((_QWORD *)Pool2 + 9) = v4;
          *((_DWORD *)Pool2 + 20) = 2;
          v12 = XilEndpoint_SendRequestToAllocateSecureStreamContextArray(v4 + 168, v9, &v25, &v24);
          if ( v12 < 0 )
          {
            CommonBuffer_ReleaseBuffer((__int64)v10, (__int64)v5);
            return (unsigned int)v12;
          }
          v5[3] = v24;
          *(_QWORD *)(a1 + 40) = v25;
          goto LABEL_25;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v20 = v4[2];
          v17 = 15;
LABEL_34:
          *(_DWORD *)v23 = *((_DWORD *)v4 + 40);
          *(_DWORD *)v22 = *(unsigned __int8 *)(v20 + 143);
          goto LABEL_20;
        }
        return (unsigned int)-1073741670;
      }
LABEL_31:
      v5 = XilCommonBuffer_AcquireBufferEx(v10, v11, (void **)v4, 0x31747045u, v16);
      if ( !v5 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          return (unsigned int)-1073741670;
        }
        v20 = *v13;
        v17 = 17;
        goto LABEL_34;
      }
      goto LABEL_25;
    case 2:
    case 3:
      v13 = v4 + 2;
      v14 = *(_BYTE *)(v4[2] + 664);
      v15 = v14 == 0;
      v16 = (v14 != 0) + 1;
      goto LABEL_14;
    case 4:
      goto LABEL_22;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sds(
      WPP_GLOBAL_Control->AutoLogContext,
      (unsigned int)(*(_DWORD *)(*(_QWORD *)(v8 + 88) + 80LL) - 3),
      1LL,
      a4,
      MessageGuid,
      "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\xilendpoint.c",
      45,
      "Unexpected VTIO method while allocating SCA");
  }
  if ( !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  return (unsigned int)-1073741808;
}
