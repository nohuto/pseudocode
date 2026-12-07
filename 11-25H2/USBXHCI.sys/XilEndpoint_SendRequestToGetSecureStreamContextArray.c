/*
 * XREFs of XilEndpoint_SendRequestToGetSecureStreamContextArray
 * Callers:
 *     XilEndpoint_FetchStreamContextArray
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     SecureChannel_SendRequestSynchronously
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 */

__int64 __fastcall XilEndpoint_SendRequestToGetSecureStreamContextArray(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *a5)
{
  __int64 v5; // rdi
  size_t v7; // r14
  unsigned int v9; // ebx
  int *Pool2; // rsi
  int v11; // ebx
  USHORT v12; // r9
  char v14[4]; // [rsp+28h] [rbp-58h]
  char v15[4]; // [rsp+30h] [rbp-50h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  _BYTE v17[44]; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v18; // [rsp+74h] [rbp-Ch]

  v5 = *(_QWORD *)(a1 + 32);
  v18 = 0;
  memset(&v17[4], 0, 40);
  v7 = 16LL * a4;
  v16 = *(_QWORD *)(*(_QWORD *)v5 + 112LL);
  if ( v7 > 0xFFFFFFFF || (v9 = v7 + 4, (int)v7 + 4 < (unsigned int)v7) )
  {
    v9 = 0;
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'ICHX');
  if ( Pool2 )
  {
    memset(v17, 0, 24);
    *(_QWORD *)&v17[32] = 36LL;
    *(_QWORD *)&v17[24] = a2;
    *(_DWORD *)&v17[40] = 0;
    v18 = a4;
    v11 = SecureChannel_SendRequestSynchronously(v16, (GUID *)v17, 48, (__int64)Pool2, v9);
    if ( v11 >= 0 )
    {
      v11 = *Pool2;
      if ( *Pool2 >= 0 )
      {
        memmove(a5, Pool2 + 1, v7);
        v11 = 0;
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 23;
        *(_DWORD *)v15 = *(_DWORD *)(v5 + 160);
        *(_DWORD *)v14 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
        goto LABEL_11;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 22;
      *(_DWORD *)v15 = *(_DWORD *)(v5 + 160);
      *(_DWORD *)v14 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL);
LABEL_11:
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v5 + 88),
        2u,
        0xDu,
        v12,
        (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
        *(_DWORD *)v14,
        *(_DWORD *)v15);
    }
LABEL_16:
    ExFreePoolWithTag(Pool2, 'ICHX');
    return (unsigned int)v11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v5 + 88),
      2u,
      0xDu,
      0x15u,
      (LPGUID)&WPP_664976c41df537bf5a69201b338a8059_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 16) + 143LL),
      *(_DWORD *)(v5 + 160),
      v9);
  }
  return (unsigned int)-1073741670;
}
