/*
 * XREFs of XilEndpoint_AllocateStreamContextArray
 * Callers:
 *     Endpoint_Enable
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     CommonBuffer_AcquireSecureBuffer
 *     CommonBuffer_ReleaseBuffer
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_sds
 *     XilCommonBuffer_AcquireBufferEx
 *     XilEndpoint_SendRequestToAllocateSecureStreamContextArray
 */

__int64 __fastcall XilEndpoint_AllocateStreamContextArray(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // rbx
  __int64 v5; // r9
  __int64 v6; // rdx
  int v7; // ebx
  int v8; // edx
  char v9; // r8
  int v10; // r13d
  _KEVENT *v11; // r15
  unsigned int v12; // ebp
  char *Pool2; // rax
  _QWORD *v14; // rdi
  USHORT v16; // r9
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v18[4]; // [rsp+28h] [rbp-50h]
  char v19[4]; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF

  v3 = *(__int64 **)a1;
  v21 = 0LL;
  v20 = 0LL;
  v5 = *v3;
  if ( !*(_BYTE *)(*v3 + 1161) )
  {
LABEL_12:
    v8 = 1;
    goto LABEL_13;
  }
  v6 = *(_QWORD *)(v5 + 88);
  switch ( *(_DWORD *)(v6 + 80) )
  {
    case 1:
      if ( *(_BYTE *)(v3[2] + 664) )
      {
        goto LABEL_22;
      }
      v8 = 3;
LABEL_13:
      v9 = 1;
      goto LABEL_14;
    case 2:
    case 3:
      if ( *(_BYTE *)(v3[2] + 664) )
      {
        goto LABEL_22;
      }
      goto LABEL_12;
    case 4:
LABEL_22:
      v9 = 0;
      v8 = 2;
LABEL_14:
      v10 = *(_DWORD *)(a1 + 12);
      v11 = *(_KEVENT **)(v5 + 120);
      v12 = 16 << (v10 + 1);
      if ( v9 )
      {
        v14 = XilCommonBuffer_AcquireBufferEx(v11, v12, (void **)v3, 0x31747045u, v8);
        if ( !v14 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return (unsigned int)-1073741670;
          }
          v16 = 17;
          goto LABEL_34;
        }
      }
      else
      {
        if ( v8 == 2 )
        {
          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v12 + 104, 'ICHX');
          v14 = Pool2;
          if ( Pool2 )
          {
            *((_DWORD *)Pool2 + 10) = v12 + 104;
            *((_DWORD *)Pool2 + 11) = v12;
            *((_QWORD *)Pool2 + 2) = Pool2 + 104;
            *((_DWORD *)Pool2 + 16) = 829714501;
            *((_QWORD *)Pool2 + 9) = v3;
            *((_DWORD *)Pool2 + 20) = 2;
            v7 = XilEndpoint_SendRequestToAllocateSecureStreamContextArray(v3 + 168, 1 << (v10 + 1), &v21, &v20);
            if ( v7 < 0 )
            {
              CommonBuffer_ReleaseBuffer((__int64)v11, (__int64)v14);
              return (unsigned int)v7;
            }
            v14[3] = v20;
            *(_QWORD *)(a1 + 40) = v21;
            goto LABEL_19;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v16 = 15;
            *(_DWORD *)v19 = *((_DWORD *)v3 + 40);
            *(_DWORD *)v18 = *(unsigned __int8 *)(v3[2] + 143);
LABEL_35:
            WPP_RECORDER_SF_DD(
              (PVOID)v3[11],
              2u,
              0xDu,
              v16,
              (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
              *(_DWORD *)v18,
              *(_DWORD *)v19);
          }
          return (unsigned int)-1073741670;
        }
        v14 = 0LL;
        if ( v8 == 3 )
        {
          v14 = CommonBuffer_AcquireSecureBuffer((__int64)v11, v12, (void **)v3, 829714501);
          if ( !v14 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              return (unsigned int)-1073741670;
            }
            v16 = 16;
LABEL_34:
            *(_DWORD *)v19 = *((_DWORD *)v3 + 40);
            *(_DWORD *)v18 = *(unsigned __int8 *)(v3[2] + 143);
            goto LABEL_35;
          }
        }
      }
LABEL_19:
      *(_QWORD *)(a1 + 32) = v14;
      return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_sds(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      a3,
      v5,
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
